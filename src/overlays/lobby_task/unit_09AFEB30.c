/* unit_09AFEB30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFEB30_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AF57C0_lobby_task(u8, u16, char *, f32, char *, char *);

void func_09AFEB30_lobby_task(char *o, char *a1, char *a2) {
    if (*(u16 *)(o + 0x3C) > *(s16 *)(o + 0x3E)) {
        *(s32 *)(o + 4) &= ~1;
        return;
    }
    func_09AF57C0_lobby_task(*(u8 *)(o + 0x38) - 1, *(u16 *)(o + 0x40), o + 0x50, *(f32 *)(o + 0x48), a1, a2);
}
