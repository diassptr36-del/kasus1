#include <iostream>
using namespace std;


const int MAX = 10;
char q2[MAX];
int front2 = -1, rear2 = -1;


bool isEmptyChar(){
    return front2 == -1;
}


bool isFullChar(){
    return rear2 == MAX - 1;
}


void insert(char x){
    if(isFullChar()) cout << "Queue penuh!\n";
    else{
        if(isEmptyChar()) front2 = 0;
        q2[++rear2] = x;
    }
}

void removeData(){
    if(isEmptyChar()) cout << "Queue kosong!\n";
    else{
        cout << "Menghapus: " << q2[front2] << endl;
        if(front2 == rear2) front2 = rear2 = -1;
        else front2++;
    }
}

void display2(){
    if(isEmptyChar()) cout << "Queue kosong.\n";
    else{
        cout << "Isi queue: ";
        for(int i = front2; i <= rear2; i++)
            cout << q2[i] << " ";
        cout << endl;
    }
}

int main(){
    insert('L');
    insert('E');
    insert('V');
    insert('I');
    insert('N');

    display2();

    removeData();
    removeData();
}
