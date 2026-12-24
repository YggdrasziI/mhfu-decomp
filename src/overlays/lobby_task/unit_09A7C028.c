/* unit_09A7C028: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C028_lobby_task.
 */
#include "unk_net.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
extern Unk09A0B544 *D_09A0B544;
extern s32 D_08A62D8C;
extern void func_0889A024(Unk09A0B544 *);
extern void func_0889A044(Unk09A0B544 *);
extern void func_0889A064(Unk09A0B544 *);
extern void func_0889A080(Unk09A0B544 *);
extern s32 func_08883988(s32, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_088855C4(s32, s32, s32, s32);

s32 func_09A7C028_lobby_task(char *o) {
    switch (*(s8 *)(o + 0x10)) {
    case 0:
        func_0889A024(D_09A0B544);
        (*(s8 *)(o + 0x10))++;
        break;
    case 1:
        if ((s32)(D_09A0B544->unk12C0 != 0) != 0) {
            break;
        }
        (*(s8 *)(o + 0x10))++;
    case 2:
        func_0889A064(D_09A0B544);
        (*(s8 *)(o + 0x10))++;
        break;
    case 3:
        if ((s32)(D_09A0B544->unk12C0 != 0) != 0) {
            break;
        }
        (*(s8 *)(o + 0x10))++;
    case 4:
        func_0889A080(D_09A0B544);
        (*(s8 *)(o + 0x10))++;
        break;
    case 5:
        if ((s32)(D_09A0B544->unk12C0 != 0) != 0) {
            break;
        }
        func_08883988(D_08A62D8C, 3, 0x1F, 0, 0, 0, 0, 0, 0);
        (*(s8 *)(o + 0x10))++;
        break;
    case 6:
        if (func_088855C4(D_08A62D8C, 3, 0, 0) == 0) {
            *(s8 *)(o + 0x10) = 0;
            return 0;
        }
        break;
    }
    return 2;
}
