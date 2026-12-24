/* unit_09A68230: 0x09A68230-0x09A68600, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68230_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_game.h"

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
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;

extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088DAE98(char *, s32);
extern void func_088D5C2C(char *, s32, s32, s32, s32);

static inline s32 is_self(char *o)
{
    if (*(u16 *)(o + 0x1E6) == D_089CC438->unk28) {
        return 1;
    }
    return 0;
}

void func_09A68230_game_task(char *o, s32 a1, s32 a2)
{
    u16 b;
    u16 a;
    u8 k;
    VObj *v;

    if (*(u8 *)(o + 0x29C) != 0) {
        a = 0x18;
        b = 0x7C;
        goto end;
    }
    if ((s32)((*(u32 *)(o + 0x410) & 8) != 0) != 0) {
        a = 0x3E9;
        b = 0x44D;
        goto end;
    }
    v = ((VObj *)D_09A4F060->unk0);
    if (v != 0 && *(u16 *)(o + 0x29A) == D_089CC438->unk6AF0E) {
        k = v->vfunc_28()[0x3C];
    } else {
        k = 0;
    }
    if (k == 1) {
        if (func_088D6A1C((UnkObj_A *)o, 0x7A) != 1 && func_088D6A1C((UnkObj_A *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1) {
            if ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x80)) || (is_self(o) == 1 && *(u16 *)(o + 0x624) == 0)) {
                a = 0x15;
                b = 0x79;
                goto end;
            }
        }
    }
    if (k == 2) {
        if (func_088D6A1C((UnkObj_A *)o, 0x7B) != 1 && (u8)func_088DAE98(o, 0x100) != 1) {
            if ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x80)) || (is_self(o) == 1 && *(u16 *)(o + 0x624) == 0)) {
                a = 0x15;
                b = 0x79;
                goto end;
            }
        }
    }
    if (k == 3) {
        if (func_088D6A1C((UnkObj_A *)o, 0x7E) != 1 && func_088D6A1C((UnkObj_A *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1) {
            if ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x100)) || (is_self(o) == 1 && *(u16 *)(o + 0x626) == 0)) {
                a = 0x1AF;
                b = 0x213;
                goto end;
            }
        }
    }
    if (k == 4) {
        if (func_088D6A1C((UnkObj_A *)o, 0x7F) != 1 && (u8)func_088DAE98(o, 0x80) != 1) {
            if ((!is_self(o) && !(*(u16 *)(o + 0x424) & 0x100)) || (is_self(o) == 1 && *(u16 *)(o + 0x626) == 0)) {
                a = 0x1AF;
                b = 0x213;
                goto end;
            }
        }
    }
    if (*(s16 *)(o + 0x62E) < 0x4C) {
        a = 0x193;
        b = 0x1F7;
    } else {
        a = 1;
        b = 0x65;
    }
end:
    func_088D5C2C(o, a, a1, a2, 0);
    func_088D5C2C(o, b, a1, a2, 1);
}

}
