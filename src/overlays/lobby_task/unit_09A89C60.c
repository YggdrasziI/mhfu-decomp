/* unit_09A89C60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89C60_lobby_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u16 *D_089B1F40;
extern s32 func_09A8A778_lobby_task(char *, u16);

typedef struct Lists {
    char pad0[0x80];
    u16 id[13][80];
    u8 f8A0[13];
    u8 f8AD[13];
    u8 count[14];
    s16 f8C8;
    s16 f8CA;
} Lists;

void func_09A89C60_lobby_task(Lists *o) {
    s32 i;
    s32 j;
    s32 n;
    u16 *src;

    o->f8C8 = 0;
    o->f8CA = 0;
    for (i = 0; i < 13; i++) {
        o->count[i] = 0;
        o->f8A0[i] = 0;
        o->f8AD[i] = 0;
    }
    for (i = 0; i < 13; i++) {
        for (j = 0; j < 80; j++) {
            o->id[i][j] = 0;
        }
    }
    src = D_089B1F40;
    n = 0;
    for (i = 0; i < 80; i++, src++) {
        if (*src == 0) {
            break;
        }
        if (func_09A8A778_lobby_task((char *)o, *src) != 1) {
            o->id[0][n] = *src;
            n++;
        }
    }
    o->count[0] = n;
}
