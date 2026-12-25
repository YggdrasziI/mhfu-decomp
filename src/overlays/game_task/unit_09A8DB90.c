/* unit_09A8DB90: 0x09A8DB90-0x09A8DEA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8DB90_game_task.
 */
#include "unk_main.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_08865A64(UnkObj_A *, u32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09AA8F10_game_task(Unk09A652A0 *);
extern void func_09BA8E40_game_task(Unk09A652A0 *);

void func_09A8DB90_game_task(Unk09A652A0 *p, s32 a1) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        if (a1 == 0) {
            switch (p->unk1E8) {
            case 0:
            case 7:
                func_088D5C74((UnkObj_A *)p, 0x584, 3, 0);
                break;
            case 4:
                func_088D5C74((UnkObj_A *)p, 0x3ED, 2, 0);
                break;
            case 3:
            case 9:
                func_088D5C74((UnkObj_A *)p, 0x3ED, 2, 0);
                break;
            }
        } else {
            switch (p->unk1E8) {
            case 0:
            case 7:
                func_088D5C74((UnkObj_A *)p, 0x584, 6, 0x28);
                break;
            case 4:
            case 3:
                func_088D5C74((UnkObj_A *)p, 0x3EE, 2, 0);
                break;
            case 9:
                if (a1 == 1) {
                    func_088D5C74((UnkObj_A *)p, 0x3EE, 2, 0);
                } else {
                    func_088D5C74((UnkObj_A *)p, 0x3ED, 4, 4);
                }
                break;
            case 1:
                func_088D5C74((UnkObj_A *)p, 0x58A, 2, 0);
                break;
            }
        }
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        func_08865A64((UnkObj_A *)p, 0x8000);
        p->unk410 |= 8;
        return;
    case 1:
        break;
    }
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1
        || (s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
        if (p->unk3F4 > 0x12 && !(*(u32 *)&p->unk480 & 0x200)) {
            func_09A67778_game_task((UnkObj_A *)p, 2, 8, 0);
            return;
        }
    }
    switch (p->unk1E8) {
    case 3:
    case 9:
    case 4:
        if (p->unk324 == 0x3ED && !(p->unk80.unk10[0].unk2C & 1)) {
            func_088D5C74((UnkObj_A *)p, 0x3EE, 2, 0);
        }
        if (p->unk3F4 > 0x12) {
            func_09AA8F10_game_task(p);
        } else if (p->unk1E8 == 4) {
            func_09BA8E40_game_task(p);
        }
        break;
    case 0:
    case 7:
        if (p->unk3F4 > 0x12) {
            func_09AA8F10_game_task(p);
        }
        break;
    }
}
