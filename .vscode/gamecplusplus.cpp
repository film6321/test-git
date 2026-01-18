#include <iostream>
#include <ctime>
using namespace std;

int main()
{
    string start;
    int ch;
    string opt;
    int mode;
    string startnew;

    cout << "<<============!! game start !!============>>" << endl;

    do
    {
        cout << "\nwill you start the game If start(Y/N) : ";
        cin >> start;
        if (start == "n" || start == "N")
        {
            ch = 1;
            break;
        }
        else if (start == "y" || start == "Y")
        {
            ch = 2;
            break;
        }

        else
        {
            cout << "!!!Please retype.!!!" << endl;
        }

    } while (start != "y" || "n" || "Y" || "N");
    do
    {
        if (ch == 1)
        {
            cout << "\n!!End game!!" << endl;
            goto ngame;
        }

        do
        {
            if (ch == 2)
            {
                cout << "\nselect level (easy press: 1 )(normal press: 2 )(hard press: 3 ): ";
                cin >> opt;
                if (opt == "1")
                {
                    mode = 1;
                    break;
                }
                else if (opt == "2")
                {
                    mode = 2;
                    break;
                }
                else if (opt == "3")
                {
                    mode = 3;
                    break;
                }
                else
                {
                    cout << "\n!!!please retype.!!!\n";
                }
            }
        } while (opt != "1" || "2" || "3");

        if (mode == 1)
        {
            srand((unsigned)time(NULL));
            int random1 = rand() % 100; // สุ่มเลข
            int random2 = rand() % 100; // สุ่มเลข
            int totel = rand() % 2;     // สุ่มบวกลบ
            int answer;                 // ใส่คำตอบ

            cout << "\nfind out : ";

            switch (totel)
            {
            case 0:
                totel = random1 + random2;
                cout << random1 << "+" << random2;
                break;
            case 1:
                totel = random1 - random2;
                cout << random1 << "-" << random2;
                break;

            default:
                cout << "error";
                break;
            }

            cout << "\ninput answer : ";
            do
            {
                cin >> answer;
                if (answer == totel)
                {
                    cout << "\n---->!!correct!!<----" << endl;
                    break;
                }

                else
                {
                    cout << "please reply again : ";
                }
            } while (answer != totel);
        }

        else if (mode == 2)
        {
            srand((unsigned)time(NULL));
            int random1 = rand() % 100;
            int random2 = rand() % 100;
            int random3 = rand() % 100;
            int random4 = rand() % 100;
            int totel = rand() % 21;
            int answer;

            cout << "\nfind out : ";

            switch (totel)
            {
            case 0:
                totel = random1 + random2 + random3 + random4;
                cout << random1 << "+" << random2 << "+" << random3 << "+" << random4;
                break;
            case 1:
                totel = random1 + random2 + random3 - random4;
                cout << random1 << "+" << random2 << "+" << random3 << "-" << random4;
                break;
            case 2:
                totel = random1 + random2 - random3 - random4;
                cout << random1 << "+" << random2 << "-" << random3 << "-" << random4;
                break;
            case 3:
                totel = random1 + random2 - random3 + random4;
                cout << random1 << "+" << random2 << "-" << random3 << "+" << random4;
                break;
            case 4:
                totel = random1 - random2 - random3 - random4;
                cout << random1 << "-" << random2 << "-" << random3 << "-" << random4;
                break;
            case 5:
                totel = random1 - random2 + random3 - random4;
                cout << random1 << "-" << random2 << "+" << random3 << "-" << random4;
                break;
            case 6:
                totel = random1 - random2 - random3 + random4;
                cout << random1 << "-" << random2 << "-" << random3 << "+" << random4;
                break;
            case 7:
                totel = random1 - random2 + random3 + random4;
                cout << random1 << "-" << random2 << "+" << random3 << "+" << random4;
                break;
            case 8:
                totel = random1 + random2 * random3 + random4;
                cout << random1 << "+" << random2 << "*" << random3 << "+" << random4;
                break;
            case 9:
                totel = random1 + random2 + random3 * random4;
                cout << random1 << "+" << random2 << "+" << random3 << "*" << random4;
                break;
            case 10:
                totel = random1 + random2 * random3 - random4;
                cout << random1 << "+" << random2 << "*" << random3 << "-" << random4;
                break;
            case 11:
                totel = random1 + random2 - random3 * random4;
                cout << random1 << "+" << random2 << "-" << random3 << "*" << random4;
                break;
            case 12:
                totel = random1 - random2 - random3 * random4;
                cout << random1 << "-" << random2 << "-" << random3 << "*" << random4;
                break;
            case 13:
                totel = random1 - random2 + random3 * random4;
                cout << random1 << "-" << random2 << "+" << random3 << "*" << random4;
                break;
            case 14:
                totel = random1 - random2 * random3 - random4;
                cout << random1 << "-" << random2 << "*" << random3 << "-" << random4;
                break;
            case 15:
                totel = random1 - random2 * random3 + random4;
                cout << random1 << "-" << random2 << "*" << random3 << "+" << random4;
                break;
            case 16:
                totel = random1 * random2 + random3 + random4;
                cout << random1 << "*" << random2 << "+" << random3 << "+" << random4;
                break;
            case 17:
                totel = random1 * random2 + random3 - random4;
                cout << random1 << "*" << random2 << "+" << random3 << "-" << random4;
                break;
            case 18:
                totel = random1 * random2 - random3 + random4;
                cout << random1 << "*" << random2 << "-" << random3 << "+" << random4;
                break;
            case 19:
                totel = random1 * random2 - random3 - random4;
                cout << random1 << "*" << random2 << "-" << random3 << "-" << random4;
                break;
            case 20:
                totel = random1 * random2 * random3 * random4;
                cout << random1 << "" << random2 << "" << random3 << "*" << random4;
                break;

            default:
                cout << "error";
            }
            cout << "\ninput answer : ";
            do
            {
                cin >> answer;
                if (answer == totel)
                {
                    cout << "\n---->!!correct!!<----" << endl;
                    break;
                }

                else
                {
                    cout << "please reply again : ";
                }
            } while (answer != totel);
        }

        else if (mode == 3)
        {
            srand((unsigned)time(NULL));
            int random1 = rand() % 100;
            int random2 = rand() % 100;
            int random3 = rand() % 100;
            int random4 = rand() % 100;
            int totel = rand() % 35;
            double answer;

            cout << "\nfind out : ";

            switch (totel)
            {
            case 0:
                totel = random1 + random2 + random3 + random4;
                cout << random1 << "+" << random2 << "+" << random3 << "+" << random4;
                break;
            case 1:
                totel = random1 + random2 + random3 - random4;
                cout << random1 << "+" << random2 << "+" << random3 << "-" << random4;
                break;
            case 2:
                totel = random1 + random2 - random3 - random4;
                cout << random1 << "+" << random2 << "-" << random3 << "-" << random4;
                break;
            case 3:
                totel = random1 + random2 - random3 + random4;
                cout << random1 << "+" << random2 << "-" << random3 << "+" << random4;
                break;
            case 4:
                totel = random1 - random2 - random3 - random4;
                cout << random1 << "-" << random2 << "-" << random3 << "-" << random4;
                break;
            case 5:
                totel = random1 - random2 + random3 - random4;
                cout << random1 << "-" << random2 << "+" << random3 << "-" << random4;
                break;
            case 6:
                totel = random1 - random2 - random3 + random4;
                cout << random1 << "-" << random2 << "-" << random3 << "+" << random4;
                break;
            case 7:
                totel = random1 - random2 + random3 + random4;
                cout << random1 << "-" << random2 << "+" << random3 << "+" << random4;
                break;
            case 8:
                totel = random1 + random2 * random3 + random4;
                cout << random1 << "+" << random2 << "*" << random3 << "+" << random4;
                break;
            case 9:
                totel = random1 + random2 + random3 * random4;
                cout << random1 << "+" << random2 << "+" << random3 << "*" << random4;
                break;
            case 10:
                totel = random1 + random2 * random3 - random4;
                cout << random1 << "+" << random2 << "*" << random3 << "-" << random4;
                break;
            case 11:
                totel = random1 + random2 - random3 * random4;
                cout << random1 << "+" << random2 << "-" << random3 << "*" << random4;
                break;
            case 12:
                totel = random1 - random2 - random3 * random4;
                cout << random1 << "-" << random2 << "-" << random3 << "*" << random4;
                break;
            case 13:
                totel = random1 - random2 + random3 * random4;
                cout << random1 << "-" << random2 << "+" << random3 << "*" << random4;
                break;
            case 14:
                totel = random1 - random2 * random3 - random4;
                cout << random1 << "-" << random2 << "*" << random3 << "-" << random4;
                break;
            case 15:
                totel = random1 - random2 * random3 + random4;
                cout << random1 << "-" << random2 << "*" << random3 << "+" << random4;
                break;
            case 16:
                totel = random1 * random2 + random3 + random4;
                cout << random1 << "*" << random2 << "+" << random3 << "+" << random4;
                break;
            case 17:
                totel = random1 * random2 + random3 - random4;
                cout << random1 << "*" << random2 << "+" << random3 << "-" << random4;
                break;
            case 18:
                totel = random1 * random2 - random3 + random4;
                cout << random1 << "*" << random2 << "-" << random3 << "+" << random4;
                break;
            case 19:
                totel = random1 * random2 - random3 - random4;
                cout << random1 << "*" << random2 << "-" << random3 << "-" << random4;
                break;
            case 20:
                totel = random1 * random2 * random3 * random4;
                cout << random1 << "" << random2 << "" << random3 << "*" << random4;
            case 21:
                totel = random1 + random2 + random3 / random4;
                cout << random1 << "+" << random2 << "+" << random3 << "/" << random4;
                break;
            case 22:
                totel = random1 + random2 - random3 / random4;
                cout << random1 << "+" << random2 << "-" << random3 << "/" << random4;
                break;
            case 23:
                totel = random1 - random2 - random3 / random4;
                cout << random1 << "-" << random2 << "-" << random3 << "/" << random4;
                break;
            case 24:
                totel = random1 * random2 - random3 / random4;
                cout << random1 << "*" << random2 << "-" << random3 << "/" << random4;
                break;
            case 25:
                totel = random1 * random2 * random3 / random4;
                cout << random1 << "" << random2 << "" << random3 << "/" << random4;
                break;
            case 26:
                totel = random1 * random2 + random3 / random4;
                cout << random1 << "*" << random2 << "+" << random3 << "/" << random4;
                break;
            case 27:
                totel = random1 / random2 * random3 + random4;
                cout << random1 << "+" << random2 << "-" << random3 << "/" << random4;
                break;
            case 28:
                totel = random1 / random2 * random3 * random4;
                cout << random1 << "/" << random2 << "" << random3 << "" << random4;
                break;
            case 29:
                totel = random1 - random2 + random3 / random4;
                cout << random1 << "-" << random2 << "+" << random3 << "/" << random4;
                break;
            case 30:
                totel = random1 / random2 + random3 + random4;
                cout << random1 << "/" << random2 << "+" << random3 << "+" << random4;
                break;
            case 31:
                totel = random1 / random2 - random3 - random4;
                cout << random1 << "/" << random2 << "-" << random3 << "-" << random4;
                break;
            case 32:
                totel = random1 / random2 - random3 + random4;
                cout << random1 << "/" << random2 << "-" << random3 << "+" << random4;
                break;
            case 33:
                totel = random1 / random2 + random3 - random4;
                cout << random1 << "/" << random2 << "+" << random3 << "-" << random4;
                break;
            case 34:
                totel = random1 * random2 / random3 * random4;
                cout << random1 << "" << random2 << "/" << random3 << "" << random4;
                break;

            default:
                cout << "error";
            }
            cout << "\n"
                 << totel;
            cout << "\ninput answer : ";
            do
            {
                cin >> answer;
                if (answer == totel)
                {
                    cout << "\n---->!!correct!!<----" << endl;
                    break;
                }

                else
                {
                    cout << "please reply again : ";
                }
            } while (answer != totel);
        }
        do
        {
            cout << "\nDo you want to play new game again?? (Y/N) : ";
            cin >> startnew;
            if (startnew == "n" || startnew == "N")
            {
                ch = 1;
                break;
            }
            else if (startnew == "y" || startnew == "Y")
            {
                ch = 2;
                break;
            }
            else
            {
                cout << "!!!Please retype.!!!" << endl;
            }

        } while (startnew != "y" || "n" || "Y" || "N");

    } while (startnew == "y" || "n" || "Y" || "N" || start == "y" || "n" || "Y" || "N");
    if (ch == 1)
    {
        cout << "\n!!End game!!" << endl;
        goto ngame;
    }

ngame:
    return 0;
}