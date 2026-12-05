//#include<iostream>
//using namespace std;
//
//int calculatePower(int base, int exponent);
//
//
//int main()
//{
//	int base, exponent, result;
//	cout << "enter base: ";
//	cin >> base;
//	cout << "enter exponent: ";
//	cin >> exponent;
//	result = calculatePower(base, exponent);
//	cout << base << "^" << exponent << "=" << result << endl;
//	return 0;
//}
//int calculatePower(int base, int exponent)
//{
//	if (exponent == 0)
//	{
//		return 1;
//	}
//	else
//	{
//		return base * calculatePower(base, exponent - 1);
//	}
//}



//#include<iostream>
//using namespace std;
//
//int sumDigits(int number);
//int main()
//{
//    int code;
//
//    cout << "Enter a positive integer: ";
//    cin >> code;
//
//    int total = sumDigits(code);
//    cout << "Sum of digits = " << total << endl;
//
//    return 0;
//}
//
//int sumDigits(int number)
//{
//    if (number == 0) {
//        return 0;
//    }
//   
//    else {
//        return (number % 10) + sumDigits(number / 10);
//    }
//}


//#include<iostream>
//using namespace std;
//
//int linearSearch(int rollNumbers[], int size, int key);
//
//int main() {
//    const int SIZE = 10;
//    int rollNumbers[SIZE] = { 102, 115, 108, 121, 135, 140, 118, 150, 127, 132 };
//    int key;
//
//    cout << "Roll numbers: ";
//    for (int i = 0; i < SIZE; i++) {
//        cout << rollNumbers[i] << " ";
//    }
//    cout << endl;
//    cout << "Enter roll number to search: ";
//    cin >> key;
//
//    int index = linearSearch(rollNumbers, SIZE, key);
//
//    if (index != -1) {
//        cout << "Roll number found at position " << (index + 1) << endl;
//    }
//    else {
//        cout << "Roll number not found." << endl;
//    }
//
//    return 0;
//}
//
//int linearSearch(int rollNumbers[], int size, int key) {
//   
//    for (int i = 0; i < size; i++) {
//        if (rollNumbers[i] == key) {
//            return i; 
//        }
//    }
//    return -1; 
//}


//#include <iostream>
//using namespace std;
//
//void bubbleSort(int prices[], int size);
//
//int main() {
//    const int SIZE = 8;
//    int prices[SIZE] = { 450, 120, 800, 275, 150, 620, 340, 90 };
//
//    cout << "Original prices: ";
//    for (int i = 0; i < SIZE; i++) 
//    {
//        cout << prices[i] << " ";
//    }
//    cout << endl;
//
//    bubbleSort(prices, SIZE);
//
//    cout << "Sorted prices: ";
//    for (int i = 0; i < SIZE; i++)
//    {
//        cout << prices[i] << " ";
//    }
//    cout << endl;
//
//    return 0;
//}
//
//void bubbleSort(int prices[], int size) 
//{
//    
//    for (int pass = 0; pass < size - 1; pass++)
//    {
//
//        for (int j = 0; j < size - 1 - pass; j++)
//        {
//
//           
//            if (prices[j] > prices[j + 1])
//            {
//                int temp = prices[j];
//                prices[j] = prices[j + 1];
//                prices[j + 1] = temp;
//            }
//        }
//    }
//}