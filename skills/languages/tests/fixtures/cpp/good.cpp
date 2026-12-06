#include <vector>
#include <memory>
int main()
{
	std::vector<int> v{1, 2};
	auto p = std::make_unique<int>(3);
	return static_cast<int>(v.size()) + *p - 5;
}
