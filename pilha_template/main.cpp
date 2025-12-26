#include <iostream>

using namespace std;

template <class T>
class Pilha
{
private:
    int *array;
    int tam;
    int topo;

public:
    Pilha(int tamanho = 10) {
            tam = tamanho;
            array = new T[tam];
            topo = -1;
        }

    bool estaVazia()const{
        return (topo==-1);
     }

    ~Pilha(){
        if(array) delete[]array;
    }

    int acessar()const{
        if (estaVazia()) cout << "Pilha esta vazia. Nao pode se fazer acesso";
        return array[topo];
    }

    void desempilhar() {
            if (topo == -1) {
                cout << "A pilha está vazia." << endl;
            }
            else {
                topo--;
            }
        }

        T topoDaPilha() {
            if (topo == -1) {
                cout << "A pilha está vazia." << endl;
                return 0;
            }
            else {
                return array[topo];
            }
        }

    bool estaCheia()const{
        return (topo == (tam-1));
    }

    void empilhar(int valor){
        if (estaCheia()) cout << "Pilha cheia";
        topo++;
        array[topo] = valor;
    }

};

int main() {
    Pilha<int> p1;
    p1.empilhar(10);
    p1.empilhar(20);
    p1.empilhar(30);
    p1.empilhar(40);
    p1.empilhar(50);

    while (!p1.estaVazia()) {
        cout << p1.topoDaPilha() << " ";
        p1.desempilhar();
    }

    cout << endl;

    return 0;
}

