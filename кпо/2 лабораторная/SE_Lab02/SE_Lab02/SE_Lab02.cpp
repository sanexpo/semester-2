#include <iostream>
using namespace std;
void f(int a, int b);
int main()
{
    bool a = true, b = false;
    char latlater2 = 'o';
    char ruslater2 = 'о';
    wchar_t latlater1 = L'p';
    wchar_t ruslater1 = L'п';
    short x1 = 32;
    /*
    32/16=2 ост. 0 
    2/16=0 ост. 2
    32(10) = 0x0020(16)
    */
    short x2 = -32;
    /*
    32(10)=0010 0000 (2)
    обратный 1101 1111
    дополнительный 1110 0000
    1110 0000 (2) = 0x00e0 (16)
    */
    short s_max = 0x7fff; //32767 (10) = 0111 1111 1111 1111 (2) = 0x7fff (16)
    short s_min = 0x8000; //-32768 (10) = 1000 0000 0000 0000 (2) = 0x8000 (16)
    unsigned short us_smax = 0xffff; // 65535 (2) = 1111 1111 1111 1111 (2) = 0xffff (16)
    unsigned short us_smin = 0x0000; // 0 (10) = 0x0000 (16)
    int y1 = 33; // 33/16=2 ост. 1 2/16=0 ост. 2 33 (10) = 0x00000021
    int y2 = -33; // -33 (10) = 1111 1111 1111 1111 1111 1111 1101 1111 (2, д) = 0xffffffdf
    int i_max = 0x7fffffff; // 2147483647 (10) = 0111 1111 1111 1111 1111 1111 1111 1111 (2) = 0x7fffffff (16)
    int i_min = 0x80000000; // -2147483648 (10) = 1000 0000 0000 0000 0000 0000 0000 0000 (2) = 0x80000000 (16)
    unsigned int us_imax = 0xffffffff; // 4294967295 (2) =  1111 1111 1111 1111 1111 1111 1111 1111 (2) = 0xffffffff
    unsigned int us_imin = 0x00000000; // 0 (10) = 0x00000000 (16)
    long z1 = 33; // 33 (10) = 0000 0000 0000 0000 0000 0000 0010 0001 (2) = 0x00000021 (16)
    long z2 = -33; // -33 (10) = 1111 1111 1111 1111 1111 1111 1101 1111 (2) = 0xFFFFFFDF (16)
    long l_max = 0x7FFFFFFF; // 2147483647 (10) = 0111 1111 1111 1111 1111 1111 1111 1111 (2) = 0x7FFFFFFF(16)
    long l_min = 0x80000000; // -2147483648 (10) = 1000 0000 0000 0000 0000 0000 0000 0000 (2) = 0x80000000 (16)
    unsigned long ul_max = 0xFFFFFFFF; // 4294967295 (10) = 1111 1111 1111 1111 1111 1111 1111 1111 (2) = 0xFFFFFFFF (16)
    unsigned long ul_min = 0x00000000; // 0 (10) = 0x00000000 (16)
    float s1 = 24.0; // 0100 0001 1100 0000 0000 0000 0000 0000 (2) = 0x41C00000 (16)
    float s2 = -24.0; // 1100 0001 1100 0000 0000 0000 0000 0000 (2) = 0xC1C00000 (16)
    double d = 5.05;
    float n1 = 1.0f; 
    float n2 = 0.0f; 
    float z = 0.0f;
    float r1 = 1.0f / z; // inf
    float r2 = -1.0f / z; // -inf
    float r3 = 0.0f / z; // -nan(ind)
    char* cp = &latlater2;
    wchar_t* wp = &latlater1;
    short* sp = &x1;
    int* ip = &y1;
    float* fp = &s1;
    double* fd = &d;
    char& cc = latlater2;
    wchar_t& wc = latlater1;
    short& sc = x1;
    int& ic = y1;
    float& fc = s1;
    double& dc = d;
    cout << r1 << endl;
    cout << r2 << endl;
    cout << r3 << endl;
    void (*pf)(int, int) = &f;
    pf(3, 4);
}
void f(int a, int b)
{
    cout << a + b << endl;
}
