#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

// Định nghĩa kiểu dữ liệu cho tiện
typedef long long ll;
typedef vector<ll> vll;
typedef bool bl;

// Số ngày trong các tháng (tháng 1 đến 12). thuong[0] là unused.
const vll thuong = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
const vll nhuan = {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

/**
 * @brief Kiểm tra năm y có phải là năm nhuận hay không
 * @param y Năm
 * @return true nếu là năm nhuận, false nếu là năm thường
 */
bl check_nhuan(ll y) {
    return (y % 400 == 0) || (y % 100 != 0 && y % 4 == 0);
}

/**
 * @brief Tính tổng số ngày từ đầu năm đến đầu tháng m (tổng tháng 1 đến m-1)
 * @param m Tháng hiện tại
 * @param is_nhuan True nếu năm là năm nhuận
 * @return Tổng số ngày
 */
ll tong_ngay_dau_thang(ll m, bl is_nhuan) {
    ll tong = 0;
    const vll& days_in_month = is_nhuan ? nhuan : thuong;
    // Lặp từ tháng 1 đến m-1
    for (ll i = 1; i < m; ++i) {
        tong += days_in_month[i];
    }
    return tong;
}

/**
 * @brief Chuyển đổi ngày tháng năm (d, m, y) thành số thứ tự ngày tính từ 01/01/Năm 1.
 * @param d Ngày
 * @param m Tháng
 * @param y Năm
 * @return Số thứ tự ngày
 */
ll ngaythun(ll d, ll m, ll y) {
    ll res = d; // Ngày d trong tháng m, năm y

    // 1. Cộng dồn số ngày của các năm trước năm y
    for (ll i = 1; i < y; ++i) {
        res += check_nhuan(i) ? 366 : 365;
    }

    // 2. Cộng dồn số ngày từ đầu năm y đến đầu tháng m
    if (m > 1) {
        bl is_nhuan = check_nhuan(y);
        res += tong_ngay_dau_thang(m, is_nhuan);
    }
    return res;
}

/**
 * @brief Chuyển đổi số thứ tự ngày (day_seq) thành ngày tháng năm (resd, resm, resy)
 * @param day_seq Số thứ tự ngày
 * @param resd Kết quả Ngày
 * @param resm Kết quả Tháng
 * @param resy Kết quả Năm
 */
void dmy(ll day_seq, ll &resd, ll &resm, ll &resy) {
    ll y = 1;
    // 1. Xác định năm (resy)
    while (true) {
        ll days_in_year = check_nhuan(y) ? 366 : 365;
        if (day_seq > days_in_year) {
            day_seq -= days_in_year;
            y++;
        } else {
            break;
        }
    }
    resy = y;

    // 2. Xác định tháng (resm)
    ll m = 1;
    while (true) {
        bl is_nhuan = check_nhuan(y);
        ll days_in_month = is_nhuan ? nhuan[m] : thuong[m];

        // Ngoại lệ: Nếu là tháng 2 trong năm nhuận
        if (is_nhuan && m == 2) days_in_month = 29;
        // Trường hợp còn lại (m != 2 hoặc năm thường) dùng giá trị từ mảng
        else if (m > 0 && m < 13) days_in_month = thuong[m];

        if (day_seq > days_in_month) {
            day_seq -= days_in_month;
            m++;
        } else {
            break;
        }
    }
    resm = m;

    // 3. Xác định ngày (resd)
    resd = day_seq;
}

/**
 * @brief Tính GCD (Ước chung lớn nhất)
 */
ll gcd(ll a, ll b) {
    while (b) {
        a %= b;
        swap(a, b);
    }
    return a;
}

/**
 * @brief Tính LCM (Bội chung nhỏ nhất)
 */
ll lcm(ll a, ll b) {
    if (a == 0 || b == 0) return 0;
    return (a / gcd(a, b)) * b;
}

int main() {
    // Tối ưu hóa I/O cho tốc độ
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // d1, m1, y1: Ngày sinh
    // y2: Năm mục tiêu
    ll d1, m1, y1, y2;
    if (!(cin >> d1 >> m1 >> y1 >> y2)) return 0;

    // 1. Tính số thứ tự ngày sinh
    ll ngaysinh = ngaythun(d1, m1, y1);

    // 2. Xác định phạm vi tìm kiếm (01/01/y2 đến 31/12/y2)
    ll batdau = ngaythun(1, 1, y2);
    ll ketthuc = ngaythun(31, 12, y2);

    // 3. Tính BCNN(23, 27, 33) để giới hạn vòng lặp (vì chu kỳ lặp lại)
    // BCNN(23, 27, 33) = 23 * 3^3 * 11 = 6831
    ll end_lcm = lcm(23, lcm(27, 33)); // = 6831

    // 4. Tìm kiếm ngày hạn đầu tiên
    // i là số ngày chênh lệch (ngay1 - ngaysinh)
    // Ta chỉ cần kiểm tra i từ 1 đến hết năm y2 (tối đa 366 ngày) hoặc đến end_lcm

    // i bắt đầu từ 1.
    // Nếu ngày sinh (d1, m1, y1) nằm trong năm y2, thì i_start phải là ngày tiếp theo sau ngày sinh.
    // Ví dụ: sinh 26/5/2011, tìm trong năm 2011 -> i_start = 1 (27/5/2011)

    // Vì y > y1, i phải lớn hơn hoặc bằng (batdau - ngaysinh)
    ll i_start = batdau - ngaysinh;

    // Nếu ngaysinh đã ở trong năm y2 (trường hợp y1=y2),
    // i_start sẽ là số ngày đã trôi qua trong năm y2 (ngaysinh - ngaythun(1,1,y2) + 1).
    // Ta cần i_start > 0.
    if (i_start <= 0) {
        i_start = 1;
        // Nếu y1 = y2, ta phải bắt đầu từ ngày sau ngày sinh
        // Số ngày đã trôi qua trong năm y2: ngaysinh - batdau + 1
        // Ngày cần tìm: ngaysinh + i. Ngày đầu tiên là ngaysinh + 1.
    }


    for (ll i = i_start; i <= end_lcm; ++i) {
        ll ngay1 = ngaysinh + i;

        // Nếu ngày đã vượt ra ngoài năm y2 thì dừng
        if (ngay1 > ketthuc) break;

        ll cnt = 0;
        // Kiểm tra tính chia hết
        if (i % 23 == 0) cnt++;
        if (i % 27 == 0) cnt++;
        if (i % 33 == 0) cnt++;

        if (cnt >= 2) {
            ll resd = 0, resm = 0, resy = 0;
            dmy(ngay1, resd, resm, resy);
            cout << resd << " " << resm << " " << resy << endl;
            return 0; // In ra kết quả đầu tiên và dừng
        }
    }

    // 5. Nếu không tìm thấy
    cout << "lucky" << endl;
    return 0;
}
