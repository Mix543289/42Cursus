
#include "ft_printf.h"

static size_t ft_strlen(const char * str){size_t i = 0; while (str[i]) i++; return i;}

static char *to_upper(char *str)
{
    int i;
    int c;
    i = 0;

    while (str[i])
    {
        if (str[i] >= 97 && str[i] <= 122)
        {
            c = str[i];
            c -= 32;
            str[i] =c;
        }    
        i++;
    }
    return(str);
}
static void	reverse_hexa(char *str)
{
	int		i;
	int		j;
	char	tmp;

	i = 0;
	j = ft_strlen(str) - 1;
	while (i < j)
	{
		tmp = str[i];
		str[i] = str[j];
		str[j] = tmp;
		i++;
		j--;
	}
}


static char	*convert_hexa(unsigned int n)
{
	char			*hex;
	char			*result;
	unsigned int	c;
	int				i;

	hex = "0123456789abcdef";
	c = n;
	i = 0;
	result = malloc(9 * sizeof(char));
	if (!result)
		return (NULL);
	if (c == 0)
		result[i++] = '0';
	while (c > 0)
	{
		result[i] = hex[c % 16];
		c /= 16;
		i++;
	}
	result[i] = '\0';
	reverse_hexa(result);
	return (result);
}

size_t	ft_puthexa(int type, const unsigned int n)
{
    char *retrn;
    retrn = convert_hexa(n);
    int size;
    size = ft_strlen(retrn);
    if (type == 'X')
    {
        retrn = to_upper(retrn);
        write(1, retrn, size);
    }
    else
        write(1, retrn, size);
    return(size);    
}

// int main(void)
// {
//     // int i = 0;
//     // int j = 15;
//     int k = 115515313;

//     // convert(i);
//     // convert(j);
//     printf(" %ld\n", ft_puthexa('X', k));
// }