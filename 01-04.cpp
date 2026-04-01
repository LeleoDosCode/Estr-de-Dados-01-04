#include <iostream>
#include <string>
using namespace std;
class Pessoa {
	private:
		string nome;
		int idade;
		string endereco;
		string profissao;
		
	public:
		Pessoa(string nome, int idade, string endereco, string profissao){
			this->nome = nome;
			this->idade = idade;
			this->endereco = endereco;
			this->profissao = profissao;
		}
		
		void setNome(string novoNome){
			nome = novoNome;
		}
		
		string getNome(){
			return nome;
		}
		
		void setIdade(int novaIdade){
			idade = novaIdade;
		}
		int getIdade(){
			return idade;
		}
		
		void setEndereco(string novoEndereco){
			endereco = novoEndereco;
		}
		string getEndereco(){
			return endereco;
		}
		
		void setProfissao(string novaProfissao){
			profissao = novaProfissao;
		}
		string getProfissao(){
			return profissao;
		}
		
		void mostrarInfo(){
			cout << "Nome: " << getNome() << endl;
			cout << "Idade: " << getIdade() << endl;
			cout << "Endereço: " << getEndereco() << endl;
			cout << "Profissão: " << getProfissao() << endl;
		}
};
class Carro{
	private:
		string marca;
		string modelo;
		int ano;
		string cor;
		
	public:
		Carro(string marca, string modelo, int ano, string cor){
			this->marca = marca;
			this->modelo = modelo;
			this->ano = ano;
			this->cor = cor;
		}
		
		void setMarca(string novaMarca){
			marca = novaMarca;
		}
		string getMarca(){
			return marca;
		}
		
		void setModelo(string novoModelo){
			modelo = novoModelo;
		}
		string getModelo(){
			return modelo;
		}
		
		void setAno(int novoAno){
			ano = novoAno;
		}
		int getAno(){
			return ano;
		}
		
		void setCor(string novaCor){
			cor = novaCor;
		}
		string getCor(){
			return cor;
		}
		
		void mostrarCarro(){
			cout << getMarca() << " " << getModelo() << " " << getAno() << " " << getCor() << endl;
		}
};
int main(){
	Pessoa pessoa1("João", 30, "Rua Principal, 123", "Engenheiro");
	Pessoa pessoa2("Maria", 40, "Rua dos Bobo, 0", "Pedagoga");
	
	Carro carro1("Mitsubish", "Lancer Evo", 2017, "Branco");
	
	pessoa1.mostrarInfo();
	pessoa2.mostrarInfo();
	carro1.mostrarCarro();
			
	pessoa1.setNome("Leo");
	pessoa1.setIdade(19);
	pessoa1.setEndereco("Rua Desembargador, 265");
	pessoa1.setProfissao("Programa");
	pessoa2.setNome("Nhandeara");
	pessoa2.setIdade(18);
	pessoa2.setEndereco("Rua Xisto Paes, 238");
	pessoa2.setProfissao("Nutricionista");
	
	carro1.setMarca("Volkswagen");
	carro1.setModelo("Gol 1.0");
	carro1.setAno(2015);
	carro1.setCor("Preto");
	
	pessoa1.mostrarInfo();		
	pessoa2.mostrarInfo();
	carro1.mostrarCarro();
};
