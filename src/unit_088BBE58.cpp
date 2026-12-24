/* unit_088BBE58: 0x088BBE58-0x088BC7F0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_save.h"

/* func_088BBE58: state machine over the word at +0xC (jump table). C++ for the
 * virtual call through D_089CC434. The input handling of state 1 is a static
 * inline helper (its zero results share one assignment). */

#pragma exceptions off
typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

typedef struct V38 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual s32 vfunc_38(); } V38;
typedef struct Pair { u16 unk0; u16 unk2; } Pair;

extern "C" {

extern V38 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 D_08A62C6C;
extern Unk09A4F060 *D_09A4F060;
extern char D_09CE4848[];

extern int memset(void *, s32, s32);
extern int memcpy(void *, void *, s32);
extern void func_088C1430(Unk09A44C60 *);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA2E0(s32, s32, s32, s32);
extern s32 func_08882C90(Unk08A62D8C *, s32);
extern void func_088C30B8(Unk09A44C60 *, u8, s32);
extern void func_088BF858(Unk09A44C60 *, s32);
extern char *func_08851680(Unk089CC438 *, u16);
extern void func_088BFEF8(Unk09A44C60 *, char *);
extern void func_088BFE54(Unk09A44C60 *, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern s32 func_088C0554(Unk09A44C60 *);
extern void func_088C0594(Unk09A44C60 *, char *);
extern void func_088C3054(Unk09A44C60 *);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);

static inline s32 read_choice(Unk09A44C60 *arg0) {
    s32 k;

    k = D_08A62C6C;
    if (k & 0x80) {
        if (arg0->unk4 == 0) {
            arg0->unk4 = 1;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if (k & 0x20) {
        if (arg0->unk4 != 0) {
            arg0->unk4 = 0;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if ((k & 0x4000) && arg0->unk4 != 0) {
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        return 2;
    } else if ((k & 0x2000) || ((k & 0x4000) && arg0->unk4 == 0)) {
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    return 0;
}

s32 func_088BBE58(Unk09A44C60 *arg0) {
    s32 r;
    s32 k;
    s32 a;
    s32 st;

    r = 0;
    switch (arg0->unkC) {
    case 0:
        arg0->unk4 = 1;
        arg0->unk8 = 0;
        if (arg0->unk9A3 == 0) {
            arg0->unkC = 1;
        } else {
            func_088C1430(arg0);
            if (arg0->unk990 & 8) {
                func_08882B58(D_08A62D8C, 0, 0x10);
                arg0->unkC = 7;
            } else {
                arg0->unkC = 3;
            }
            arg0->unk9A3 = 0;
            break;
        }
    case 1:
        a = read_choice(arg0);
        if (a == 2) {
            func_088C1430(arg0);
            if (arg0->unk990 & 8) {
                func_08882B58(D_08A62D8C, 0, 0x10);
                arg0->unkC = 7;
            } else {
                arg0->unkC = 3;
            }
        } else if (a == 1) {
            r = 2;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 4);
        func_088BA2E0(0xB8, 0xA0, arg0->unk4, 1);
        break;
    case 7:
        if (func_08882C90(D_08A62D8C, 0) == 0) {
            arg0->unkC = 3;
            func_08883988(D_08A62D8C, 7, 0x71, 0, 0, 0, 0, 0, 0);
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 3:
        if (D_089CC434->vfunc_38() == 0) {
            arg0->unkC = 2;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 2:
        if (arg0->unk970 == 0) {
            st = arg0->unk18.base.result;
            if (st == 0 || (st == 2 && arg0->unk18.abortStatus == 0)) {
                func_088C30B8(arg0, 1, 0);
                arg0->unkC = 9;
            } else if (st == 2 && arg0->unk18.abortStatus == 1) {
                memset(arg0->unk94C, 0, sizeof(Unk09A44C60_94C));
                func_088BF858(arg0, 0);
            } else {
                if (st == (s32)0x80110307) {
                    func_088BFEF8(arg0, func_08851680(D_089CC438, 0x1B));
                } else {
                    func_088BFE54(arg0, st);
                }
                arg0->unkC = 4;
                if (arg0->unk990 & 8) {
                    func_08885494(D_08A62D8C, 7, 0, 0, 0);
                    func_08882C24(D_08A62D8C, 0, 0x10, ((Pair *)D_09CE4848)[D_09A4F060->unk288].unk2);
                }
                func_08882C24(D_08A62D8C, 0, 0x10, ((Pair *)D_09CE4848)[D_09A4F060->unk288].unk2);
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 9:
        if (arg0->unk4A88 == 0) {
            if (arg0->unk4A89 == 0) {
                func_088BFEF8(arg0, func_08851680(D_089CC438, 2));
                arg0->unkC = 4;
            } else if (func_088C0554(arg0) == 0) {
                func_088BFEF8(arg0, func_08851680(D_089CC438, 0x1B));
                arg0->unkC = 4;
            } else {
                func_088C0594(arg0, (char *)arg0->unk94C->unk16A0DC.unk4);
                memcpy(arg0->unk988, arg0->unk94C->unk16A0DC.unk4, 8);
                memcpy(arg0->unk94C->unk0, (char *)D_089CC438 + 0x6ADD8, 0xE);
                memcpy(&arg0->unk94C->unk10, (char *)D_089CC438 + 0x6ADE8, 0x14);
                memcpy(&arg0->unk94C->unk1000[arg0->unk97C].unk0, &D_089CC438->unk4A0, sizeof(Unk089CC438_4A0));
                arg0->unk94C->unk1000[arg0->unk97C].unk0.unk12 = 1;
                arg0->unk94C->unk24 = arg0->unk97C + 1;
                arg0->unk9A2 = 1;
                func_088C3054(arg0);
                arg0->unkC = 8;
            }
            if (arg0->unkC == 4 && (arg0->unk990 & 8)) {
                func_08885494(D_08A62D8C, 7, 0, 0, 0);
                func_08882C24(D_08A62D8C, 0, 0x10, ((Pair *)D_09CE4848)[D_09A4F060->unk288].unk2);
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 8:
        if (arg0->unk4A88 == 0) {
            func_088BF858(arg0, 1);
            arg0->unkC = 5;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 5:
        if (arg0->unk970 == 0) {
            st = arg0->unk18.base.result;
            if (st == 0 || (st == 2 && arg0->unk18.abortStatus == 0)) {
                k = arg0->unk990 & 8;
                if (k == 0 || (k != 0 && func_088855C4(D_08A62D8C, 7, 0, 0) == 0)) {
                    memcpy(arg0->unk980, arg0->unk988, 8);
                    r = 1;
                    func_08883988(D_08A62D8C, 0, 0x24, 0, 0, 0, 0, 0, 0);
                    func_08882C24(D_08A62D8C, 0, 0x10, ((Pair *)D_09CE4848)[D_09A4F060->unk288].unk2);
                    arg0->unkC = 0xA;
                }
            } else if (st == 2 && arg0->unk18.abortStatus == 1) {
                func_088BF858(arg0, 1);
            } else {
                func_088BFE54(arg0, st);
                arg0->unkC = 4;
                if (arg0->unk990 & 8) {
                    func_08885494(D_08A62D8C, 7, 0, 0, 0);
                    func_08882C24(D_08A62D8C, 0, 0x10, ((Pair *)D_09CE4848)[D_09A4F060->unk288].unk2);
                }
                func_08882C24(D_08A62D8C, 0, 0x10, ((Pair *)D_09CE4848)[D_09A4F060->unk288].unk2);
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x14);
        break;
    case 10:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x14);
        break;
    case 4:
        if (arg0->unk971 == 0) {
            arg0->unkC = 0;
        }
        break;
    case 6:
        break;
    }
    return r;
}

}
