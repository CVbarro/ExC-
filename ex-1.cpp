#include <iostream>
#include <string>

using str = std::string;

void criarInfo();
str adicionarInfo();

int main() {
    criarInfo();
    return 0;
}

str adicionarInfo() {
    str item;
    std::cout << "Digite a informação para preencher: ";
    std::getline(std::cin, item);
    return item;
}

void criarInfo() {
    str usuarioInfo [][5] = {{"Cesar, 12"}, {"Daniel, 13"}};

    int rows = sizeof(usuarioInfo) / sizeof(usuarioInfo[0]);
    int columns = sizeof(usuarioInfo[0]) / sizeof(usuarioInfo[0][0]);

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            if (usuarioInfo[i][j].empty()) {
                usuarioInfo[i][j] = adicionarInfo();
            }
            std::cout << usuarioInfo[i][j] << " US\n";
        }
    }
}
