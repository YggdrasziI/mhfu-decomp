/* unit_09C2C270: 0x09C2C270-0x09C2D2E0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2C270_game_sub.
 */
#include "unk_player.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C2C270_game_sub: reaction of an actor (obj) to a hit record (rec)
 * coming from an optional source (src): picks the reaction by the 6-bit kind
 * at rec + 0x2B (jump table), then plays effects selected by the flag word at
 * rec + 0x28. C++ for the virtual call at slot 0x7C (the actor's fields are
 * read through a plain data struct; a cast from the class keeps the address
 * obj + 0x1E9 in a saved register). Needs the speed setting (float constants
 * built with lui/ori). The float parameter of func_09C7BBA8_game_sub comes
 * before the s16 kind (it sets the order of the argument set-up). The inner
 * tests on kind == 6 are one-case switches (beql to the 0x10 call). */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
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
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual s32 vfunc_7C();
};

#define OB(o, off) (((u8 *)(o))[off])

typedef struct Rec {
    char pad00[0xC];
    u8 f0C;
    u8 f0D;
    u8 f0E;
    char pad0F[0x18 - 0xF];
    u16 f18;
    char pad1A[0x28 - 0x1A];
    u16 f28;
    char pad2A;
    u8 f2B;
    char pad2C[0x70 - 0x2C];
    s16 *f70;
    u8 f74;
} Rec;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09CB22F8_game_sub(void *, s32, s32, char *, float);
extern void func_09C58B48_game_sub(UnkObj_A *, u8, void *);
extern void func_09C7B588_game_sub(UnkObj_A *, u8, u8, u8, void *, u8, float);
extern void func_09C752D0_game_sub(void *, u8, float);
extern void func_09C75958_game_sub(void *, u8, float);
extern void func_09C85948_game_sub(void *, s32, s8, s8);
extern void func_09C79178_game_sub(void *, s32, s32, UnkObj_A *, float);
extern void func_09CB22E8_game_sub(void *, s32, float);
extern void func_09CB8DD0_game_sub(void *, s32);
extern void func_09C7BBA8_game_sub(UnkObj_A *, void *, u8, u8, float, s16, u8);
extern void func_09C58D68_game_sub(UnkObj_A *, s32, u8, u8, void *, float);
extern void func_09C58FA0_game_sub(UnkObj_A *, s16, u8, u8, void *, float);
extern void func_09C60CA0_game_sub(UnkObj_A *, u8, s32, s16, void *, float);
extern void func_08865F24(UnkObj_A *, void *, s16);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08865F8C(UnkObj_A *, s32, s32, s32, s32, void *, s32, s32, s32);
extern void func_09C60F18_game_sub(UnkObj_A *, u8, s32);
extern void func_09CB1C58_game_sub(UnkObj_A *, u8, float);
extern void func_09C6A498_game_sub(UnkObj_A *);

