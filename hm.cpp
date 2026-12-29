                #include <iostream>
                #include <string>
                using namespace std;

                void names() {
                    string n1, n2, n3, n4, n5;

                    cout <<"Enter n1: ";
                    cin >> n1;
                    cout <<"Enter n2: ";
                    cin >> n2;
                    cout <<"Enter n3: ";
                    cin >> n3;
                    cout <<"Enter n4: ";
                    cin >> n4;
                    cout <<"Enter n5: ";
                    cin >> n5;

                    cout << n1 << endl;
                    cout << n2 << endl;
                    cout << n3 << endl;
                    cout << n4 << endl;
                    cout << n5 << endl;
                }

                int price() {
                    int a1, a2, a3, a4, a5;

                    cout << "Enter a1: ";
                    cin >> a1;
                    cout << "Enter a2: ";
                    cin >> a2;
                    cout << "Enter a3: ";
                    cin >> a3;
                    cout << "Enter a4: ";
                    cin >> a4;
                    cout << "Enter a5: ";
                    cin >> a5;

                    return a1 + a2 + a3 + a4 + a5;
                }

                int main() {
                    names();
                    cout << price();
                    return 0;
                }
