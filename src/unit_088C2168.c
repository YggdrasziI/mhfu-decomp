/* unit_088C2168: 0x088C2168-0x088C2B54 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_save.h"
#pragma optimize_for_size off

/* func_088C2168 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern int memset(void *, s32, s32);
extern void func_08852A50(Unk089CC438 *);
extern void func_088C12BC(Unk09A44C60 *, s16);
extern void func_088C1694(Unk09A44C60 *, s32);
extern char *func_08851680(Unk089CC438 *, u16);
extern void func_088BFEF8(Unk09A44C60 *, char *);
extern void func_088C30B8(Unk09A44C60 *, u8, s32);
extern void func_088BF858(Unk09A44C60 *, s32);
extern void func_088BFE54(Unk09A44C60 *, s32);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA54C(s32, s32, u16);
extern void func_088BA2E0(s32, s32, s32, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08883A80(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32);
extern void func_088C0940(Unk09A44C60 *, Unk09A44C60_94C *);

static inline u8 any_slot(Unk09A44C60_94C *p) {
    s8 i;
    for (i = 0; i < 3; i++) {
        if (p->unk1000[i].unk0.unk12 == 1) {
            return 1;
        }
    }
    return 0;
}

static inline s32 yes_no(Unk09A44C60 *arg0) {
    s32 pad = D_08A62C6C;
    s32 ok;

    if (pad & 0x80) {
        if (arg0->unk4 == 0) {
            arg0->unk4 = 1;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if (pad & 0x20) {
        if (arg0->unk4 != 0) {
            arg0->unk4 = 0;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else {
        ok = pad & 0x4000;
        if (ok && arg0->unk4 != 0) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 2;
        }
        if ((pad & 0x2000) || (ok && arg0->unk4 == 0)) {
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    return 0;
}

s32 func_088C2168(Unk09A44C60 *arg0) {
    s32 ret;
    s32 prev;
    s32 st;
    s32 pad;
    s32 r;

    ret = 0;
    switch (arg0->unkC) {
    case 0:
        func_08852A50(D_089CC438);
        func_088C12BC(arg0, 0);
        arg0->unk4 = 1;
        arg0->unk97C = -1;
        memset(arg0->unk980, 0, 8);
        arg0->unkC = 1;
        memset(((Unk09A44C60_94C *)arg0->unk950), 0, sizeof(Unk09A44C60_94C));
        func_088C1694(arg0, 1);
    case 1:
        if (arg0->unk970 == 0) {
            st = arg0->unk18.base.result;
            if (st == 0 || (st == 2 && arg0->unk18.abortStatus == 0) || st == (s32)0x80110307 ||
                st == (s32)0x80110309 || st == (s32)0x80110306) {
                if (st == (s32)0x80110307) {
                    func_088BFEF8(arg0, func_08851680(D_089CC438, 0x62));
                    arg0->unkC = 7;
                } else if (st == (s32)0x80110309 || st == (s32)0x80110306) {
                    func_088BFEF8(arg0, func_08851680(D_089CC438, 0x63));
                    arg0->unkC = 7;
                } else {
                    func_088C30B8(arg0, 0, 1);
                    arg0->unkC = 2;
                }
            } else if (st == 2 && arg0->unk18.abortStatus == 1) {
                memset(arg0->unk94C, 0, sizeof(Unk09A44C60_94C));
                func_088BF858(arg0, 0);
            } else {
                func_088BFE54(arg0, st);
                arg0->unkC = 7;
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 2:
        if (arg0->unk4A88 == 0) {
            if (arg0->unk4A89 == 0) {
                func_088BFEF8(arg0, func_08851680(D_089CC438, 0x63));
                arg0->unkC = 7;
            } else if (!any_slot(((Unk09A44C60_94C *)arg0->unk950))) {
                func_088BFEF8(arg0, func_08851680(D_089CC438, 0x64));
                arg0->unkC = 7;
            } else {
                st = ((Unk09A44C60_94C *)arg0->unk950)->unk24;
                if (st != 0) {
                    arg0->unk8 = st - 1;
                } else {
                    for (arg0->unk8 = 0; arg0->unk8 < 3; (arg0->unk8)++) {
                        if (((Unk09A44C60_94C *)arg0->unk950)->unk1000[(s8)arg0->unk8].unk0.unk12 == 1) {
                            break;
                        }
                    }
                }
                arg0->unkC = 3;
                func_08883988(D_08A62D8C, 0, 0x24, 0, 0, 0, 0, 0, 0);
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 3:
        pad = D_08A62C6C;
        prev = arg0->unk8;
        if (pad & 0x10) {
            do {
                if (--arg0->unk8 < 0) {
                    arg0->unk8 = 2;
                }
            } while (((Unk09A44C60_94C *)arg0->unk950)->unk1000[*(s8 *)&arg0->unk8].unk0.unk12 != 1);
        } else if (pad & 0x40) {
            do {
                if (++arg0->unk8 > 2) {
                    arg0->unk8 = 0;
                }
            } while (((Unk09A44C60_94C *)arg0->unk950)->unk1000[*(s8 *)&arg0->unk8].unk0.unk12 != 1);
        } else if (pad & 0x2000) {
            arg0->unkC = 8;
            arg0->unk4 = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else if (pad & 0x4000) {
            arg0->unk958 = &((Unk09A44C60_94C *)arg0->unk950)->unk1000[prev].unk0;
            arg0->unk960 = &((Unk09A44C60_94C *)arg0->unk950)->unk10;
            arg0->unk4 = 1;
            arg0->unkC = 4;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        if (prev != arg0->unk8) {
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
        func_088C0940(arg0, ((Unk09A44C60_94C *)arg0->unk950));
        func_088BA5BC(0xA8, 0xD0, 0x130, 0x30);
        func_088BA54C(0xB0, 0xD8, 0x2D);
        break;
    case 4:
        func_088C0940(arg0, ((Unk09A44C60_94C *)arg0->unk950));
        func_088BA5BC(0xA8, 0xD0, 0x130, 0x30);
        func_088BA54C(0xB0, 0xD8, 0x2E);
        func_088BA2E0(0x158, 0xE8, arg0->unk4, 1);
        r = yes_no(arg0);
        if (r == 2) {
            arg0->unkC = 5;
        } else if (r == 1) {
            arg0->unkC = 3;
        }
        break;
    case 5:
        if (D_08A62C6C & 0x4000) {
            arg0->unkC = 5;
            func_08883A80(D_08A62D8C, 1, 2, 0, 0, 0, 0, 0);
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            arg0->unkC = 6;
            ret = 1;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0x2F);
        break;
    case 6:
        break;
    case 7:
        if (arg0->unk971 == 0) {
            arg0->unkC = 8;
            arg0->unk4 = 0;
        }
        break;
    case 8:
        r = yes_no(arg0);
        if (r == 2) {
            arg0->unkC = 6;
            ret = 4;
        } else if (r == 1) {
            arg0->unkC = 6;
            ret = 2;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x2C);
        func_088BA2E0(0xB8, 0xA0, arg0->unk4, 1);
        break;
    }
    return ret;
}
