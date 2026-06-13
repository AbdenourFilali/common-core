unsigned char	swap_bits(unsigned char octet)
{
	unsigned char	recht;
	unsigned char	links;

	links = (octet & 0x0F) << 4;
	recht = (octet & 0xF0) >> 4;
	return (links | recht);

}

#include <stdio.h>

int    main(void)
{
	unsigned char    octet;
	unsigned char    result;

	octet = 0b01000001;  // 0100 0001
	result = swap_bits(octet);
	printf("avant  : %08b\n", octet);
	printf("après  : %08b\n", result);
	octet = 0b11110000;  // 1111 0000
	result = swap_bits(octet);
	printf("avant  : %08b\n", octet);
	printf("après  : %08b\n", result);

	octet = 0b10101010;
	result = swap_bits(octet);
	printf("avant  : %08b\n", octet);
	printf("après  : %08b\n", result);

	return (0);
}
