#include <iostream>
using namespace std;

class book {
    public:
        string x, y;
     
        book(string book1, string book2) {
            x = book1;
            y = book2;
        }

        book(const book &b) {
            x = b.x;
            y = b.y;
        }

        void getbook() {
            cout << "\nfirst book: " << x;
            cout << "\nsecond book: " << y;
        }
};

int main() {
    
    book c("C Programming", "Higher Mathematics In Engineering");
    
    cout << "----Book Suggestions you gave-------";
    c.getbook();

    book c2 = c;

    cout << "\n----Copied Book Suggestions-------";
    c2.getbook();

    return 0;
}
