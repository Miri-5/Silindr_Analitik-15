/*
15-ci Qrup: Silindr — Orta Səviyyə (Nöqtənin silindr səthində olub-olmadığının yoxlanılması)

İstifadə olunan kitabxanalar:
    <iostream>  — ekrana çap (cout) və klaviaturadan oxuma (cin) üçün
    <cmath>     — riyazi funksiyalar (fabs) üçün
    <iomanip>   — çıxış formatlaşdırması üçün
    <limits>    — səhv giriş zamanı buferi təmizləmək üçün
    <cstdlib>   — terminal rəngi (system) üçün

    Qeyd: Əlavə xarici kitabxana tələb olunmur.

Necə daxil edilməlidir?
    1. Əvvəlcə silindrin radiusu (r > 0) və hündürlüyü (h > 0) daxil edilir.
    2. Sonra yoxlanacaq nöqtənin koordinatları daxil edilir: x, y, z.
    3. Real ədədlərin müqayisəsi üçün 1e-9 dəqiqlik həddi (fabs ilə) istifadə olunur.

Test nümunələri:
    Test 1: r = 5, h = 10, x = 3, y = 4, z = 6  -> Yan səth üzərindədir
    Test 2: r = 5, h = 10, x = 2, y = 1, z = 0  -> Alt oturacaq üzərindədir
    Test 3: r = 5, h = 10, x = 0, y = 0, z = 10 -> Üst oturacaq üzərindədir
    Test 4: r = 5, h = 10, x = 3, y = 3, z = 6  -> Səth üzərində deyil
*/

#include <iostream>
#include <cmath>
#include <iomanip>
#include <limits>
#include <cstdlib>
#include <windows.h>

using namespace std;

int main() {
	SetConsoleOutputCP(65001); // Çıxış üçün UTF-8 aktiv edir
    SetConsoleCP(65001);       // Giriş üçün UTF-8 aktiv edir

    double r, h;
    double x, y, z;

    cout << "---Silindrin səthinin tənliyinə görə nöqtənin səth üzərində olub-olmadığını yoxlayan proqram.---\n";
    cout << "Silindrin radiusunu daxil edin: ";
    cin >> r;
    cout << "Silindrin hündürlüyünü daxil edin: ";
    cin >> h;

    if (r <= 0 || h <= 0) {
        system("color c");
        cout << "XƏTA: Radius və hündürlük müsbət ədəd olmalıdır!\n";
        return 0;
    }

    cout << "Nöqtənin koordinatlarını daxil edin:\n";
    cout << "x=";
    cin >> x;
    cout << "y=";
    cin >> y;
    cout << "z=";
    cin >> z;

    // Real ədədlər üçün müqayisə həddi (1e-9)
    double a = 1e-9;

    // 1. Yan səth üzərindədirmi?
    bool yan_sethi = (fabs((x * x + y * y) - (r * r)) < a) && (z >= 0 && z <= h);

    // 2. Alt oturacaq üzərindədirmi?
    bool alt_sethi = (fabs(z - 0.0) < a) && ((x * x + y * y) <= (r * r) || fabs((x * x + y * y) - (r * r)) < a);

    // 3. Üst oturacaq üzərindədirmi?
    bool ust_sethi = (fabs(z - h) < a) && ((x * x + y * y) <= (r * r) || fabs((x * x + y * y) - (r * r)) < a);

    if (yan_sethi || alt_sethi || ust_sethi) {
        system("color a");
        cout << "Verilmiş nöqtə silindrin SƏTHİ ÜZƏRİNDƏDİR!\n";
    } else {
        system("color c");
        cout << "Verilmiş nöqtə silindrin səthi üzərində DEYİL.\n";
    }

    return 0;
}


/*if( yan_sethi){
	system("color a");
	cout<<"Verilmis noqte silindrin yan SETHI UZERINDEDIR!\n";
}else if(alt_sethi){
	system("color a");
	cout<<"Verilmis noqte silindrin alt SETHI UZERINDEDIR!\n";
}
else if(ust_sethi){
	system("color a");
	cout<<"Verilmis noqte silindrin ust SETHI UZERINDEDIR!\n";
}else{
	system("color c");
	cout<<"Verilmis noqte silindrin sethi uzerinde DEYIL.\n";
}
*/

/*r=5,h=10,x=3,y=4,z=6-yan sethi uzerindedir.
r=5, h=10, x=2, y=1,z=0-alt sethi uzerindedir.
r=5, h=10,x=0, y=0,z=10-ust sethi uzerindedir.*/
