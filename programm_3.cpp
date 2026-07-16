#include <iostream>
#include <cstdint>
#include <vector>
#include <algorithm>

template <typename T>
class Summator
{
    private:
        uint32_t __count;
        T __summ;

    public:
        Summator(void) : __count(0), __summ(((T)0))
        {

        }

        void operator()(T elem)
        {
            if(elem == ((elem / ((T)3)) * ((T)3)))
            {
                __count++;
                __summ += elem;
            }
        }

        uint32_t get_count(void) const
        {
            return __count;
        }

        T get_summ(void) const
        {
            return __summ;
        }
};

int main(int argc, char * argv[])
{
    std::vector<int> vector;
    for(int element = 0; element < 32; element++)
    {
        vector.push_back(element);
        std::cout << "push_Back(" << element << ")\n";
    }

    Summator<int> summator = std::for_each(vector.begin(), vector.end(), Summator<int>());
    std::cout << "get_count() = " << summator.get_count() << " get_summ() = " << summator.get_summ() << "\n";
    return 0;
}
