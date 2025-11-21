#include <iostream>

using namespace std;

enum nama_zodiak{Capricorn, Aquarius,  Taurus,  Pisces, Aries, Cancer,  Gemini, Leo,  Virgo, Libra, Scorpio, Sagitarius};

int main()
{
    nama_zodiak var1;

    var1 = Aries;
    cout << var1 << endl;

    var1 = Virgo;
    cout << var1 << endl;

    var1 = Capricorn;
    cout << var1 << endl;

    var1 = Aries;
    cout << var1 << endl;

    return 0;
}
