/* unit_09A9B0E0: 0x09A9B0E0-0x09A9B948, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9B0E0_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;

extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088DAE98(UnkObj_A *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C59158(UnkObj_A *, u8, u8, f32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A8B328_game_task(UnkObj_A *, u16, u16);
extern void func_09AA4CD0_game_task(Unk09A652A0 *);
extern void func_09AA5170_game_task(Unk09A652A0 *, s32, s32);

static inline s32 is_self(UnkObj_A *o)
{
    if (o->unk1E6 == D_089CC438->unk28) {
        return 1;
    }
    return 0;
}

void func_09A9B0E0_game_task(Unk09A652A0 *o, s32 a1)
{
    u8 k;

    switch (o->unk324) {
    case 0x193:
        if (o->unk62E > 0x4B) {
            func_088D5C74((UnkObj_A *)(char *)o, 1, 4, 0);
        }
    case 1:
    case 0x3F:
        k = D_09A4F060->unk0->vfunc_28()->unk3C;
        if (k == 1) {
            if (func_088D6A1C((UnkObj_A *)(char *)o, 0x7A) != 1 && func_088D6A1C((UnkObj_A *)(char *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1) {
                if ((!is_self(o) && !(o->unk424 & 0x80)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x624) == 0)) {
                    func_088D5C74((UnkObj_A *)(char *)o, 0x15, 2, 0);
                    break;
                }
            }
        } else if (k == 2) {
            if (func_088D6A1C((UnkObj_A *)(char *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1) {
                if ((!is_self(o) && !(o->unk424 & 0x80)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x624) == 0)) {
                    func_088D5C74((UnkObj_A *)(char *)o, 0x15, 2, 0);
                    break;
                }
            }
        } else if (k == 3) {
            if (func_088D6A1C((UnkObj_A *)(char *)o, 0x7E) != 1 && func_088D6A1C((UnkObj_A *)(char *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1) {
                if ((!is_self(o) && !(o->unk424 & 0x100)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x626) == 0)) {
                    func_088D5C74((UnkObj_A *)(char *)o, 0x1AF, 2, 0);
                    break;
                }
            }
        } else if (k == 4) {
            if (func_088D6A1C((UnkObj_A *)(char *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1) {
                if ((!is_self(o) && !(o->unk424 & 0x100)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x626) == 0)) {
                    func_088D5C74((UnkObj_A *)(char *)o, 0x1AF, 2, 0);
                    break;
                }
            }
        }
        if (o->unk62E < 0x4C) {
            if (o->unk324 != 0x193) {
                func_088D5C74((UnkObj_A *)(char *)o, 0x193, 6, 0);
            }
        } else if (o->unk3F4 >= 0xF0 && *(u8 *)((char *)o + 0x4E0) == 1 && o->unk324 != 0x3F) {
            func_088D5C74((UnkObj_A *)(char *)o, 0x3F, 2, 0);
        }
        break;
    case 0x15:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_088D5C74((UnkObj_A *)(char *)o, 5, 4, 0x90);
        }
        break;
    case 5:
        if ((D_089CC438->unk1C & 0x1F) == 0) {
            func_09C59158(o, 8, 0x14, 0.1f);
        }
        k = D_09A4F060->unk0->vfunc_28()->unk3C;
        if (k == 1) {
            if (!(func_088D6A1C((UnkObj_A *)(char *)o, 0x7A) != 1 && func_088D6A1C((UnkObj_A *)(char *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1 &&
                  ((!is_self(o) && !(o->unk424 & 0x80)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x624) == 0)))) {
                func_088D5C74((UnkObj_A *)(char *)o, 6, 4, 0);
            }
        } else if (k == 2) {
            if (!(func_088D6A1C((UnkObj_A *)(char *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1 &&
                  ((!is_self(o) && !(o->unk424 & 0x80)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x624) == 0)))) {
                func_088D5C74((UnkObj_A *)(char *)o, 6, 4, 0);
            }
        }
        break;
    case 6:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)(char *)o, 0, 6, 0);
        }
        break;
    case 0x1AF:
        k = D_09A4F060->unk0->vfunc_28()->unk3C;
        if (k == 3) {
            if (!(func_088D6A1C((UnkObj_A *)(char *)o, 0x7E) != 1 && func_088D6A1C((UnkObj_A *)(char *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1 &&
                  ((!is_self(o) && !(o->unk424 & 0x100)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x626) == 0)))) {
                func_088D5C74((UnkObj_A *)(char *)o, 1, 2, 0);
            }
        } else if (k == 4) {
            if (!(func_088D6A1C((UnkObj_A *)(char *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1 &&
                  ((!is_self(o) && !(o->unk424 & 0x100)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x626) == 0)))) {
                func_088D5C74((UnkObj_A *)(char *)o, 1, 2, 0);
            }
        }
        break;
    case 0x3E9:
        if ((s32)((o->unk410 & 8) != 0) == 1 && o->unk5F3 == 1 && o->unk1E8 != 10) {
            func_09A8B328_game_task(o, 0x3ED, 0x3EE);
        }
        break;
    }
    switch (o->unk1E8) {
    case 1:
    case 5:
        func_09AA4CD0_game_task((Unk09A652A0 *)o);
        break;
    }
    if (a1 == 1) {
        func_09AA5170_game_task((Unk09A652A0 *)(char *)o, 0, 1);
    } else {
        func_09AA5170_game_task((Unk09A652A0 *)(char *)o, 0, 0);
    }
}

}
