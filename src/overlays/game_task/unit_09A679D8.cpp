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
        o->unk324 = 0x18;
        o->unk326 = 0x7C;
        goto end;
    }
    if ((s32)((o->unk410 & 8) != 0) != 0) {
        o->unk324 = 0x3E9;
        o->unk326 = 0x44D;
        goto end;
    }
    v = D_09A4F060->unk0;
    if (v != 0 && o->unk29A == D_089CC438->unk6AF0E) {
        k = v->vfunc_28()->unk3C;
    } else {
        k = 0;
    }
    if (k == 1) {
        if (func_088D6A1C((UnkObj_A *)(char *)o, 0x7A) != 1 && func_088D6A1C((UnkObj_A *)(char *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1) {
            if ((!is_self(o) && !(o->unk424 & 0x80)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x624) == 0)) {
                o->unk324 = 0x15;
                o->unk326 = 0x79;
                goto end;
            }
        }
    }
    if (k == 2) {
        if (func_088D6A1C((UnkObj_A *)(char *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1) {
            if ((!is_self(o) && !(o->unk424 & 0x80)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x624) == 0)) {
                o->unk324 = 0x15;
                o->unk326 = 0x79;
                goto end;
            }
        }
    }
    if (k == 3) {
        if (func_088D6A1C((UnkObj_A *)(char *)o, 0x7E) != 1 && func_088D6A1C((UnkObj_A *)(char *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1) {
            if ((!is_self(o) && !(o->unk424 & 0x100)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x626) == 0)) {
                o->unk324 = 0x1AF;
                o->unk326 = 0x213;
                goto end;
            }
        }
    }
    if (k == 4) {
        if (func_088D6A1C((UnkObj_A *)(char *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1) {
            if ((!is_self(o) && !(o->unk424 & 0x100)) || (is_self(o) == 1 && *(u16 *)((char *)o + 0x626) == 0)) {
                o->unk324 = 0x1AF;
                o->unk326 = 0x213;
                goto end;
            }
        }
    }
    if (o->unk62E < 0x4C) {
        o->unk324 = 0x193;
        o->unk326 = 0x1F7;
    } else {
        o->unk324 = 1;
        o->unk326 = 0x65;
    }
end:
    o->unk334 = a1 / 2;
    *(s16 *)((char *)o + 0x336) = a1 / 2;
    o->unk32C = a2;
    *(s16 *)((char *)o + 0x32E) = a2;
    o->unk298 = 0;
    o->unk299 = 0;
    if (is_self(o) == 1 && a3 == 0) {
        ((VObj *)(char *)o)->vfunc_54(1, 0, 0, 0);
    }
}

}
