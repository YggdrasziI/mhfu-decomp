/* unit_09A9D9D0: 0x09A9D9D0-0x09A9DAC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9D9D0_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern s32 func_09AAD280_game_task(UnkObj_A *);

void func_09A9D9D0_game_task(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        *(s32 *)((char *)p + 0x3F4) = 0;
        p->unk414 = 0;
        func_088D5C74(p, 7, 2, 0);
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_09AAD280_game_task(p);
        break;
    default:
    case 1:
        if (!(p->unkBC & 1)) {
            if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
                func_09A67778_game_task(p, 0, 0x18, 0xC);
            } else {
                (p->unk1D5)++;
                func_088D5C74(p, 8, 6, 0);
            }
        }
        break;
    case 2:
        break;
    }
}
