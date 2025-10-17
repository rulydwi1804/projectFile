#include <iostream>

using namespace std;

int main()
{
    int i,j,baris,kolom;
    cout<<"masukkan jumah baris : ";
    cin>>baris;
    cout<<"masukkan jumah kolom : ";
    cin>>kolom;
    int A[baris][kolom];
    for(i=0;i<baris;i++){
        for(j=0;j<kolom;j++){
            cout<<"masukkan nilai A ["<<i<<"]["<<j<<"] :";
            cin>>A[i][j];
        }
    }
    int B[baris][kolom];
    for(i=0;i<baris;i++){
        for(j=0;j<kolom;j++){
            cout<<"masukkan nilai B ["<<i<<"]["<<j<<"] :";
            cin>>B[i][j];
        }
    }
    int total[baris][kolom];
    for(i=0;i<baris;i++){
        for(j=0;j<kolom;j++){
            total[i][j]=A[i][j]+B[i][j];
        }
    }
    cout<<"matrix A"<<endl;
    for(i=0;i<baris;i++){
        for(j=0;j<kolom;j++){
            cout<<A[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"matrix B"<<endl;
    for(i=0;i<baris;i++){
        for(j=0;j<kolom;j++){
            cout<<B[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"hasil penjumlahan : " <<endl;
    for(i=0;i<baris;i++){
        for(j=0;j<kolom;j++){
            cout<<total[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
