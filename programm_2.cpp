#include <iostream>
#include <cstdint>

template <typename T>
class Table
{
    private:
        T ** __array;
        uint16_t __rows;
        uint16_t __cols;

    public:
        Table(uint16_t rows, uint16_t cols) : __array(nullptr), __rows(rows), __cols(cols)
        {
            __array = new T*[__rows];
            if(__array != nullptr)
            {
                for(uint16_t row_cur = 0; row_cur < __rows; row_cur++)
                {
                    __array[row_cur] = new T[__cols];
                }
            }
        }

        ~Table(void)
        {
            for(uint16_t row_cur = 0; row_cur < __rows; row_cur++)
            {
                delete [] __array[row_cur];
                __array[row_cur] = nullptr;
            }
            delete [] __array;
            __array = nullptr;
        }

        T* operator[](uint16_t row_cur)
        {
            return __array[row_cur];
        }

        const T* operator[](uint16_t row_cur) const
        {
            return __array[row_cur];
        }

        uint16_t size(void) const
        {
            return __rows * __cols;
        }
};


int main(int argc, char * argv[])
{
    #define ROWS_COUNT (5)
    #define COLS_COUNT (5)

    auto table = Table<uint16_t>(ROWS_COUNT, COLS_COUNT);

    for(uint16_t row = 0; row < ROWS_COUNT; row++)
    {
        for(uint16_t col = 0; col < COLS_COUNT; col++)
        {
            table[row][col] = ((row + 1) * 100) + col;

            std::cout << "table[" << row << "][" << col <<"] = " << table[row][col] << "\n";
        }
    }

    return 0;
}
