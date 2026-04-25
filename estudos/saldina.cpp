#include <iostream>
#include <list>

void	displayRanking(const std::list<int>& playersRanking) {
	for (std::list<int>::const_iterator it = playersRanking.begin(); it != playersRanking.end(); it++) {
		std::cout << *it << std::endl;
	}
}

void	orderingList(std::list<int>& playersRanking) {
	std::list<int>::iterator xt = playersRanking.begin();
	while (xt != playersRanking.end())
	{
		std::list<int>::iterator it = playersRanking.begin();
		int x = *it;
		while (it != playersRanking.end())
		{
			++it;
			if (it != playersRanking.end()) {
				if (x > *it)
				{
					int temp = x;
					x = *it;
					*it = temp;
					--it;
					*it = x;
					++it;
				}
				x = *it;
			}
		}
		++xt;
	}
}

//	it		3 4 5 8 8 1 2 3
//	*it		8 4 8 5
//	x		3 8 4 8 5
//	temp	8 8

int main() {
	std::list<int> allPlayers = {2,9,6,7,3,1,4,8,3,2,9};

	std::list<int> beginners;
	std::list<int> pros;

	for (std::list<int>::iterator it = allPlayers.begin(); it != allPlayers.end(); it++)
	{
		int ranking = *it;	// a referencia do valor
		if (ranking >=1 && ranking <=5)
			beginners.push_back(ranking);
		else if (ranking >=6 && ranking <=10)
			pros.push_back(ranking);
	}
	std::cout << "Beginners\n";
	displayRanking(beginners);
	std::cout << "Pros\n";
	displayRanking(pros);
	// ordering
	orderingList(beginners);
	orderingList(pros);
	std::cout << "Beginners\n";
	displayRanking(beginners);
	std::cout << "Pros\n";
	displayRanking(pros);
}
/*	iterator is an address, a pointer, when you dereference a pointer
	you get the value that is stored in that address */
