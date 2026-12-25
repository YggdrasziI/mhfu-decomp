/* unit_09A8FAF0: 0x09A8FAF0-0x09A8FE98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8FAF0_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern Unk08A631A0 *D_08A631A0;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C60CA0(char *, s32, s32, s32, s32, float);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A908D8_game_task(Unk09A652A0 *);
extern void func_09A908F0_game_task(Unk09A652A0 *);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A90C20_game_task(Unk09A652A0 *);

void func_09A8FAF0_game_task(Unk09A652A0 *p, s32 arg1) {
    p->unk1D6 += 1;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk1D7 = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 1);
        p->unk410 &= ~8;
        p->unk458 = 0;
        p->unk446 = 0;
        func_09A908D8_game_task(p);
        func_09A908F0_game_task(p);
        if (arg1 == 0) {
            func_088D5C74((UnkObj_A *)p, 0xE0, 4, 0);
            p->unk3F4 = 0;
            p->unk1D6 = 0;
            func_09C60CA0((char *)p, 5, 0, 2, 0, 0.75f);
            p->unk113C = 0x96;
            if (func_088D6A1C((UnkObj_A *)p, 1) == 1) {
                p->unk113C /= 2;
            } else if (func_088D6A1C((UnkObj_A *)p, 3) == 1) {
                p->unk113C *= 2;
            }
            p->unk35E = 2;
        } else {
            p->unk1D5 = 2;
            if (p->unk113C <= 0) {
                p->unk113C = 0;
            }
            func_088D5C74((UnkObj_A *)p, 0xD2, 2, 0x96);
            return;
        }
        break;
    case 1:
        p->unk35E = 2;
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5 += 1;
            func_088D5C74((UnkObj_A *)p, 0xD2, 2, 0x96);
            p->unk35E = 0;
        }
        if (p->unk1D5 < 3 && !(p->unk1D6 & 0x1F)) {
            func_09C60CA0((char *)p, 5, 0, 2, 0, 0.75f);
        }
        break;
    case 2:
        if (p->unk1D7 > 0) {
            p->unk1D7 -= 1;
        }
        if (p->unk484 & 0xF0F300) {
            if (p->unk1D7 == 0) {
                p->unk1D7 = 3;
                p->unk113C -= 1;
            }
        }
        if (--p->unk113C <= 0) {
            p->unk1D5 += 1;
            func_088D5C74((UnkObj_A *)p, 0xCF, 0, 0);
            p->unk35E = 2;
            break;
        }
        if (p->unk324 == 0xD2 && func_08864408(&p->unk80, 0, 170.0f) != 0 &&
            !(func_088900C4(D_08A631A0, 1) & 0x3F)) {
            func_088D5C74((UnkObj_A *)p, 0xDF, 0, 0);
        } else if (!(p->unk80.unk10[0].unk2C & 1) && p->unk324 == 0xDF) {
            func_088D5C74((UnkObj_A *)p, 0xD2, 4, 0xAA);
        }
        if (p->unk1D5 < 3 && !(p->unk1D6 & 0x1F)) {
            func_09C60CA0((char *)p, 5, 0, 2, 0, 0.75f);
        }
        break;
    case 3:
    default:
        p->unk35E = 2;
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 4, 0);
            func_09A90C20_game_task(p);
        }
        break;
    }
}
