#include<iostream>

//quiz game c++

int main()
{
    std::string quiestons[] =  {"1. Whats year C++ created? :",
                                "2. Kullandiğimiz dil nedir?: ",
                                "3. Dünyanın en iyi oyunu nedir?: ",
                                "4. Dünya düz mü?: "};
    std::string options[][4] = {{"A. 1969 " , "B. 1985 ", "C. 1975", "D. 1989"},
                                {"A. Python", "B. C++", "C. Rust", "D. Java"},
                                {"A. Elden ring", "B. Sekiro", "C. God Of War", "D. Ben Gayim"},
                                {"A. Evet","B. Hayir","C. Bazen", "D. Hayir ama D şikki"}};

    char answerKey[] = {'B','B','A','B'};
    
    int size = sizeof(quiestons)/sizeof(quiestons[0]);
    char guess;
    int score;

    for(int i = 0;i < size;i++)
    {
        std::cout << "*********************** \n";
        std::cout << quiestons[i] << '\n';
        std::cout << "*********************** \n";

        for(int j = 0; j < sizeof(options[i])/sizeof(options[i][0]); j++)
        {
            std::cout <<options[i][j] << '\n';
        }

        std::cin >> guess;
        guess =  toupper(guess);

        if(guess == answerKey[i])
        {
            std::cout << "DOGRU! \n";
            score++;
        }
        else 
        {
            std::cout << "YANLIS  \n";
            std::cout << "Cevap: " << answerKey[i] << '\n';

        }
    }

    std::cout << "*************************** \n";
    std::cout << "         Sonuçlar:          \n";
    std::cout << "*************************** \n";
    std::cout << "Puaniniz: " << "%" << (score/(double)size)*100 << '\n';


    return 0;
}