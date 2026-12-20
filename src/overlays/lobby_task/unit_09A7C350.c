/* unit_09A7C350: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C350_lobby_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
extern char *D_09A0B544;
extern s32 D_08A62D8C;
extern void func_0889A024(char *);
extern void func_0889A044(char *);
extern void func_0889A064(char *);
extern void func_0889A080(char *);
extern s32 func_08883988(s32, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_088855C4(s32, s32, s32, s32);

static inline s32 ok(void) {
    return (*(u8 *)(D_09A0B544 + 0x1AF4) != 0) ^ 1;
}

s32 func_09A7C350_lobby_task(char *o) {
    switch (*(s8 *)(o + 0x10)) {
    case 0:
        func_0889A044(D_09A0B544);
        *(u8 *)(o + 0x12D98) = 1;
        (*(s8 *)(o + 0x10))++;
        break;
    case 1:
        if ((s32)(*(s32 *)(D_09A0B544 + 0x12C0) != 0) == 0) {
            *(u8 *)(o + 0x12D98) = 0;
            if (ok() != 0) {
                *(s8 *)(o + 0x10) = 0;
                return 1;
            }
            *(s8 *)(o + 0x10) = 0;
            return 0;
        }
        break;
    }
    return 2;
}
