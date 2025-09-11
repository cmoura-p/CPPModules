// Exercicios dos videos da 42
#ifndef COMPARISONS_H
#define COMPARISONS_H

class sampleComp
{
	private:
		int		_infoo;

	public:
		sampleComp(int n);
		~sampleComp(void);

		int	getinfoo(void) const;
		int	compare(sampleComp * other) const;
		
};
#endif
