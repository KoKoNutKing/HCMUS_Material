#include <iostream>
#include <cmath>
using namespace std;

int main() {
    // Phép chuyển đổi
    float f1 = 3.7;
    int i1 = (int)f1;
    cout << "float 3.7 -> int: " << i1 << " (Phần thập phân bị cắt bỏ)" << endl;

    int i2 = 5;
    float f2 = (float)i2;
    cout << "int 5 -> float: " << f2 << " (Giữ nguyên giá trị)" << endl;

    double d1 = 0.1;
    float f3 = (float)d1;
    cout << "double 0.1 -> float: " << f3 << " (Có thể mất độ chính xác)" << endl;

    // Phép so sánh
    float a = 0.1, b = 0.2;
    float sum = a + b;
    cout << "0.1 + 0.2 = " << sum << endl;
    cout << "So sánh sum == 0.3: " << (sum == 0.3) << " (false, do lỗi làm tròn nhị phân)" << endl;

    float f4 = 3.0;
    int i3 = 3;
    cout << "So sánh float 3.0 == int 3: " << (f4 == i3) << " (true, vì 3.0 được biểu diễn chính xác)" << endl;

    return 0;
}