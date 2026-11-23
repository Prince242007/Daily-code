#include<bits/stdc++.h>
using namespace std;
class ProductOfNumbers {
public:
    vector<int> arr;

    ProductOfNumbers() {

    }

    void add(int num) {
        arr.push_back(num);
    }

    int getProduct(int k) {
        int product = 1;

        for(int i = arr.size() - k; i < arr.size(); i++) {
            product *= arr[i];
        }

        return product;
    }
};
int main(){
    ProductOfNumbers s;
    int k1;
    cout<<"Enter the value of k :- ";
    cin>>k1;
    cout<<s.getProduct(k1);
    return 0;
}