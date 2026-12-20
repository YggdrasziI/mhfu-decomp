/* unit_09AFEB90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFEB90_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern char D_09B0E1A0_lobby_task[];
extern char D_09B0E1D8_lobby_task[];

extern void func_09AF57C0_lobby_task(u8, u16, char *, f32, char *, char *);

void func_09AFEB90_lobby_task(char *o) {
    s32 i;

    if (*(s16 *)(o + 0x3E) < *(u16 *)(o + 0x3C)) {
        *(s32 *)(o + 4) &= ~1;
        return;
    }
    if (*(u16 *)(o + 0x3C) > 3 && (*(u16 *)(o + 0x3C) & 1) == 0) {
        for (i = 0; i < 2; i++) {
            func_09AF57C0_lobby_task(*(u8 *)(o + 0x38) - 1, *(u16 *)(o + 0x40), o + 0x50, *(f32 *)(o + 0x48),
                                     D_09B0E1A0_lobby_task, D_09B0E1D8_lobby_task);
        }
    }
}
