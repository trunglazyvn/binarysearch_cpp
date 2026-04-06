#include <iostream>
using namespace std;

void sort(int arr[], int n){
    
    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n-1-i;j++){
            if(arr[j] > arr[j+1]){
                int a = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = a;
            }
        }
    }
}

void timkiem(int skt, int arr[], int n){
    int left = 0;
    int right = n-1;

    while(left <= right){

        int mid = left + (right - left)/2;

        if(arr[mid] == skt){
            cout << "vi tri co so ca tim la: " << mid + 1 << endl;
            cout << "so can tim la: " << arr[mid] << endl;
            return;
        }

        if(arr[mid] < skt){
            left = mid + 1;
        }

        if(arr[mid] > skt){
            right = mid - 1;
        }
    }
    cout << "Khong tim thay so " << skt << " trong mang!" << endl;
}
int main(){
    int n;
    cout << "so phan tu cua arr = ";
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cout << "nhap arr[" << i+1 << "] = ";
        cin >> arr[i];
    }
    int skt;
    cout << "so can tim = ";
    cin >> skt;
    
    sort(arr, n);
    timkiem(skt,arr,n);


    return 0;
}