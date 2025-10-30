#include <iostream>
using namespace std;

//Problem2
float avgNum(int numbers[], int size){
float sum = 0;
for(int i = 0; i < size; i++){
sum+=(float)numbers[1];}
return sum/size;
}

//Problem3
int minnum(int numbers[], int size) {
    for(int i = 0; i < size; i++) {
        if(numbers[i] < numbers[i+1]) {
            return numbers[i];
        }
    }
}
//Problem4
int maxnum(int numbers[], int size) {
    int max=numbers[0], index=0;
    for(int i = 0; i < size; i++) {
        if (numbers[i] >= max) {
            max = numbers[i];
            index = i;
        }
    }
    return index;

}
//Problem5
bool strictlyEqual(const int list1[], const int list2[],
int size) {
    for(int i = 0; i < size; i++) {
        if(list1[i] != list2[i]) {
            return false;
        }
    }
    return true;
}

//Problem9
void reverseArray(int arr[], int start, int end) {
    while(start < end) {
        int temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }
}

//Problem10
int reverserec(int arr[], int start, int end) {
    if(start > end) {
    return 1;
    }
    int temp=arr[start];
    arr[start]=arr[end];
    arr[end]=temp;

    reverseArray(arr, start+1, end-1);
    return 1;
}


int main() {
    /*//Problem1

    int a,sum=0;
    cin >> a;
    int the_number[a];
    for(int i = 0; i < a; i++) {
        cin >> the_number[i];
        sum+=the_number[i];
    }
    cout<<"Sum is; "<<sum<<endl;



//Problem2
int n;
cin >> n;
int the_numbers[n];
for(int i = 0; i < n; i++){
cin >> the_numbers[i];}

cout <<"Average number is: "<< avgNum(the_numbers, n);


    //Problem3
    int b;
    cin >> b;
    int the_minnum[b];
    for(int i = 0; i < b; i++) {
        cin >> the_minnum[i];
    }
    cout <<"Minimum number is: "<< minnum(the_minnum, b);

    //Problem4
    int c;
    cin >> c;
    int the_maxnum[c];
    for(int i = 0; i < c; i++) {
        cin >> the_maxnum[i];
    }
    cout <<"Maximum number is: "<< maxnum(the_maxnum, c);


    //Problem5
    int size;
    cin >> size;
    int list1[size], list2[size];
    for(int i = 0; i < size; i++) {
        cin >> list1[i];
    }
    for(int i = 0; i < size; i++) {
        cin >> list2[i];
    }
    cout<<strictlyEqual(list1, list2, size);

    //Problem6
    int up=0, low=0, digit=0, special=0;
    int ascii;
    cin >> ascii;
    char arr[ascii];
    for(int i = 0; i < ascii; i++) {
        cin >> arr[i];
        if (arr[i] >= 'A' && arr[i] <= 'Z') {
            up++;
        }
        else if (arr[i] >= 'a' && arr[i] <= 'z') {
            low++;
        }
        else if (arr[i] >= '0' && arr[i] <= '9') {
            digit++;
        }
        else {
            special++;
        }
    }
    cout<<"uppercase: "<<up<<endl;
    cout<<"lowcase: "<<low<<endl;
    cout<<"digit: "<<digit<<endl;
    cout<<"special: "<<special<<endl;

    //Problem7
    int sort;
    cin>>sort;
    int array[sort];
    for(int i = 0; i < sort; i++) {
        cin>>array[i];

    }
    for (int i=0; i<sort; i++) {
        for (int j=1; j<sort; j++) {
            if (array[j] <array[j-1]) {
                swap(array[j-1], array[j]);
            }
        }
    }
    for (int i=0; i<sort; i++) {
        cout<<array[i]<<" ";
    }

    cout<<endl;


    //Problem8
    int count1=0, count2=0, count3=0, count4=0, count5=0,count6=0;
    srand(time(0));
    for(int i = 0; i < 10000; i++) {
        int arm=rand()%6;
        if (arm==1) {
            count1++;
        }
        else if (arm==2) {
            count2++;
        }
        else if (arm==3) {
            count3++;
        }
        else if (arm==4) {
            count4++;
        }
        else if (arm==5) {
            count5++;
        }
        else if (arm==0) {
            count6++;
        }
    }
    cout<<"1 raqami: "<<count1<<" marta tushdi"<<endl;
    cout<<"2 raqami: "<<count2<<" marta tushdi"<<endl;
    cout<<"3 raqami: "<<count3<<" marta tushdi"<<endl;
    cout<<"4 raqami: "<<count4<<" marta tushdi"<<endl;
    cout<<"5 raqami: "<<count5<<" marta tushdi"<<endl;
    cout<<"6 raqami: "<<count6<<" marta tushdi"<<endl;

    //Problem9
    int size1;
    cin>>size1;
    int numbersc[size1];
    for(int i = 0; i < size1; i++) {
        cin>>numbersc[i];
    }
    reverseArray(numbersc, 0, size1-1);

    for(int i = 0; i < size1; i++) {
        cout<<numbersc[i]<<" ";
    }
    cout<<endl;

    //Problem10
    int size2;
    cin>>size2;
    int numbers2[size2];
    for(int i = 0; i < size2; i++) {
        cin>>numbers2[i];
    }
    reverseArray(numbers2, 0, size2-1);
    for(int i = 0; i < size2; i++) {
        cout<<numbers2[i]<<" ";
    }
    cout<<endl;

    //Problem11
    int nums, target;
    cin >> nums;
    int arr[nums];
    for(int i = 0; i < nums; i++) {
        cin >> arr[i];
    }
    cin >> target;
    bool result= false;
    for(int i = 0; i < nums; i++) {
        for(int j = i+1; j < nums; j++) {
            if(arr[i] + arr[j]==target) {
                cout<<i<<" "<<j<<endl;
                result =true;
                break;
            }
        }
        if(result) break;

    }
    if(! result) {cout<<"No solution"<<endl;}
*/

    //Problem12
    int equal;
    cin >> equal;
    int arra[equal];
    for(int i = 0; i < equal; i++) {
        cin >> arra[i];
    }
    int problem12;
    if (arra[0]!=arra[1] && arra[2]!=arra[0]) {
        problem12=1;
    }
    else {
        for(int i = 0; i < equal; i++) {
            if(arra[i]!=arra[0]) {
                problem12=i+1;
                break;
            }
        }
    }
    cout << problem12 << endl;



}

