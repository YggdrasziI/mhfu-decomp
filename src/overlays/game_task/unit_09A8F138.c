/* unit_09A8F138: 0x09A8F138-0x09A8F258, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8F138_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08865F8C(UnkObj_A *, s32, s32, s32, s32, char *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_08865A64(UnkObj_A *, u32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09A8F138_game_task(Unk09A652A0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        if (p->unk1E8 == 1) {
            func_088D5C74((UnkObj_A *)p, 0x58A, 0, 0);
        } else {
            func_088D5C74((UnkObj_A *)p, 0x585, 0, 0);
        }
        func_08865CEC((UnkObj_A *)p, 0);
        func_08865F8C((UnkObj_A *)p, 0x67, 0, func_08866284((UnkObj_A *)p), 0, (char *)&p->unk200, 1, 0, 0);
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 1);
        func_08865A64((UnkObj_A *)p, 0x8000);
        return;
    case 1:
        break;
    }
    if (!(p->unk80.unk10[0].unk2C & 1)) {
        if (p->unk1E8 == 1) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 6, 0);
        } else {
            func_09A67778_game_task((UnkObj_A *)p, 2, 0xC, 0);
        }
    }
}
