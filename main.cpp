#include <iostream>
#include <vector>

using std::cout; using std::cin; using std::string; using std::vector;


/*
	2- Conceito de Classe
	• O que é uma classe;
	R: 
	• Diferença entre classe e objeto;
	• Atributos;
	• Métodos;
	• Instanciação de objetos;
	• Encapsulamento.
	O grupo deverá apresentar exemplos conceituais simples.
*/

class Pessoa {
private:
	double salary;     // salario privado, somente acessado pela própria classe, e externamente via GETTER's e SETTER's
public:
    /* Atributos */
    int id; 		  // 1. identificador único, normalmente é atribuito automaticamente
    string name; 	  // 2. nome da pessoa
    int age;		  // 3. idade

	string setSalary(double salary) {
		if (salary <= 0 || salary > 50000) {
			return "[Erro] Valor de salario invalido.\n";
		}
		else {
			this->salary = salary;
			return "Valor atribuido com sucesso!\n";
		}
	}
    
    // construtor que usamos para processar e popular os atributos acima
    Pessoa(int id, string name, int age, double salary) {
        this->id = id;
        this->name = name;
        this->age = age;
        this->salary = salary;
    }
};

class Vendedor : public Pessoa {
private:
	int quantidadeVendas = 0;
	double valorDeVendas = 0;
public:

	// GETTER's e SETTER's de "quantidadeVendas".
	int getQuantidadeVendas () {
		return this->quantidadeVendas;
	}
	void incrementarVenda () {
		quantidadeVendas++;
	}
	void decrementarVenda() {
		quantidadeVendas--;
	}

	// GETTER's e SETTER's de "valorDeVendas"
	int getValorDeVendas() {
		return this->valorDeVendas;
	}
	void incrementarValorDeVendas() {
		valorDeVendas++;
	}
	void decrementarValorDeVendas() {
		valorDeVendas--;
	}
	
	Vendedor(int id, string name, int age, double salary) : Pessoa(id, name, age, salary) {}
};

// lista ou array de vendedores
vector<Vendedor> listaVendedores;

int main() {
    cout << "[Sistema-Vendedores] Iniciando programa...\n";

	int programaRodando = 1;
	do {

		// Opcoes principais do programa
		cout << "[0] O que deseja fazer? [1] cadastrar vendedor, [2] listar usuarios [0] sair:\n>: ";
		cin >> programaRodando;

		if (programaRodando == 0) {
			cout << "Saindo do programa...\n";
			break;
		}
		else if(programaRodando == 2) {
			cout << "Listando vendedores...\n";
			for (const Vendedor vendedor : listaVendedores) {
				cout << "| id |   nome   | idade |\n";
				cout << "| " << vendedor.id << " | " << vendedor.name << " | " << vendedor.age  << " |\n";
			}
			break;
		}

		// inputs para digitar os atributos
		cout << "[1] Digite o nome:\n>: ";
		string inputNome;
		cin >> inputNome;

		cout << "[2] Digite a idade:\n>: ";
		int InputIdade;
		cin >> InputIdade;
	
		cout << "[3] Digite o salario:\n>: ";
		double inputSalario;
		cin >> inputSalario;
		
		// exibir valores digitados
		cout << ">>>> Dados digitados: <<<<\n";
		cout << "Nome: " << inputNome << "\n";
		cout << "Idade: " << InputIdade << "\n";
		cout << "Salario: " << inputSalario << "\n";

		// instanciar (criar) nosso objeto ou entidade orientada a objetos
		const Vendedor* atendente = new Vendedor(1, inputNome, InputIdade, inputSalario);

		// inserir o objeto na nossa lista (array) de vendedores
		listaVendedores.push_back(*atendente);
		cout << ">>-->> Vendedor inserido com sucesso!\n";
		
	} while(programaRodando != 0);

	cout << "... Finalizando Programa\n";

    return 0;
}