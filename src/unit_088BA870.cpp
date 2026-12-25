/* unit_088BA870: 0x088BA870-0x088BBE58 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * C++: virtual call (D_089CC434->vfunc_38 through $t9).
 * .rodata jtbl_089321DC (0x089321DC, 0x50 bytes): the switch's jump table.
 * A save/load menu state machine (+0xC); the yes/no question block is a
 * static inline helper used five times.
 */
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_save.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct V38_0 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual s32 vfunc_38(); } V38_0;

extern "C" {

typedef struct Pair { u16 a; u16 b; } Pair;

extern V38_0 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk089CC01C *D_089CC01C;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A4F060 *D_09A4F060;
extern char D_09CE4848[];
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;

extern int memset(void *, s32, s32);
extern int memcpy(void *, void *, unsigned int);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern char *func_08851680(Unk089CC438 *, u16);
extern void func_088BFEF8(Unk09A44C60 *, char *);
extern void func_088C1430(Unk09A44C60 *);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA54C(s32, s32, u16);
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_088BA664(s32, s32);
extern void func_088C30B8(Unk09A44C60 *, u8, s32);
extern void func_088BF858(Unk09A44C60 *, s32);
extern void func_088BFE54(Unk09A44C60 *, s32);
extern void func_088C0940(Unk09A44C60 *, Unk09A44C60_94C *);
extern void func_088C0594(Unk09A44C60 *, char *);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FC0C(Unk089CC438 *, s32);
extern void func_0884FAC4(char *, s32);
extern void func_088C3054(Unk09A44C60 *);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern s32 func_08882C90(Unk08A62D8C *, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);

static inline s32 read_choice(Unk09A44C60 *p) {
    s32 btn = D_08A62C6C;

    if (btn & 0x80) {
        if (p->unk4 == 0) {
            p->unk4 = 1;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if (btn & 0x20) {
        if (p->unk4 != 0) {
            p->unk4 = 0;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if ((btn & 0x4000) && p->unk4 != 0) {
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        return 2;
    } else if ((btn & 0x2000) || ((btn & 0x4000) && p->unk4 == 0)) {
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    return 0;
}

static inline void show_pair(void) {
    func_08882C24(D_08A62D8C, 0, 0x10, ((Pair *) D_09CE4848)[D_09A4F060->unk288].b);
}

s32 func_088BA870(Unk09A44C60 *p) {
    s32 ret;
    s32 st;
    s32 btn;
    s32 r;
    s32 i;
    char *q;

    ret = 0;
    if (p->unk9AC != 0) {
        st = p->unkC;
        if (st != 0 && st != 0x10 && st != 0x11 && p->unk971 == 0 && p->unk970 == 0) {
            if (p->unk978 == 0) {
                func_088BFEF8(p, func_08851680(D_089CC438, 0x3D));
                p->unk9AC = 0;
                p->unkC = 0x10;
            } else if (D_09A1FDDC->unkD != 0) {
                p->unk9AC = 0;
                p->unkC = 0;
            }
        }
    }

    switch (p->unkC) {
    case 0:
        p->unk4 = 1;
        p->unk8 = 0;
        p->unk97C = -1;
        memset(p->unk980, 0, 8);
        p->unk9AC = 0;
        if (p->unk9A3 == 0) {
            p->unkC = 1;
        } else {
            func_088C1430(p);
            p->unkC = 4;
            p->unk9A3 = 0;
            break;
        }
    case 1:
        r = read_choice(p);
        if (r == 2) {
            if (!(p->unk990 & 0x40)) {
                p->unkC = 4;
                func_088C1430(p);
            } else {
                p->unkC = 2;
            }
        } else if (r == 1) {
            ret = 2;
        }
        if (!(p->unk990 & 1)) {
            func_088BA5BC(0x10, 0xC0, 0x1C0, 0x48);
            func_088BA494(0xF0, 0xCC, 6);
            func_088BA2E0(0xB8, 0xEC, p->unk4, 1);
        } else {
            func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
            func_088BA494(0xF0, 0x70, 4);
            func_088BA2E0(0xB8, 0xA0, p->unk4, 1);
        }
        break;
    case 2:
        btn = D_08A62C6C;
        if (btn & 0x4000) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            p->unkC = 4;
            func_088C1430(p);
        } else if (btn & 0x2000) {
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            p->unkC = 1;
        }
        func_088BA5BC(0x10, 0x34, 0x1C0, 0xD6);
        func_088BA494(0xF0, 0x50, 0x5A);
        break;
    case 4:
        if (D_089CC434->vfunc_38() == 0) {
            p->unkC = 3;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 3:
        if (p->unk970 == 0) {
            st = p->unk18.base.result;
            if (st == 0 || (st == 2 && p->unk18.abortStatus == 0)) {
                func_088C30B8(p, 1, 0);
                p->unkC = 0x13;
                p->unk9AC = 1;
            } else if (st == (s32)0x80110307) {
                p->unk9AC = 1;
                p->unkC = 6;
            } else if (st == 2 && p->unk18.abortStatus == 1) {
                memset(p->unk94C, 0, sizeof(Unk09A44C60_94C));
                func_088BF858(p, 0);
            } else {
                p->unk995 = 0;
                if (p->unk18.base.result == (s32)0x80110306 || p->unk18.base.result == (s32)0x80110309) {
                    p->unk995 = 1;
                }
                func_088BFE54(p, p->unk18.base.result);
                p->unkC = 5;
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 0x13:
        if (p->unk4A88 == 0) {
            if (p->unk4A89 == 0) {
                func_088BFEF8(p, func_08851680(D_089CC438, 2));
                p->unk995 = 1;
                p->unkC = 5;
                break;
            }
            p->unkC = 6;
            p->unk9AC = 1;
            q = (char *)p->unk94C;
            i = 0;
            do {
                if (((Unk09A44C60_94C *)q)->unk1000[0].unk0.unk12 == 0) {
                    p->unk8 = i;
                    break;
                }
                i++;
                q += sizeof(Unk09A44C60_94C_1000);
            } while (i < 3);
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 6:
        btn = D_08A62C6C;
        if (btn & 0x10) {
            if (--p->unk8 < 0) {
                p->unk8 = 2;
            }
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        } else if (btn & 0x40) {
            if (++p->unk8 > 2) {
                p->unk8 = 0;
            }
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        } else if (btn & 0x2000) {
            p->unkC = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else if (btn & 0x4000) {
            p->unk4 = 0;
            p->unkC = 7;
            if (p->unk94C->unk1000[p->unk8].unk0.unk12 == 1) {
                p->unk994 = 1;
            } else {
                p->unk994 = 0;
            }
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        func_088C0940(p, p->unk94C);
        func_088BA5BC(0xA8, 0xD0, 0x130, 0x30);
        func_088BA54C(0xB0, 0xD8, 7);
        break;
    case 7:
        r = read_choice(p);
        if (r == 2) {
            p->unk9AC = 0;
            func_088C0594(p, (char *)p->unk94C->unk16A0DC.unk4);
            memcpy(p->unk988, p->unk94C->unk16A0DC.unk4, 8);
            memcpy(p->unk94C->unk0, (char *)D_089CC438 + 0x6ADD8, 0xE);
            D_089CC438->unk6ADE8 |= p->unk94C->unk10;
            D_089CC438->unk6ADEC |= p->unk94C->unk14;
            D_089CC438->unk6ADF0 |= p->unk94C->unk18;
            D_089CC438->unk6ADF4 |= p->unk94C->unk1C;
            D_089CC438->unk6ADF8 |= p->unk94C->unk20;
            q = (char *)D_089CC438;
            if (func_0884FB38((Unk089CC438 *)q, 0xCA) == 0 && (*(s32 *)(q + 0x6ADF8) & 0x1000000)) {
                func_0884FC0C((Unk089CC438 *)q, 0xBB8);
                func_0884FAC4(q, 0xCA);
            }
            memcpy(&p->unk94C->unk10, (char *)D_089CC438 + 0x6ADE8, 0x14);
            memcpy(&p->unk94C->unk1000[p->unk8].unk0, &D_089CC438->unk4A0, sizeof(Unk089CC438_4A0));
            p->unk94C->unk1000[p->unk8].unk0.unk12 = 1;
            p->unk94C->unk24 = p->unk8 + 1;
            p->unk9A2 = 1;
            func_088C3054(p);
            p->unkC = 0x12;
        } else if (r == 1) {
            p->unkC = 6;
        }
        if (p->unk994 != 0) {
            func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
            func_088BA494(0xF0, 0x60, 9);
            func_088BA2E0(0xB8, 0xA0, p->unk4, 1);
        } else if (p->unkC == 6 || p->unkC == 7) {
            func_088C0940(p, p->unk94C);
            func_088BA5BC(0xA8, 0xD0, 0x130, 0x30);
            func_088BA54C(0xB0, 0xD8, 0xA);
            func_088BA2E0(0x158, 0xE8, p->unk4, 1);
        }
        break;
    case 0x12:
        if (p->unk4A88 == 0) {
            func_088BF858(p, 1);
            if (p->unk990 & 8) {
                func_08882B58(D_08A62D8C, 0, 0x10);
                p->unkC = 0xF;
            } else {
                p->unkC = 8;
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x14);
        break;
    case 0xF:
        if (func_08882C90(D_08A62D8C, 0) == 0) {
            p->unkC = 8;
            func_08883988(D_08A62D8C, 7, 0x71, 0, 0, 0, 0, 0, 0);
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x14);
        break;
    case 8:
        if (p->unk970 == 0) {
            st = p->unk18.base.result;
            if (st == 0 || (st == 2 && p->unk18.abortStatus == 0)) {
                if (!(p->unk990 & 8) || ((p->unk990 & 8) && func_088855C4(D_08A62D8C, 7, 0, 0) == 0)) {
                    p->unk97C = p->unk8;
                    memcpy(p->unk980, p->unk988, 8);
                    if (!(p->unk990 & 0x20)) {
                        p->unkC = 0xE;
                    } else {
                        p->unkC = 0x11;
                        p->unk0 = 0x3C;
                        p->unk4 = 1;
                    }
                    func_08883988(D_08A62D8C, 0, 0x24, 0, 0, 0, 0, 0, 0);
                    show_pair();
                }
            } else if (st == 2 && p->unk18.abortStatus == 1) {
                func_088BF858(p, 1);
            } else {
                p->unk995 = 0;
                func_088BFE54(p, p->unk18.base.result);
                p->unkC = 5;
                if (p->unk990 & 8) {
                    func_08885494(D_08A62D8C, 7, 0, 0, 0);
                    show_pair();
                }
                show_pair();
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x14);
        break;
    case 5:
        if (p->unk971 == 0) {
            if (p->unk995 != 0) {
                p->unkC = 0xC;
                p->unk4 = 1;
            } else if (p->unk18.base.result == (s32)0x80110383) {
                p->unkC = 0xA;
                p->unk4 = 1;
            } else {
                p->unkC = 0;
            }
        }
        break;
    case 0xA:
        r = read_choice(p);
        if (r == 2) {
            p->unkC = 0xB;
            func_088BF858(p, 7);
            func_0884D790(D_089CC01C, 4, 1);
            D_089CC01C->unk29 = 0xC0;
        } else if (r == 1) {
            p->unkC = 0;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 5);
        func_088BA2E0(0xB8, 0xA0, p->unk4, 1);
        break;
    case 0xB:
        if (p->unk970 == 0) {
            p->unkC = 0;
            func_0884D790(D_089CC01C, 4, 0);
        }
        break;
    case 0xC:
        r = read_choice(p);
        if (r == 2) {
            p->unkC = 0xB;
            func_088BF858(p, 7);
            func_0884D790(D_089CC01C, 4, 1);
            D_089CC01C->unk29 = 0xC0;
        } else if (r == 1) {
            p->unkC = 0;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x23);
        func_088BA2E0(0xB8, 0xA0, p->unk4, 1);
        break;
    case 0xE:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 8);
        func_088BA664(0x9C, 0xA0);
        if (D_08A62C6C & 0x4000) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            ret = 1;
        }
        break;
    case 0x10:
        if (p->unk971 == 0) {
            p->unkC = 0;
        }
        break;
    case 0x11:
        if (p->unk0 > 0) {
            (p->unk0)--;
        } else {
            r = read_choice(p);
            if (r == 2) {
                p->unkC = 0xE;
            } else if (r == 1) {
                ret = 4;
            }
        }
        func_088BA5BC(0x10, 0x34, 0x1C0, 0xD6);
        func_088BA494(0xF0, 0x60, 0x3F);
        st = p->unk0;
        func_088BA2E0(0xB8, 0x80, p->unk4, st <= 0);
        break;
    }
    return ret;
}

}
