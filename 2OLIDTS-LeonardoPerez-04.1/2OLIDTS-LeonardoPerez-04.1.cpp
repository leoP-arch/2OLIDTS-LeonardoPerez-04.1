#include <iostream>
#include <array>
#include <string>
#include <limits>

constexpr std::size_t kRows = 3;
constexpr std::size_t kCols = 3;

using Matrix = std::array<std::array<int, kCols>, kRows>;


int ReadInt(const std::string& prompt)
{
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            return value;
        }

   
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cerr << "Entrada no válida. Por favor, introduzca un número entero.\n";
    }
}


void CaptureMatrix(Matrix& m)
{
    for (std::size_t i = 0; i < kRows; ++i) {
        for (std::size_t j = 0; j < kCols; ++j) {
            m[i][j] = ReadInt("Ingrese el valor para la posicion [" + std::to_string(i + 1)
                + "][" + std::to_string(j + 1) + "]: ");
        }
    }
}


void PrintMatrix(const Matrix& m, std::ostream& os = std::cout)
{
    os << "Los valores de la matriz son:\n";
    for (const auto& row : m) {
        for (const auto& val : row) {
            os << val << ' ';
        }
        os << '\n';
    }
}

int main()
{
    
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    Matrix matrix{};
    std::cout << "Captura de valores a una Matriz " << kRows << "x" << kCols << "\n\n";

    CaptureMatrix(matrix);
    PrintMatrix(matrix);

    return 0;
}