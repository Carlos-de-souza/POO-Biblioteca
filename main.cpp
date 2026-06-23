#include <iostream>
#include <vector>

/*
#include "Aluno.h"
#include "Professor.h"
#include "Autor.h"
#include "Livro.h"
#include "Usuario.h"

#include "RepositorioUsuarios.h"
#include "RepositorioLivros.h"

#include "GerenciadorDeEmprestimo.h"
#include "GerenciadorReservas.h"
#include "GerenciadorLivros.h"
*/

/*
void SistemaBiblioteca::exibirMenu()
{
    cout << "\n=== SISTEMA DE BIBLIOTECA ===" << endl;
    cout << "1. Cadastrar usuario" << endl;
    cout << "2. Cadastrar livro" << endl;
    cout << "3. Criar emprestimo" << endl;
    cout << "4. Criar reserva" << endl;
    cout << "5. Listar emprestimos" << endl;
    cout << "6. Listar reservas" << endl;
    cout << "7. Remover livro" << endl;
    cout << "0. Sair" << endl;
    cout << "Escolha uma opcao: ";
}

void SistemaBiblioteca::executar()
{
    int opcao;

    do
    {
        exibirMenu();
        cin >> opcao;

        switch (opcao)
        {
        case 1:
            cadastrarUsuario();
            break;

        case 2:
            cadastrarLivro();
            break;

        case 3:
            criarEmprestimo();
            break;

        case 4:
            criarReserva();
            break;

        case 5:
            listarEmprestimos();
            break;

        case 6:
            listarReservas();
            break;

        case 7:
            removerLivro();
            break;

        case 0:
            cout << "Saindo do sistema..." << endl;
            break;

        default:
            cout << "Opcao invalida!" << endl;
            break;
        }

    } while (opcao != 0);
}

void SistemaBiblioteca::cadastrarUsuario()
{
    int tipo;
    int codigo;
    string nome;

    cout << "\n=== CADASTRO DE USUARIO ===" << endl;
    cout << "1. Aluno" << endl;
    cout << "2. Professor" << endl;
    cout << "Escolha o tipo: ";
    cin >> tipo;

    cout << "Codigo: ";
    cin >> codigo;

    cout << "Nome: ";
    cin.ignore();
    getline(cin, nome);

    if (tipo == 1)
    {
        int ra;
        cout << "RA: ";
        cin >> ra;

        Aluno* aluno = new Aluno(codigo, nome, StatusUsuario::HABILITADO, ra);
        RepositorioUsuarios::adicionar(aluno);

        cout << "Aluno cadastrado com sucesso." << endl;
    }
    else if (tipo == 2)
    {
        Professor* professor = new Professor(codigo, nome, StatusUsuario::HABILITADO);
        RepositorioUsuarios::adicionar(professor);

        cout << "Professor cadastrado com sucesso." << endl;
    }
    else
    {
        cout << "Tipo de usuario invalido." << endl;
    }
}

void SistemaBiblioteca::cadastrarLivro()
{
    int codigo;
    string titulo;
    int edicao;
    double preco;
    int ano;
    int faixaEtaria;
    int quantidadePaginas;
    int quantidadeExemplares;

    cout << "\n=== CADASTRO DE LIVRO ===" << endl;

    cout << "Codigo: ";
    cin >> codigo;

    cout << "Titulo: ";
    cin.ignore();
    getline(cin, titulo);

    cout << "Edicao: ";
    cin >> edicao;

    cout << "Preco: ";
    cin >> preco;

    cout << "Ano: ";
    cin >> ano;

    cout << "Faixa etaria: ";
    cin >> faixaEtaria;

    cout << "Quantidade de paginas: ";
    cin >> quantidadePaginas;

    cout << "Quantidade de exemplares: ";
    cin >> quantidadeExemplares;

    // Autor simples para teste
    Autor autorPadrao(1, "Autor Padrao");
    vector<Autor> autores;
    autores.push_back(autorPadrao);

    // Ajuste este construtor se o seu Livro.h estiver diferente
    Livro* livro = new Livro(codigo, titulo, edicao, preco, ano, 0, faixaEtaria, autores, quantidadePaginas);

    livro->criarExemplares(quantidadeExemplares);

    RepositorioLivros::adicionar(livro);

    cout << "Livro cadastrado com sucesso." << endl;
}

void SistemaBiblioteca::criarEmprestimo()
{
    int codigoUsuario;
    int codigoLivro;

    cout << "\n=== CRIAR EMPRESTIMO ===" << endl;

    cout << "Codigo do usuario: ";
    cin >> codigoUsuario;

    cout << "Codigo do livro: ";
    cin >> codigoLivro;

    Usuario* usuario = RepositorioUsuarios::buscarPorcodigo(codigoUsuario);
    Livro* livro = RepositorioLivros::buscarPorCodigo(codigoLivro);

    if (usuario == nullptr)
    {
        cout << "Usuario nao encontrado." << endl;
        return;
    }

    if (livro == nullptr)
    {
        cout << "Livro nao encontrado." << endl;
        return;
    }

    ExemplarLivro* exemplar = livro->getExemplaresDisponivel();

    GerenciadorDeEmprestimo::criarEmprestimo(usuario, exemplar);
}

void SistemaBiblioteca::criarReserva()
{
    int codigoUsuario;
    int codigoLivro;
    int data;

    cout << "\n=== CRIAR RESERVA ===" << endl;

    cout << "Codigo do usuario: ";
    cin >> codigoUsuario;

    cout << "Codigo do livro: ";
    cin >> codigoLivro;

    cout << "Data da reserva, exemplo 20260609: ";
    cin >> data;

    Usuario* usuario = RepositorioUsuarios::buscarPorcodigo(codigoUsuario);
    Livro* livro = RepositorioLivros::buscarPorCodigo(codigoLivro);

    GerenciadorReservas::criarReserva(usuario, livro, data);
}

void SistemaBiblioteca::listarEmprestimos()
{
    GerenciadorDeEmprestimo::listarTodosEmprestimosAtuais();
}

void SistemaBiblioteca::listarReservas()
{
    GerenciadorReservas::listarTodasReservas();
}

void SistemaBiblioteca::removerLivro()
{
    int codigo;

    cout << "\n=== REMOVER LIVRO ===" << endl;
    cout << "Codigo do livro: ";
    cin >> codigo;

    GerenciadorLivros::removerLivro(codigo);
}
*/
using namespace std;
int main()
{
    return 0;
}