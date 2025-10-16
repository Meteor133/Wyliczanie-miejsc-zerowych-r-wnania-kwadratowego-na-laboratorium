#include <cmath>
#include <iostream>
#include <math.h>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    double a, b, c;
    std::cout << "prosze podac pierwszy parametr funkcji kwadratowej: a" << std::endl;
    std::cin >> a;
    std::cout << "prosze podac drugi parametr funkcji kwadratowej: b" << std::endl;
    std::cin >> b;
    std::cout << "prosze podac trzeci parametr funkcji kwadratowej: c" << std::endl;
    std::cin >> c;

    while (a==0) {
        std::cout << "a jest rowne 0 co sprawia ze nie mozna stworzyc funkcji kwadratowej"<< std::endl;
        std::cout << "prosze podać a jeszcze raz" << std::endl;
        std::cin >> a;
    }

    double delta = pow(b, 2) - (4*a*c);
    if (delta > 0 || delta == 0) {
        double deltaPierwiastek = sqrt(delta);
        if (delta > 0) {
            double x1 = ((-b - deltaPierwiastek)/(2*a)) ;
            double x2 = ((-b + deltaPierwiastek)/(2*a)) ;
            std::cout << "delta wieksza od zera" << std::endl;
            std::cout << "pierwszy rozwiazanie rownania kwadratowego " << x1 << std::endl;
            std::cout << "drugie rozwiazanie rownania kwadratowego " << x2 << std::endl;
        }
        else {
            double x1 = ((-b)/(2*a));
            std::cout << "delta rowna 0" << std::endl;
            std::cout << "jedyne rozwiazanie rownania " << x1 << std::endl;
        }

    }
    else {
        std::cout << "delta jest mniejsza od 0, brak rozwiazan" <<std::endl;
     }


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}