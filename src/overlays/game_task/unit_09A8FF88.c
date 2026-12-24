/* unit_09A8FF88: 0x09A8FF88-0x09A90090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8FF88_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A908D8_game_task(char *);
extern void func_09A908F0_game_task(char *);
extern void func_09A90900_game_task(char *, s32);

void func_09A8FF88_game_task(char *p, s32 a1) {
    if (*(u16 *)(p + 0x324) != 0x33) {
        func_088D5C74((UnkObj_A *)p, 0x33, 4, 0);
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 1:
        break;
    case 2:
        goto check;
    default:
        *(u8 *)(p + 0x1D5) = *(volatile u8 *)(p + 0x1D5) + 1;
        if (a1 == 0) {
            *(s16 *)(p + 0x458) = 0;
            *(s16 *)(p + 0x446) = 0;
            func_09A908D8_game_task(p);
            func_09A908F0_game_task(p);
            *(s16 *)(p + 0x1146) = 0x384;
            *(s16 *)(p + 0x468) = 0;
            *(s16 *)(p + 0x620) = 0;
            *(s32 *)(p + 0x414) = 15;
        } else {
            *(s32 *)(p + 0x414) = 0;
        }
        *(u32 *)(p + 0x410) &= ~8;
        break;
    }
    if (--*(s32 *)(p + 0x414) > 0) {
        return;
    }
    *(u8 *)(p + 0x1D5) += 1;
check:
    if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
        func_09A90900_game_task(p, 0);
    }
}
