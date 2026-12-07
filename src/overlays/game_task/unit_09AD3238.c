/* unit_09AD3238: 0x09AD3238-0x09AD3370, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3238_game_task.
 */

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 pad : 6;
} Flags;

extern s32 D_09A4F0C4;
extern char D_09BB89B0_game_task[];
extern s8 D_09BB8B02_game_task[];
extern u8 D_09BCCA8C_game_task[];

extern char *func_088DCEBC(s32, s32);

void func_09AD3238_game_task(char *p) {
    s32 off;
    u8 v;
    s8 i;
    char *o;

    off = *(u8 *)(p + 0x1E8) * 0x1D0;
    if (((Flags *)(D_09BB89B0_game_task + off + 0x5C))->b1 == 0) {
        return;
    }
    v = D_09BCCA8C_game_task[*(s8 *)(D_09BB8B02_game_task + off) * 8];
    if (*(u8 *)(p + 0x544) == 1 && *(u8 *)(p + 0x545) == v) {
        i = 0;
        do {
            o = func_088DCEBC(D_09A4F0C4, i);
            if (o != 0 && *(u16 *)(o + 0x1138) != 0) {
                return;
            }
        } while (++i < 4);
        *(u8 *)(p + 0x544) = 0;
        *(u8 *)(p + 0x545) = 0;
        *(u8 *)(p + 0x53D) = 0;
        return;
    }
    i = 0;
    do {
        o = func_088DCEBC(D_09A4F0C4, i);
        if (o != 0 && *(u16 *)(o + 0x1138) != 0) {
            *(u8 *)(p + 0x547) = 1;
            return;
        }
    } while (++i < 4);
}
