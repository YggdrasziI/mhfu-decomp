/* unit_09A679D8: 0x09A679D8-0x09A67E30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A679D8_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09A679D8_game_task: picks the pair of halfwords at +0x324/+0x326
 * from the state of the object and of the global record (D_089CC438), then
 * stores the parameters and, for the local entity, calls virtual method 0x54.
 * VObj is a placeholder class.
 *
 * The final virtual call passes 1 as its first argument: the original leaves
 * $a1 holding the constant 1 of the preceding compare.
 */
typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;

extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088DAE98(UnkObj_A *, s32);

static inline s32 is_self(UnkObj_A *o)
{
    if (o->unk1E6 == D_089CC438->unk28) {
        return 1;
    }
    return 0;
}

void func_09A679D8_game_task(Unk09A652A0 *o, s32 a1, s32 a2, s32 a3)
{
    u8 k;
    Unk09A4F060_0 *v;

    if (o->unk29C != 0) {
        o->unk324[0] = 0x18;
        o->unk324[1] = 0x7C;
        goto end;
    }
    if ((s32)((o->unk410 & 8) != 0) != 0) {
        o->unk324[0] = 0x3E9;
        o->unk324[1] = 0x44D;
        goto end;
    }
    v = D_09A4F060->unk0;
    if (v != 0 && o->unk29A == D_089CC438->unk6AF0E) {
        k = v->vfunc_28()->unk3C;
    } else {
        k = 0;
    }
    if (k == 1) {
        if (func_088D6A1C(o, 0x7A) != 1 && func_088D6A1C(o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1) {
            if ((!is_self(o) && !(o->unk424 & 0x80)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x624) == 0)) {
                o->unk324[0] = 0x15;
                o->unk324[1] = 0x79;
                goto end;
            }
        }
    }
    if (k == 2) {
        if (func_088D6A1C(o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1) {
            if ((!is_self(o) && !(o->unk424 & 0x80)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x624) == 0)) {
                o->unk324[0] = 0x15;
                o->unk324[1] = 0x79;
                goto end;
            }
        }
    }
    if (k == 3) {
        if (func_088D6A1C(o, 0x7E) != 1 && func_088D6A1C(o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1) {
            if ((!is_self(o) && !(o->unk424 & 0x100)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x626) == 0)) {
                o->unk324[0] = 0x1AF;
                o->unk324[1] = 0x213;
                goto end;
            }
        }
    }
    if (k == 4) {
        if (func_088D6A1C(o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1) {
            if ((!is_self(o) && !(o->unk424 & 0x100)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x626) == 0)) {
                o->unk324[0] = 0x1AF;
                o->unk324[1] = 0x213;
                goto end;
            }
        }
    }
    if (o->unk62E < 0x4C) {
        o->unk324[0] = 0x193;
        o->unk324[1] = 0x1F7;
    } else {
        o->unk324[0] = 1;
        o->unk324[1] = 0x65;
    }
end:
    o->unk334[0] = a1 / 2;
    *(s16 *)((char *)o + 0x336) = a1 / 2;
    o->unk32C[0] = a2;
    *(s16 *)((char *)o + 0x32E) = a2;
    o->unk298 = 0;
    o->unk299 = 0;
    if (is_self(o) == 1 && a3 == 0) {
        ((Unk088CE05C *)o)->vfunc_54(1, 0, 0, 0);
    }
}

}
