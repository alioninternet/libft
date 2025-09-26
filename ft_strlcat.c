#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t len)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	i;

	i = 0;
	src_len = ft_strlen(src);
	dst_len = 0;
	while (dst[dst_len] && dst_len < len)
		dst_len++;
	if (len == dst_len)
	{
		return (len + src_len);
	}
	while (src[i] && (dst_len + i + 1) < len)
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	dst[dst_len + i] = '\0';
	return (dst_len + src_len);
}
