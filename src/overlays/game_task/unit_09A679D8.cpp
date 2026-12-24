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
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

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
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54(s32, s32, s32, s32);
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;

extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088DAE98(char *, s32);

static inline s32 is_self(char *o)
{
    if (*(u16 *)(o + 0x1E6) == D_089CC438->unk28) {
        return 1;
    }
    return 0;
}

void func_09A679D8_game_task(char *o, s32 a1, s16 a2, s32 a3)
{
    u8 k;
    Unk09A4F060_0 *v;

    if (*(u8 *)(o + 0x29C) != 0) {
        *(u16 *)(o + 0x324) = 0x18;
        *(u16 *)(o + 0x326) = 0x7C;
        goto end;
    }
    if ((s32)((*(u32 *)(o + 0x410) & 8) != 0) != 0) {
        *(u16 *)(o + 0x324) = 0x3E9;
        *(u16 *)(o + 0x326) = 0x44D;
        goto end;
    }
    v = D_09A4F060->unk0;
    if (v != 0 && *(u16 *)(o + 0x29A) == D_089CC438->unk6AF0E) {
        k = v->vfunc_28()->unk3C;
    } else {
        k = 0;
    }
    if (k == 1) {
        if (func_088D6A1C((UnkObj_A *)o, 0x7A) != 1 && func_088D6A1C((UnkObj_A *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1) {
            if ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x80)) || (is_self(o) == 1 && *(u16 *)(o + 0x624) == 0)) {
                *(u16 *)(o + 0x324) = 0x15;
                *(u16 *)(o + 0x326) = 0x79;
                goto end;
            }
        }
    }
    if (k == 2) {
        if (func_088D6A1C((UnkObj_A *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1) {
            if ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x80)) || (is_self(o) == 1 && *(u16 *)(o + 0x624) == 0)) {
                *(u16 *)(o + 0x324) = 0x15;
                *(u16 *)(o + 0x326) = 0x79;
                goto end;
            }
        }
    }
    if (k == 3) {
        if (func_088D6A1C((UnkObj_A *)o, 0x7E) != 1 && func_088D6A1C((UnkObj_A *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1) {
            if ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x100)) || (is_self(o) == 1 && *(u16 *)(o + 0x626) == 0)) {
                *(u16 *)(o + 0x324) = 0x1AF;
                *(u16 *)(o + 0x326) = 0x213;
                goto end;
            }
        }
    }
    if (k == 4) {
        if (func_088D6A1C((UnkObj_A *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1) {
            if ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x100)) || (is_self(o) == 1 && *(u16 *)(o + 0x626) == 0)) {
                *(u16 *)(o + 0x324) = 0x1AF;
                *(u16 *)(o + 0x326) = 0x213;
                goto end;
            }
        }
    }
    if (*(s16 *)(o + 0x62E) < 0x4C) {
        *(u16 *)(o + 0x324) = 0x193;
        *(u16 *)(o + 0x326) = 0x1F7;
    } else {
        *(u16 *)(o + 0x324) = 1;
        *(u16 *)(o + 0x326) = 0x65;
    }
end:
    *(s16 *)(o + 0x334) = a1 / 2;
    *(s16 *)(o + 0x336) = a1 / 2;
    *(s16 *)(o + 0x32C) = a2;
    *(s16 *)(o + 0x32E) = a2;
    *(u8 *)(o + 0x298) = 0;
    *(u8 *)(o + 0x299) = 0;
    if (is_self(o) == 1 && a3 == 0) {
        ((VObj *)o)->vfunc_54(1, 0, 0, 0);
    }
}

}
