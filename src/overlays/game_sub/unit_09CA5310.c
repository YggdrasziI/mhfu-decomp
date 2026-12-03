/* unit_09CA5310: 0x09CA5310-0x09CA53C0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA5310_game_sub.
 */

/* func_09CA5310_game_sub: maps the byte at 0x2B of p through the byte table
 * D_09CF4148_game_sub into out[0] (0xFF ends), sets out[1] for kind 2, stores
 * the byte at 0x2A minus a halfword of D_09CF4158_game_sub and steps 0x2B. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern u8 D_09CF4148_game_sub[];
extern u16 D_09CF4158_game_sub[];

void func_09CA5310_game_sub(char *p, u8 *out)
{
    u8 v;

    v = D_09CF4148_game_sub[*(u8 *)(p + 0x2B)];
    if (v == 0xFF) {
        out[0] = 0xFF;
        return;
    }
    out[0] = v;
    if (out[0] == 2) {
        switch (*(u8 *)(p + 0x2B)) {
        case 8:
        default:
            out[1] = 0;
            break;
        case 10:
            out[1] = 1;
            break;
        case 11:
            out[1] = 2;
            break;
        case 12:
            out[1] = 3;
            break;
        }
    }
    *(s16 *)(out + 2) = *(u8 *)(p + 0x2A) - D_09CF4158_game_sub[*(u8 *)(p + 0x2B)];
    *(u8 *)(p + 0x2B) += 1;
}
