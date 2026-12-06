#include <cstdlib>
int main()
{
	int *p = new int(3);
	int r = *p - 3;
	delete p;
	return r;
}
