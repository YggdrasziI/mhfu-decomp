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

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual char *vfunc_28();
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;

extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088DAE98(char *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C59158(char *, u8, u8, f32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A8B328_game_task(char *, u16, u16);
extern void func_09AA4CD0_game_task(char *);
extern void func_09AA5170_game_task(Unk09A652A0 *, s32, s32);

static inline s32 is_self(char *o)
{
    if (*(u16 *)(o + 0x1E6) == D_089CC438->unk28) {
        return 1;
    }
    return 0;
}

void func_09A9B0E0_game_task(char *o, s32 a1)
{
    u8 k;

    switch (*(u16 *)(o + 0x324)) {
    case 0x193:
        if (*(s16 *)(o + 0x62E) > 0x4B) {
            func_088D5C74((UnkObj_A *)o, 1, 4, 0);
        }
    case 1:
    case 0x3F:
        k = (((VObj *)D_09A4F060->unk0))->vfunc_28()[0x3C];
        if (k == 1) {
            if (func_088D6A1C((UnkObj_A *)o, 0x7A) != 1 && func_088D6A1C((UnkObj_A *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1) {
                if ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x80)) || (is_self(o) == 1 && *(u16 *)(o + 0x624) == 0)) {
                    func_088D5C74((UnkObj_A *)o, 0x15, 2, 0);
                    break;
                }
            }
        } else if (k == 2) {
            if (func_088D6A1C((UnkObj_A *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1) {
                if ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x80)) || (is_self(o) == 1 && *(u16 *)(o + 0x624) == 0)) {
                    func_088D5C74((UnkObj_A *)o, 0x15, 2, 0);
                    break;
                }
            }
        } else if (k == 3) {
            if (func_088D6A1C((UnkObj_A *)o, 0x7E) != 1 && func_088D6A1C((UnkObj_A *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1) {
                if ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x100)) || (is_self(o) == 1 && *(u16 *)(o + 0x626) == 0)) {
                    func_088D5C74((UnkObj_A *)o, 0x1AF, 2, 0);
                    break;
                }
            }
        } else if (k == 4) {
            if (func_088D6A1C((UnkObj_A *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1) {
                if ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x100)) || (is_self(o) == 1 && *(u16 *)(o + 0x626) == 0)) {
                    func_088D5C74((UnkObj_A *)o, 0x1AF, 2, 0);
                    break;
                }
            }
        }
        if (*(s16 *)(o + 0x62E) < 0x4C) {
            if (*(u16 *)(o + 0x324) != 0x193) {
                func_088D5C74((UnkObj_A *)o, 0x193, 6, 0);
            }
        } else if (*(s32 *)(o + 0x3F4) >= 0xF0 && *(u8 *)(o + 0x4E0) == 1 && *(u16 *)(o + 0x324) != 0x3F) {
            func_088D5C74((UnkObj_A *)o, 0x3F, 2, 0);
        }
        break;
    case 0x15:
        if (!(*(u16 *)(o + 0xBC) & 1)) {
            func_088D5C74((UnkObj_A *)o, 5, 4, 0x90);
        }
        break;
    case 5:
        if ((D_089CC438->unk1C & 0x1F) == 0) {
            func_09C59158(o, 8, 0x14, 0.1f);
        }
        k = (((VObj *)D_09A4F060->unk0))->vfunc_28()[0x3C];
        if (k == 1) {
            if (!(func_088D6A1C((UnkObj_A *)o, 0x7A) != 1 && func_088D6A1C((UnkObj_A *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1 &&
                  ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x80)) || (is_self(o) == 1 && *(u16 *)(o + 0x624) == 0)))) {
                func_088D5C74((UnkObj_A *)o, 6, 4, 0);
            }
        } else if (k == 2) {
            if (!(func_088D6A1C((UnkObj_A *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1 &&
                  ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x80)) || (is_self(o) == 1 && *(u16 *)(o + 0x624) == 0)))) {
                func_088D5C74((UnkObj_A *)o, 6, 4, 0);
            }
        }
        break;
    case 6:
        if (!(*(u16 *)(o + 0xBC) & 1)) {
            func_09A677F8_game_task((UnkObj_A *)o, 0, 6, 0);
        }
        break;
    case 0x1AF:
        k = (((VObj *)D_09A4F060->unk0))->vfunc_28()[0x3C];
        if (k == 3) {
            if (!(func_088D6A1C((UnkObj_A *)o, 0x7E) != 1 && func_088D6A1C((UnkObj_A *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1 &&
                  ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x100)) || (is_self(o) == 1 && *(u16 *)(o + 0x626) == 0)))) {
                func_088D5C74((UnkObj_A *)o, 1, 2, 0);
            }
        } else if (k == 4) {
            if (!(func_088D6A1C((UnkObj_A *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1 &&
                  ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x100)) || (is_self(o) == 1 && *(u16 *)(o + 0x626) == 0)))) {
                func_088D5C74((UnkObj_A *)o, 1, 2, 0);
            }
        }
        break;
    case 0x3E9:
        if ((s32)((*(u32 *)(o + 0x410) & 8) != 0) == 1 && *(u8 *)(o + 0x5F3) == 1 && *(u8 *)(o + 0x1E8) != 10) {
            func_09A8B328_game_task(o, 0x3ED, 0x3EE);
        }
        break;
    }
    switch (*(u8 *)(o + 0x1E8)) {
    case 1:
    case 5:
        func_09AA4CD0_game_task(o);
        break;
    }
    if (a1 == 1) {
        func_09AA5170_game_task((Unk09A652A0 *)o, 0, 1);
    } else {
        func_09AA5170_game_task((Unk09A652A0 *)o, 0, 0);
    }
}

}
