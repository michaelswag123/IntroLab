#include <iostream>
using namespace std;

int main() {
    bool x, y;

    cout << "X Y !X !Y X&&Y X||Y X^Y X^Y^X X^Y^Y !(X&&Y) !X||!Y  !(X||Y) !X&&!Y" << endl;

    // Row 1
    x = true;
    y = false;
    cout << (x ? 'T' : 'F') << " "
         << (y ? 'T' : 'F') << "  "
         << (!x ? 'T' : 'F') << "  "
         << (!y ? 'T' : 'F') << "   "
         << ((x && y) ? 'T' : 'F') << "    "
         << ((x || y) ? 'T' : 'F') << "   "
         << ((x ^ y) ? 'T' : 'F') << "    "
         << ((x ^ y ^ x) ? 'T' : 'F') << "     "
         << ((x ^ y ^ y) ? 'T' : 'F') << "       "
         << (!(x && y) ? 'T' : 'F') << "      "
         << ((!x || !y) ? 'T' : 'F') << "        "
         << (!(x || y) ? 'T' : 'F') << "      "
         << ((!x && !y) ? 'T' : 'F') << endl;

    // Row 2
    x = false;
    y = true;
    cout << (x ? 'T' : 'F') << " "
         << (y ? 'T' : 'F') << "  "
         << (!x ? 'T' : 'F') << "  "
         << (!y ? 'T' : 'F') << "   "
         << ((x && y) ? 'T' : 'F') << "    "
         << ((x || y) ? 'T' : 'F') << "   "
         << ((x ^ y) ? 'T' : 'F') << "    "
         << ((x ^ y ^ x) ? 'T' : 'F') << "     "
         << ((x ^ y ^ y) ? 'T' : 'F') << "       "
         << (!(x && y) ? 'T' : 'F') << "      "
         << ((!x || !y) ? 'T' : 'F') << "        "
         << (!(x || y) ? 'T' : 'F') << "      "
         << ((!x && !y) ? 'T' : 'F') << endl;
         
         cout <<endl;
   
    return 0;
}