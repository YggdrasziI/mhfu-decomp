/* unit_09A98E38: 0x09A98E38-0x09A98FE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A98E38_game_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62D8C;
extern char *D_08A62D90;

extern void func_09A99ED8_game_task(char *);
extern void func_09A9A208_game_task(char *, s32);
extern int func_088966C0(char *, u16);
extern s32 func_08883988(s32, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_088862A8(char *, s32);
extern void func_08885E3C(char *, s16);

void func_09A98E38_game_task(char *arg0, s32 arg1) {
    func_09A99ED8_game_task(arg0);
    if (*(volatile u8 *)(arg0 + 0x1D5) != 1) {
        *(u8 *)(arg0 + 0x1D5) += 1;
        *(s32 *)(arg0 + 0x414) = 0x1E;
        *(s16 *)(arg0 + 0x630) = 0;
        func_088966C0(D_089CBBEC, 0x10);
        if (arg1 == 2) {
            if ((s32)(*(u16 *)(arg0 + 0x1E6) == D_089CC438->unk28) == 1) {
                func_08883988(D_08A62D8C, 0, 0x23, 0, 0, 0, 0, 0, 0);
            }
            *(u8 *)(arg0 + 0x1D6) = 0;
            return;
        }
    }
    if (*(u16 *)(arg0 + 0x324) != 0x33) {
        func_088D5C74(arg0, 0x33, 4, 0);
    }
    if (arg1 == 2) {
        if (*(u16 *)(arg0 + 0x1E6) == D_089CC438->unk28 && *(u8 *)(arg0 + 0x1D6) == 0) {
            *(u8 *)(arg0 + 0x1D6) = 1;
            if ((s32)((*(u32 *)(arg0 + 0x111C) & 0x80) != 0) == 1) {
                *(u32 *)(arg0 + 0x111C) &= ~0x80;
                func_088862A8(D_08A62D90, 4);
                func_08885E3C(D_08A62D90, 0x18F8);
            }
        }
    }
    if (arg1 == 1) {
        if (*(s32 *)(arg0 + 0x414) <= 0) {
            func_09A9A208_game_task(arg0, 0);
        } else {
            *(s32 *)(arg0 + 0x414) -= 1;
        }
    } else {
        func_09A9A208_game_task(arg0, 0);
    }
}
