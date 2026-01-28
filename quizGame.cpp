#include <iostream>
using namespace std;

int main() {
    cout << "Welcome to the World of Quiz Game !!" << endl;
    cout << "Rules :" << endl;
    cout << "1. There are total of 8 questions." << endl;
    cout << "2. Each correct answer gives +10 points." << endl;
    cout << "3. Enter the option letter (A, B, C or D) for each question." << endl << endl;

    int points = 0;
    char options;
    
    for (int q = 1; q <= 8; q++) {
        cout << "Question " << q << ":" << endl;
        switch(q) {
            case 1:
                cout << "Who wrote 'Romeo and Juliet'?" << endl;
                cout << "A. Charles Dickens" << endl;
                cout << "B. Jane Austen" << endl;
                cout << "C. Mark Twain" << endl;
                cout << "D. William Shakespeare" << endl;
                break;
            case 2:
                cout << "What is the capital of France?" << endl;
                cout << "A. Berlin" << endl;
                cout << "B. Madrid" << endl;
                cout << "C. Paris" << endl;
                cout << "D. Rome" << endl;
                break;
            case 3:
                cout<<"What is the largest mammal in the world?"<<endl;
                cout<<"A.Blue Whale"<<endl;
                cout<<"B.Elephant"<<endl;
                cout<<"C.Giraffe"<<endl;
                cout<<"D.Hippopotamus"<<endl;
                break;
            case 4:
                cout<<"Which Element has the chemical symbol 'O'?"<<endl;
                cout<<"A.Gold"<<endl;
                cout<<"B.Oganesson"<<endl;
                cout<<"C.Osmium"<<endl;
                cout<<"D.Oxygen"<<endl;
                break;
            case 5:
                cout<<"What is the smallest prime number?"<<endl;
                cout<<"A.1"<<endl;
                cout<<"B.2"<<endl;
                cout<<"C.3"<<endl;
                cout<<"D.4"<<endl;
                break;
            case 6:
                cout<<"Which ocean is the largest by surface area?"<<endl;
                cout<<"A.Arctic Ocean"<<endl;
                cout<<"B.Atlantic Ocean"<<endl;
                cout<<"C.Indian Ocean"<<endl;
                cout<<"D.Pacific Ocean"<<endl;
                break;
            case 7:
                cout<<"In which year did India gain independence?"<<endl;
                cout<<"A.1947"<<endl;
                cout<<"B.1987"<<endl;
                cout<<"C.1967"<<endl;
                cout<<"D.1957"<<endl;
                break;
            case 8:
                cout<<"Who is the author of the \'Harry Potter\' series?"<<endl;
                cout<<"A.Mark Twain"<<endl;
                cout<<"B.Rudyard Kipling"<<endl;
                cout<<"C.William Shakespeare"<<endl;
                cout<<"D.J.K. Rowling"<<endl;
                break;
        }
        
        cout << "Your answer: ";
        cin >> options;
        // to convert uppercase to lowercase
        if (options >= 'a' && options <= 'd') {
            options = options - 'a' + 'A';
        }

        switch (q) {
            case 1:
                if (options == 'D') {
                    cout << "Correct!" << endl;
                    points += 10;
                } else {
                    cout << "Wrong. The correct answer is D. William Shakespeare." << endl;
                }
                break;
            case 2:
                if (options == 'C') {
                    cout << "Correct!" << endl;
                    points += 10;
                } else {
                    cout << "Wrong. The correct answer is C. Paris." << endl;
                }
                break;
            case 3:
            if(options='A'){
                cout<<"Correct!"<<endl;
                points=points+10;
            }
            else{
                cout<<"WRONG ANSWER!!.Correct Answer is A.Blue Whale"<<endl;
            }
            break;
            case 4:
            if(options=='D'){
                cout<<"Correct"<<endl;
                points+=10;
            }
            else{
                cout<<"Wrong Answer!! Correct is D.Oxygen"<<endl;
            }
            break;
            case 5:
            if(options=='B'){
                cout<<"Correct"<<endl;
                points+=10;
            }
            else{
                cout<<"Wrong Answer.Correct is B.2"<<endl;
            }
            break;
            case 6:
            if(options=='D'){
                cout<<"Correct!!"<<endl;
                points+=10;
            }
            else{
                cout<<"Wrong Answer. Correct is option D "<<endl;
            }
            break;
            case 7:
            if(options=='A'){
                cout<<"Correct"<<endl;
                points+=10;
            }
            else{
                cout<<"Wrong Answer.Correct is option A"<<endl;
            }
            break;
            case 8:
                if(options=='D'){
                    cout<<"Correct"<<endl;
                    points+=10;
                }
                else{
                    cout<<"Wrong answer"<<endl;
                }
                break;
            }
        cout << "Current score: " << points << "\n" << endl;
    }

    cout << "Quiz over!" << endl;
    if(points>=0 && points<=40){
        cout<<"Your total score is: "<<points <<" out of " << (8 *10) <<endl;
        cout<<"Your need to work on your GK..."<<endl;
    }
    else if(points>=41&&points<=60){
        cout<<"Keep the good work up!!"<<endl;
        cout << "Your total score is: " << points << " out of " << (8 * 10) << endl;
    }
    else if(points>=61 && points==80){
        cout<<"Excellent job!!"<<endl;
        cout << "Your total score is: " << points << " out of " << (8 * 10) << endl;
    }
    else{
        cout<<"You have the potential.Try Harder next time!!"<<endl;
        cout << "Your total score is: " << points << " out of " << (8 * 10) << endl;
    }

    return 0;
}
