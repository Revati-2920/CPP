//**********************Parameterised Constructor*********************
#include<iostream>
using namespace std;

class book {
    public:
        string x, y;
        
        book(string book1, string book2) {
            x = book1;
            y = book2;
        }

        void getbook() {
            cout << "\nfirst book: " << x;
            cout << "\nsecond book: " << y;
        }
        
};

int main() {
    
    book c("Quantitative Apptitude","Yashwant Kanetakar's Data Structure");
    
    cout << "----Book Suggestions you gave-------";
    c.getbook();
    

    return 0;
}
