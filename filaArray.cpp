#include <iostream>
using namespace std;

#define MAX 5

struct Fila {
	int ini;
	int fim;
	float nos[MAX];
};

Fila* init() {
    Fila *f = new Fila;
    f->ini = 0;
    f->fim = 0;
    return f;
}

int isEmpty(Fila *f) {
	return (f->ini == f->fim);
}

int incrementa(int i) {
	/*
	int ret;
	if (i == MAX) {
		ret = 0;
	}
	else {
		ret = i +1;
	}
	return ret;
	*/
	return (i==MAX?0:++i);
}

int count(Fila *f) {
	int k = 0;
	int i = f->ini;
	while (i != f->fim) {
		k++;
		i = incrementa(i);
	}
	return k;
}

void print(Fila *f) {
	int i = f->ini;
	while (i != f->fim) {
		cout << f->nos[i] << endl;
		i = incrementa(i);
	}
	cout << "------------" << endl;
}

int enqueue(Fila *f, float v) {
	int podeEnfileirar = (incrementa(f->fim) != f->ini);
	if (podeEnfileirar) {
		f->nos[f->fim] = v;
		f->fim = incrementa(f->fim);
	}
	return podeEnfileirar;
}

float dequeue(Fila *f) {
	float ret;
	if (isEmpty(f)) {
		ret = -1;
	}
	else {
		ret = f->nos[f->ini];
		f->ini = incrementa(f->ini);
	}
	return ret; 
}

void freeFila(Fila *f) {
	free(f);
}

int main(int argc, char** argv)
{
	Fila *filaFloat = new Fila;
	filaFloat = init();
	cout << "Fila vazia: " << (isEmpty(filaFloat)?"SIM":"NAO") << endl;
	cout << "Qtde de elementos na fila: " << count(filaFloat) << endl;
	
    cout << "Enfileirou: " << (enqueue(filaFloat, 11.1)?"SIM":"NAO") << endl;
    cout << "Enfileirou: " << (enqueue(filaFloat, 22.2)?"SIM":"NAO") << endl;
    cout << "Enfileirou: " << (enqueue(filaFloat, 33.3)?"SIM":"NAO") << endl;
    cout << "Enfileirou: " << (enqueue(filaFloat, 44.4)?"SIM":"NAO") << endl;
    cout << "Enfileirou: " << (enqueue(filaFloat, 55.5)?"SIM":"NAO") << endl;
    cout << "Enfileirou: " << (enqueue(filaFloat, 66.6)?"SIM":"NAO") << endl;
    
    print(filaFloat);  

	cout << "Fila vazia: " << (isEmpty(filaFloat)?"SIM":"NAO") << endl;
	cout << "Qtde de elementos na fila: " << count(filaFloat) << endl;
	
	cout << "Desenfileirou: " << dequeue(filaFloat) << endl;
	cout << "Desenfileirou: " << dequeue(filaFloat) << endl;
	cout << "Desenfileirou: " << dequeue(filaFloat) << endl;

	cout << "Fila vazia: " << (isEmpty(filaFloat)?"SIM":"NAO") << endl;
	cout << "Qtde de elementos na fila: " << count(filaFloat) << endl;
	print(filaFloat);

	cout << "Enfileirou: " << (enqueue(filaFloat, 66.6)?"SIM":"NAO") << endl;

	cout << "Fila vazia: " << (isEmpty(filaFloat)?"SIM":"NAO") << endl;
	cout << "Qtde de elementos na fila: " << count(filaFloat) << endl;
	print(filaFloat);
		
			
	return 0;
}




