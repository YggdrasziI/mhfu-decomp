/* unit_088BE550: 0x088BE550-0x088BEEC0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_save.h"

/* func_088BE550 (ULES01213), piece text_088BE550, size 0x970.
 *
 * Optimized for speed: the slot loop of state 9 is strength reduced (offset
 * stepped by 0x15000) and tested at the bottom without a guard.
 * The input handling of state 3 is a static inline helper: its "return 0"
 * paths share one block. func_088BFE54 takes the status word as its second
 * argument (left in a1). The jump table jtbl_089322B8 (0x089322B8, 0x30
 * bytes, 12 entries) is emitted by the switch.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char pad[0x1000];
    u8 f;
    char pad2[0x15000 - 0x1001];
} Slot;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A1FDDC *D_09A1FDDC;

extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08832548(Unk089CBBEC *, s32);
extern void func_088BF858(Unk09A44C60 *, s32);
extern void func_088C30B8(Unk09A44C60 *, u8, s32);
extern void func_088BFE54(Unk09A44C60 *, s32);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA664(s32, s32);
extern void func_088BA2E0(s32, s32, s32, s32);
extern char *func_08851680(Unk089CC438 *, u16);
extern void func_088BFEF8(Unk09A44C60 *, char *);
extern void func_08880760(Unk08A62D8C *, s32);
extern void func_08880864(Unk08A62D8C *, s32);
extern void func_08880874(Unk08A62D8C *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088C14C8(Unk09A44C60 *, s32);
extern int func_088C0420(Unk09A44C60 *);
extern void func_088BFA68(Unk09A44C60 *);

static inline s32 read_choice(Unk09A44C60 *arg0) {
    s32 pad = D_08A62C6C;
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
    } else if ((pad & 0x4000) && arg0->unk4 != 0) {
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        return 2;
    } else if ((pad & 0x2000) || ((pad & 0x4000) && arg0->unk4 == 0)) {
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    return 0;
}

s32 func_088BE550(Unk09A44C60 *arg0) {
    Unk089CBBEC *g;
    s32 ret;
    s32 r;
    s32 st;
    Unk09A44C60_94C *p;
    s8 i;
    u8 found;
    Slot *sl;

    ret = 0;
    g = D_089CBBEC;
    g->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)g);
    func_08832548(D_089CBBEC, 9);
    switch (arg0->unkC) {
    case 0:
        arg0->unk9A2 = 0;
        arg0->unk4 = 1;
        arg0->unkC = 1;
        memset(arg0->unk94C, 0, sizeof(Unk09A44C60_94C));
        func_088BF858(arg0, 0);
    case 1:
        if (arg0->unk970 == 0) {
            st = arg0->unk18.base.result;
            if (st == 0 || (st == 2 && arg0->unk18.abortStatus == 0)) {
                func_088C30B8(arg0, 0, 0);
                arg0->unkC = 2;
            } else if (st == 2 && arg0->unk18.abortStatus == 1) {
                memset(arg0->unk94C, 0, sizeof(Unk09A44C60_94C));
                func_088BF858(arg0, 0);
                D_089CC438->unk6ADD8 = D_08A631A0->unkF7A574;
            } else {
                if (st == 0x80110309 || st == 0x80110307) {
                    arg0->unkC = 8;
                } else {
                    func_088BFE54(arg0, st);
                    arg0->unkC = 4;
                }
                D_089CC438->unk6ADD8 = D_08A631A0->unkF7A574;
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 2:
        if (arg0->unk4A88 == 0) {
            if (arg0->unk4A89 == 0) {
                func_088BFEF8(arg0, func_08851680(D_089CC438, 2));
                arg0->unkC = 4;
            } else {
                memcpy((char *)D_089CC438 + 0x6ADD8, arg0->unk94C->unk0, 0xE);
                memcpy((char *)D_089CC438 + 0x6ADE8, &arg0->unk94C->unk10, 0x14);
                func_08880760(D_08A62D8C, D_089CC438->unk6ADD9);
                func_08880864(D_08A62D8C, D_089CC438->unk6ADDB);
                func_08880874(D_08A62D8C, D_089CC438->unk6ADDA);
                p = arg0->unk94C;
                if (p->unk1000[0].unk0.unk12 != 0 || p->unk1000[1].unk0.unk12 != 0 || p->unk1000[2].unk0.unk12 != 0) {
                    arg0->unk9A2 = 1;
                }
                arg0->unk0 = 0x5A;
                arg0->unkC = 5;
                func_08883988(D_08A62D8C, 0, 0x24, 0, 0, 0, 0, 0, 0);
            }
            D_089CC438->unk6ADD8 = D_08A631A0->unkF7A574;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 5:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x80, 0x15);
        func_088BA664(0x9C, 0xA0);
        if (--arg0->unk0 <= 0 || (D_08A62C6C & 0x4000)) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            ret = 1;
        }
        break;
    case 4:
        if (arg0->unk971 == 0) {
            arg0->unkC = 3;
        }
        break;
    case 6:
        if (arg0->unk970 == 0) {
            if (arg0->unk18.base.result == 0x801103C7 && (u32)arg0->unk18.msFree->freeSpaceKB < 0x720) {
                arg0->unkC = 7;
            } else {
                ret = 2;
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 7:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 3);
        func_088BA664(0x9C, 0xA0);
        if (D_08A62C6C & 0x4000) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            arg0->unkC = 3;
        }
        break;
    case 3:
        r = read_choice(arg0);
        if (r == 2) {
            ret = 2;
        } else if (r == 1) {
            arg0->unkC = 0;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0x16);
        func_088BA2E0(0xB8, 0xA0, arg0->unk4, 1);
        break;
    case 8:
        arg0->unk97C = -1;
        memset(arg0->unk980, 0, 8);
        arg0->unkC = 9;
        memset(arg0->unk950, 0, 0x16A100);
        func_088C14C8(arg0, 1);
    case 9:
        if (arg0->unk970 == 0) {
            st = arg0->unk18.base.result;
            if (st == 0 || (st == 2 && arg0->unk18.abortStatus == 0)) {
                if (func_088C0420(arg0) != 0) {
                    sl = ((Slot *)arg0->unk950);
                    for (i = 0; i < 3; i++) {
                        if (sl[i].f == 1) {
                            found = 1;
                            goto done;
                        }
                    }
                    found = 0;
                done:
                    if (found) {
                        arg0->unkC = 0xA;
                        arg0->unk9AC = 1;
                        func_08883988(D_08A62D8C, 0, 0x24, 0, 0, 0, 0, 0, 0);
                        goto draw9;
                    }
                }
            }
            if (arg0->unk18.base.result == 2 && arg0->unk18.abortStatus == 1) {
                arg0->unkC = 8;
            } else {
                func_088BFA68(arg0);
                arg0->unkC = 6;
            }
        }
    draw9:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 10:
        if (arg0->unk9AC != 0 && arg0->unk978 == 0) {
            func_088BFEF8(arg0, func_08851680(D_089CC438, 0x3D));
            arg0->unk9AC = 0;
            arg0->unkC = 0xB;
        } else if (arg0->unk9AC != 0 && D_09A1FDDC->unkD != 0) {
            arg0->unk9AC = 0;
            arg0->unkC = 0;
        } else if (D_08A62C6C & 0x4000) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            arg0->unk9AC = 0;
            func_088BFA68(arg0);
            arg0->unkC = 6;
        }
        func_088BA5BC(0x10, 0x1D, 0x1C0, 0xD6);
        func_088BA494(0xF0, 0x46, 0x3C);
        break;
    case 11:
        if (arg0->unk971 == 0) {
            arg0->unkC = 3;
        }
        break;
    }
    return ret;
}
