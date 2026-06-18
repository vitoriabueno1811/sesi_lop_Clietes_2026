#include <stdio.h>
#include <windows.h>

void main(){
	SetConsoleOutputCP(CP_UTF8);
	FILE *arquivo = fopen("não_estrturado.txt", "a");
	if(arquivo == NULL){
		printf("Erro ao adicionar no arquivo nao_estrturado.xls");
		return;
	}else{
		printf("Dados adicionados aos arquivos com sucesso, com 10 frases repetidas. \n");
	}
	for( int i=0; i < 10; i++){
		fprintf(arquivo, "O que eu quiser escrever\n");
	}
	fclose(arquivo);
	getch();
	}