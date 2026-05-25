#include <iostream>
using namespace std;

struct No {
	float dado;
	No *prox;
};

struct Fila {
	No *ini;
	No *fim;
};

Fila* init() {
	Fila *f = new Fila;
	f->ini = NULL;
	f->fim = NULL;
	return f;
}

int isEmpty(Fila *f) {
	return (f->ini == NULL);
}

int count(Fila *f) {
	int k = 0;
	No *no;
	no = f->ini;
	while (no != NULL) {
		++k;
		no = no->prox;
	}
	return k;
}

void print(Fila *f) {
	No *no;
	no = f->ini;
	while (no != NULL) {
		cout << no->dado << endl;
		no = no->prox;
	}
}

void enqueue(Fila *f, float v) {
	No *no = new No;
	no->dado = v;
	no->prox = NULL;
	if (isEmpty(f)) {
		f->ini = no;
	}
	else
	{
		f->fim->prox = no;
	}
	f->fim = no;
}

float dequeue(Fila *f) {
	float ret;
	if (isEmpty(f)) {
		ret = -1;
	}
	else
	{
		No *no = f->ini;
		ret = no->dado;
		f->ini = no->prox;
		if (f->ini == NULL) {
			f->fim = NULL;
		}
		free(no);
	}
	return ret;
}

void freeFila(Fila *f) {
	No *no;
	no = f->ini;
	while (no != NULL) {
		No *temp = no->prox;
		free(no);
		no = temp;
	}
	free(f);
}

int main(int argc, char** argv)
{
	Fila *filaFloat = init();
    filaFloat = init();
    
	cout << "Fila vazia: " << (isEmpty(filaFloat)?"SIM":"NAO") << endl;
	cout << "Qtde de elementos na fila: " << count(filaFloat) << endl;

	enqueue(filaFloat, 11.1);
	enqueue(filaFloat, 22.2);
	enqueue(filaFloat, 33.3);
		
    print(filaFloat);  

	cout << "Fila vazia: " << (isEmpty(filaFloat)?"SIM":"NAO") << endl;
	cout << "Qtde de elementos na fila: " << count(filaFloat) << endl;
	
	cout << "Desenfileirou: " << dequeue(filaFloat) << endl;
	cout << "Desenfileirou: " << dequeue(filaFloat) << endl;

	cout << "Fila vazia: " << (isEmpty(filaFloat)?"SIM":"NAO") << endl;
	cout << "Qtde de elementos na fila: " << count(filaFloat) << endl;
	print(filaFloat);

    enqueue(filaFloat, 44.4);

	cout << "Fila vazia: " << (isEmpty(filaFloat)?"SIM":"NAO") << endl;
	cout << "Qtde de elementos na fila: " << count(filaFloat) << endl;
	print(filaFloat);	
	
	return 0;
}



