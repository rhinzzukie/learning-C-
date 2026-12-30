#include<iostream>

int main () {

    int x; //deklarasi
    x = 5; //value

    /*
    atau bisa juga seperti ini
    */

    int y = 90;
    int z = 20;

    int sum = x + y + z;

    std::cout << x << std::endl;
    std::cout << y << std::endl;
    std::cout << z << std::endl;
    
    std::cout << "hasil dari penjumlahan x + y + z adalah: ";
    std::cout << sum << std::endl;

    return 0;
}