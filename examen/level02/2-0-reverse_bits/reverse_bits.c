#include <stdio.h>

unsigned char   reverse_bits(unsigned char octet)
{                                                                                    unsigned char   result;
	int     i;                                                                                                                                                result = 0;
	i = 8;
	while(i--> 0)
	{
		result = result << 1;
		result = result | (octet & 1);
		octet = octet >> 1;
	}
	return (result);
}
int    main(void)
{
	unsigned char    octet;
	unsigned char    result;

	octet = 0b00100111; // 0010 0110
	result = reverse_bits(octet);
	printf("avant  : %d = %08b\n", octet, octet);
	printf("apres  : %d = %08b\n", result, result);
}
