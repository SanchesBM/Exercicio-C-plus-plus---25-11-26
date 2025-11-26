#include <iostream>
#include <string>
#include <map>

using namespace std;

int main(){
    map<string, string> contatos;
    string nome, telefone;
    int opc;

    while(true){
        cout <<"\nMenu:\n 1- Adicionar Contato\n 2- Buscar Contato\n 3- Listar Contatos\nOpc: ";
        cin >>opc;

        if(opc == 0){
            cout <<"\nSaindo...";
            break;
        }

        switch (opc){
        case 1:
            cout <<"\nDigite o nome do contato: ";
            cin >>nome;

            cout <<"Digite o numero dele(a): ";
            cin >>telefone;

            //isso aqui serve pra salvar o contato dentro do map, o nome é como se fosse o indice
            contatos[nome] = telefone;
            cout <<"\nCadastro realizado com sucesso" <<endl;
            break;
        
        case 2:
            cout <<"\nEscreva o nome do contato que quer pesquisar: ";
            cin >>nome;

            if(contatos.find(nome) != contatos.end()){
                cout <<"\nTelefone de " << nome << ": " << contatos[nome] << "\n";
            }else{
                cout <<"Contato nao encontrado";
            }
            break;

        case 3:
            for(auto& c : contatos){
                cout <<"\nNome: " <<c.first <<"\nTelefone: " <<c.second <<endl;
            }
            break;
            
        default:
            cout <<"\n Escolha uma opcao valida\n";
            break;
        }
    }

    return 0;

}