void func_09C2C270_game_sub(Unk09D19760 *a0, Rec *rec, UnkObj_A *src, UnkObj_A *obj, char *h)
{
    s32 cnt;
    s32 i;
    u8 id;
    u8 flag;
    u8 kind;
    u8 m;
    u8 k;
    s32 v;
    UnkObj_A *fp;
    u16 f;

    if ((rec->f2B & 0x3F) == 0) {
        return;
    }
    if (rec->f18 != D_089CC438->unk6AF0E) {
        return;
    }
    cnt = 0;
    for (i = 0; i < 4; i++) {
        if (func_088DCEBC(D_09A4F0C4, i) != 0) {
            cnt++;
        }
    }
    id = (rec->f70 != 0) ? *rec->f70 : 0xFF;
    v = 0;
    kind = 0xB;
    if (src != 0 && OB(src, 0x1E9) == 0) {
        switch (rec->f0C) {
        case 0:
            switch (rec->f0D) {
            case 0x61:
            case 0x60:
            case 5:
            case 4:
                break;
            default:
                kind = *(signed char *)&src->unk1E8;
                break;
            }
            break;
        case 6:
        case 0x18:
        case 0x26:
            kind = OB(src, 0x1E8);
            break;
        }
        if (((s32)(src->unk1E6 == OB((char *)D_089CC438, 0x28)) == 1 || OB(src, 0x1E8) == 0xC) &&
            obj->unk1E9 != 0) {
            v = 1;
        }
    }
    flag = v;
    if (flag == 1) {
        if (rec->f2B & 0x80) {
            func_09CB22F8_game_sub(h, 0x10, 0, 0, 1.0f);
        } else if (rec->f2B & 0x40) {
            func_09CB22F8_game_sub(h, 0x10, 1, 0, 1.0f);
        }
    }
    k = obj->unk1E9;
    if (k == 1 && obj->unk1E8 == 0x1D) {
        func_09C58B48_game_sub(obj, 0, h);
        func_09C7B588_game_sub(obj, id, 6, 1, h, 1, 1.0f);
        return;
    }
    fp = 0;
    if (k == 0) {
        fp = obj;
        if ((u8)((Obj *)obj)->vfunc_7C() == 1) {
            func_09C58B48_game_sub(obj, 0, h);
            func_09C7B588_game_sub(obj, id, 6, 1, h, 1, 1.0f);
            return;
        }
    }

    switch (rec->f2B & 0x3F) {
    case 28:
        if (rec->f0C == 6) {
            if (cnt < 2) {
                func_09C752D0_game_sub(h, 0, 0.9f);
            } else {
                func_09C75958_game_sub(h, 0, 0.9f);
            }
        } else {
            func_09C75958_game_sub(h, 0, 0.9f);
        }
        break;
    case 1:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 17:
    case 20:
    case 27:
        switch (rec->f2B & 0x3F) {
        case 6:
            func_09C85948_game_sub(h, 7, 1, 1);
            break;
        case 7:
            func_09C85948_game_sub(h, 7, 2, 1);
            break;
        case 8:
            func_09C85948_game_sub(h, 7, 3, 1);
            break;
        case 17:
            func_09C85948_game_sub(h, 7, 5, 1);
            break;
        case 20:
            func_09C85948_game_sub(h, 7, 6, 1);
            break;
        case 4:
        case 5:
            switch (rec->f74) {
            case 0:
            case 2:
            case 3:
                func_09C58B48_game_sub(obj, 5, h);
                func_09C58B48_game_sub(obj, 6, h);
                break;
            }
        case 1:
        case 27:
            if (src != 0 && OB(src, 0x1E9) == 0) {
                f = rec->f28;
                if (f & 0x10) {
                    func_09C79178_game_sub(h, 0, obj->unk360, src, 1.0f);
                } else if (f & 0x20) {
                    func_09C79178_game_sub(h, 2, obj->unk360, src, 1.0f);
                } else if (f & 0x40) {
                    func_09C79178_game_sub(h, 3, obj->unk360, src, 1.0f);
                } else if (f & 0x100) {
                    func_09C79178_game_sub(h, 8, obj->unk360, src, 1.0f);
                } else if (f & 0x80) {
                    func_09CB22E8_game_sub(h, 0xC, 1.0f);
                } else if (f & 0x2) {
                    func_09C79178_game_sub(h, 1, obj->unk360, src, 1.0f);
                } else if (f & 0x4) {
                    func_09C79178_game_sub(h, 7, obj->unk360, src, 1.0f);
                } else if (f & 0x1) {
                    func_09C79178_game_sub(h, 6, obj->unk360, src, 1.0f);
                } else if (f & 0x400) {
                    func_09C79178_game_sub(h, 1, obj->unk360, src, 1.0f);
                } else if (f & 0x800) {
                    func_09C79178_game_sub(h, 7, obj->unk360, src, 1.0f);
                } else if (f & 0x4000) {
                    func_09C85948_game_sub(h, 7, 5, 0);
                }
                if (rec->f28 & 0x2000) {
                    func_09CB8DD0_game_sub(h, 0);
                }
            }
            break;
        }
        m = rec->f74;
        switch (m) {
        case 3:
            if (kind == 6) {
                m = 2;
            }
            break;
        }
        switch (m) {
        case 1:
            if (rec->f0E != 0xFF) {
                func_09C58B48_game_sub(obj, 0, h);
                func_09C7B588_game_sub(obj, id, 6, 1, h, 1, 1.0f);
            }
            break;
        case 0:
        default:
            if (flag == 1) {
                switch (kind) {
                case 6:
                    func_09C7B588_game_sub(obj, id, 0x10, 0, h, 1, 0.8f);
                    break;
                default:
                    func_09C7B588_game_sub(obj, id, 0, 0, h, 1, 0.8f);
                    break;
                }
            }
            func_09C7BBA8_game_sub(obj, h, 2, 0, 0.8f, rec->f2B, 1);
            break;
        case 2:
            if (flag == 1) {
                switch (kind) {
                case 6:
                    func_09C7B588_game_sub(obj, id, 0x10, 2, h, 1, 0.8f);
                    break;
                default:
                    func_09C7B588_game_sub(obj, id, 0, 2, h, 1, 0.8f);
                    break;
                }
            }
            func_09C7BBA8_game_sub(obj, h, 2, 2, 0.8f, rec->f2B, 1);
            break;
        case 3:
            func_09C7BBA8_game_sub(obj, h, 5, 3, 1.0f, rec->f2B, 1);
            if (flag == 1) {
                switch (kind) {
                case 6:
                    func_09C7B588_game_sub(obj, id, 0x10, 3, h, 1, 1.0f);
                    break;
                default:
                    func_09C7B588_game_sub(obj, id, 0, 3, h, 1, 1.0f);
                    break;
                }
                func_09C58D68_game_sub(obj, 0, 4, 3, h, 1.0f);
            }
            break;
        }
        if ((rec->f2B & 0x3F) == 27 && rec->f74 != 1) {
            func_09C58B48_game_sub(obj, 0xC, h);
        }
        break;
    case 9:
    case 11:
    case 13:
    case 15:
        if (flag == 1) {
            func_09C85948_game_sub(h, 7, 0, 1);
        }
    case 10:
    case 12:
    case 14:
    case 16:
    case 34:
    case 35:
    case 36:
    case 37:
        switch (rec->f2B & 0x3F) {
        case 9:
        case 10:
        case 34:
            if (rec->f0E != 0xFF) {
                func_09C58B48_game_sub(obj, 0, h);
                func_09C7B588_game_sub(obj, id, 6, 1, h, 1, 1.0f);
            }
            break;
        case 15:
        case 16:
        case 37:
            func_09C7B588_game_sub(obj, id, 0, 0, h, 1, 0.8f);
            func_09C7BBA8_game_sub(obj, h, 2, 0, 0.8f, rec->f2B & 0x3F, 1);
            break;
        case 11:
        case 12:
        case 35:
            if (flag == 1) {
                func_09C7B588_game_sub(obj, id, 0, 2, h, 1, 0.8f);
            }
            func_09C7BBA8_game_sub(obj, h, 2, 2, 0.8f, rec->f2B & 0x3F, 1);
            break;
        case 13:
        case 14:
        case 36:
            func_09C7BBA8_game_sub(obj, h, 5, 3, 1.0f, rec->f2B & 0x3F, 1);
            if (flag == 1) {
                func_09C7B588_game_sub(obj, id, 0, 3, h, 1, 1.0f);
                func_09C58FA0_game_sub(obj, rec->f2B & 0x3F, 4, 3, h, 1.0f);
            }
            break;
        }
        break;
    case 2:
        func_09C7B588_game_sub(obj, id, 8, 0, h, 1, 1.0f);
        if (obj->unk1E9 == 1) {
            func_09C7B588_game_sub(obj, id, 0x11, 0, h, 1, 1.0f);
        } else if (obj->unk1E9 == 0) {
            func_09C7B588_game_sub(obj, id, 9, 0, h, 1, 1.0f);
        }
        if (rec->f28 & 0x2000) {
            func_09CB8DD0_game_sub(h, 1);
        }
        break;
    case 29:
        if (obj->unk1E9 != 0) {
            return;
        }
        func_09C60CA0_game_sub(obj, 2, 0x19, 10, 0, 4.0f);
        func_08865F24(obj, h, 10);
        func_08865F8C(fp, 0x72, 0, func_08866284(fp), 0, h, 1, 0, 0);
        break;
    case 19:
        func_09C60F18_game_sub(obj, 9, 0);
        break;
    case 3:
        func_09C60F18_game_sub(obj, 0, 0);
        break;
    case 21:
        if (obj->unk1E9 != 0) {
            return;
        }
        func_09C60F18_game_sub(obj, 0, 2);
        break;
    case 22:
        if (obj->unk1E9 != 0) {
            return;
        }
        func_09C60F18_game_sub(obj, 0, 3);
        break;
    case 25:
        if (obj->unk1E9 != 0) {
            func_09CB1C58_game_sub(obj, 1, 1.0f);
        }
        break;
    case 26:
        if (obj->unk1E9 != 0) {
            func_09C6A498_game_sub(obj);
        }
        break;
    case 31:
        func_09C85948_game_sub(h, 9, 1, 1);
        break;
    case 32:
        func_09C85948_game_sub(h, 9, 2, 1);
        break;
    case 33:
        func_09C85948_game_sub(h, 9, 3, 1);
        break;
    case 23:
        if (obj->unk1E9 != 0) {
            return;
        }
        func_09C60F18_game_sub(obj, 0, 1);
        break;
    case 30:
        func_09C85948_game_sub(h, 7, 8, 1);
        break;
    case 18:
        func_09C85948_game_sub(h, 8, 0, 1);
        break;
    case 24:
        if (flag == 1) {
            func_09C7B588_game_sub(obj, id, 0, 2, h, 1, 0.8f);
        }
        func_09C7BBA8_game_sub(obj, h, 2, 2, 0.8f, 0xC, 1);
        break;
    }

    switch (rec->f2B & 0x3F) {
    case 0x18:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
        if (src != 0 && OB(src, 0x1E9) == 0) {
            f = rec->f28;
            if (f & 0x10) {
                func_09C79178_game_sub(h, 0, obj->unk360, src, 1.5f);
            } else if (f & 0x20) {
                func_09C79178_game_sub(h, 2, obj->unk360, src, 1.2f);
            } else if (f & 0x40) {
                func_09C79178_game_sub(h, 3, obj->unk360, src, 1.2f);
            } else if (f & 0x80) {
                func_09CB22E8_game_sub(h, 0xC, 1.0f);
            } else if (f & 0x100) {
                func_09C79178_game_sub(h, 8, obj->unk360, src, 1.2f);
            } else if (f & 0x2) {
                func_09C79178_game_sub(h, 1, obj->unk360, src, 1.2f);
            } else if (f & 0x4) {
                func_09C79178_game_sub(h, 7, obj->unk360, src, 1.2f);
            } else if (f & 0x1) {
                func_09C79178_game_sub(h, 6, obj->unk360, src, 1.2f);
            } else if (f & 0x4000) {
                func_09C85948_game_sub(h, 7, 5, 1);
            }
        }
        break;
    }
}

}
