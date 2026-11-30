/*
15-ci Qrup: Silindr — Asan Səviyyə (Yan səth, tam səth və həcm cədvəli)

İstifadə olunan kitabxanalar:
    <cmath>     — riyazi hesablamalar üçün
    <iomanip>   — cədvəl sütunlarının hizalanması (setw, left, right) və onluq dəqiqliyi (fixed, setprecision) üçün
    <iostream>  — ekrana çap (cout) və klaviaturadan oxuma (cin) üçün
    <limits>    — giriş sərhədləri və bufer idarəsi üçün

    Qeyd: Əlavə xarici kitabxana ("pip install" və s.) tələb olunmur.
    Kompilyasiya: g++ -std=c++17 asan.cpp -o asan

Necə daxil edilməlidir?
    1. Əvvəlcə silindrin radiusu (r > 0) daxil edilir.
    2. Daha sonra silindrin hündürlüyü (h > 0) daxil edilir.
    3. Ondalıq ədədlər üçün nöqtə "." istifadə olunur (məsələn: 4.5).
    4. Ədəd əvəzinə hərf və ya r <= 0 / h <= 0 daxil edilərsə, proqram xəta mesajı çıxarıb dayanır.

Test nümunələri:
    Test 1:
        Giriş: r = 3, h = 5
        Gözlənilən çıxış:
            Yan seth : 94.2478
            Tam seth : 150.7964
            Hecm (V) : 141.3717

    Test 2:
        Giriş: r = 4.5, h = 10
        Gözlənilən çıxış:
            Yan seth : 282.7433
            Tam seth : 409.9778
            Hecm (V) : 636.1725

    Xüsusi hal testi (mənfi/sıfır/yanlış giriş):
        Giriş: r = -2, h = 5 və ya abc
        Gözlənilən çıxış: Xəta mesajı çap olunur və proqram dayanır.
*/

#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>

using namespace std;

int main() {
    const double pi = 3.14159265358979323846;
    double r, h;

    cout << "Silindrin radiusunu (r) daxil edin: ";
    if (!(cin >> r)) {
        cout << "Xeta: Zehmet olmasa, eded daxil edin!" << endl;
        return 1;
    }

    cout << "Silindrin hundurluyunu (h) daxil edin: ";
    if (!(cin >> h)) {
        cout << "Xeta: Zehmet olmasa, eded daxil edin!" << endl;
        return 1;
    }

    if (r <= 0 || h <= 0) {
        cout << "Xeta: Radius ve hundurluk musbet eded olmalidir!" << endl;
        return 1;
    }

    double yan_seth = 2.0 * pi * r * h;
    double tam_seth = 2.0 * pi * r * (r + h);
    double hecm = pi * r * r * h;

    cout << "\n+----------------------+--------------------+" << endl;
    cout << "| " << left << setw(20) << "Gosterici" << " | " << left << setw(18) << "Qiymet" << " |" << endl;
    cout << "+----------------------+--------------------+" << endl;
    cout << fixed << setprecision(4);
    cout << "| " << left << setw(20) << "Radius (r)" << " | " << right << setw(18) << r << " |" << endl;
    cout << "| " << left << setw(20) << "Hundurluk (h)" << " | " << right << setw(18) << h << " |" << endl;
    cout << "| " << left << setw(20) << "Yan seth" << " | " << right << setw(18) << yan_seth << " |" << endl;
    cout << "| " << left << setw(20) << "Tam seth" << " | " << right << setw(18) << tam_seth << " |" << endl;
    cout << "| " << left << setw(20) << "Hecm (V)" << " | " << right << setw(18) << hecm << " |" << endl;
    cout << "+----------------------+--------------------+" << endl;

    return 0;
}