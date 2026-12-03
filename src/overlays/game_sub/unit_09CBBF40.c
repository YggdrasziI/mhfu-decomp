/* unit_09CBBF40: 0x09CBBF40-0x09CBBF88, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBBF40_game_sub.
 */

/* func_09CBBF40_game_sub: constructor shape; stores the addresses of
 * D_089BDB28, D_089BE1D0 then D_089BE250 in the first word of the object
 * (inlined base constructors), clears some fields and returns the object. */

extern char D_089BDB28[];
extern char D_089BE1D0[];
extern char D_089BE250[];

void *func_09CBBF40_game_sub(char *p)
{
    *(void **)p = D_089BDB28;
    *(void **)p = D_089BE1D0;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 0x2C) = 0;
    *(int *)(p + 0x30) = 0;
    *(void **)p = D_089BE250;
    *(unsigned char *)(p + 0x18) = 4;
    *(int *)(p + 0x60) = 0;
    return p;
}
