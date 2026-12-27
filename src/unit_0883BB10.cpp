/* unit_0883BB10: 0x0883BB10-0x0883D0EC (ULES01213)
 *
 * Bounds (hypothesis): 1 menu state function between code still in assembly.
 *
 * C++: the two 0x70-byte records at D_089CC438 + 0x69BEC are swapped through
 * copy ASSIGNMENTS (member by member; an initialised declaration copies by
 * words). Rec's member types and grouping (small arrays, separate floats,
 * wrapped byte arrays) come from the load/store order of that copy; names
 * are placeholders. Flag tests keep their `sltu` (bool). Speed setting:
 * the 3-byte copy loops are unrolled.
 */
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

struct F2 {
    f32 a, b;
};

struct B18 {
    s8 b[18];
};

struct B16 {
    s8 b[16];
};

struct Id8 {
    s8 b[6];
    u8 c[2];
};

struct Rec {
    s8 b0;
    u8 b1;
    s8 b2;
    s8 b3;
    s16 h4;
    s8 b6;
    u8 b7[3];
    u8 bA[3];
    s8 bD;
    s8 bE;
    u8 bF;
    u16 h10;
    s16 h12[2];
    u8 b16;
    f32 f18;
    f32 f1C;
    u16 h20;
    u16 h22;
    u8 b24;
    u8 b25;
    u16 h26;
    u8 b28;
    s8 b29;
    s16 h2A;
    u8 b2C;
    s32 w30;
    F2 f34;
    F2 f3C;
    u8 b44[2];
    u8 b46[3];
    u8 b49;
    u8 b4A;
    u8 b4B;
    u8 b4C;
    u8 b4D;
    B18 a4E;
    B16 a60;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09CFBBC8 *D_09CFBBC8;
extern Unk09A0B544 *D_09A0B544;

extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, s32, u8);
extern s32 func_0881C45C(Unk089CBBEC *, void *, s32, u8);
extern void func_0881C520(Unk089CBBEC *, s32, u16);
extern char *func_0883B3D4(Unk089CBBEC *, s32);
extern int func_0882A8B8(Unk089CBBEC *, s32);
extern void func_0889D504(Unk09A0B544 *, char *, Unk089CC438 *);
extern void func_0889D6EC(Unk09A0B544 *);
extern int func_09C26678(Unk09CFBBC8 *);
extern void func_088490C8(Unk089CBBEC *arg0);
extern void func_08834548(Unk089CBBEC *p);
extern int memset(void *, s32, s32);
extern int memcpy(void *, void *, s32);

s32 func_0883BB10(Unk089CBBEC *arg0, s32 arg1) {
    char *q = ((char *)arg0->unk530);
    u8 st = arg0->unk57E;

    if (st != 0 && st != 11) {
        if ((bool) (*(s32 *)(q + 0x614) & 4) == 0) {
            arg0->unk57E = 0;
        }
    }

    switch (arg0->unk57E) {
    case 0:
        if ((u16) arg1 & 0x4000) {
            if ((bool) (*(s32 *)(q + 0x614) & 4) == 1) {
                s32 count;
                u32 i;
                char *rec;

                count = 0;
                rec = (char *)D_089CC438;
                for (i = 0; i < 13; i++) {
                    if (*(s8 *)(rec + 0x69BEC) != 0) {
                        count++;
                    }
                    rec += 0x70;
                }
                if ((u8) count != 0) {
                    switch (arg0->unk57F) {
                    case 0:
                        arg0->unk5FC = 0x20;
                        arg0->unk117D = 4;
                        break;
                    case 2:
                        arg0->unk5FC = 0x27;
                        arg0->unk117D = 4;
                        break;
                    case 1: {
                        u8 k;

                        arg0->unk117D = 2;
                        arg0->unk5FC = 0xE;
                        for (k = 0; k < 3; k++) {
                            *(u8 *)((char *)arg0 + 0x117F + k) = D_089CC438->unk4A0.unk69CFD[k];
                        }
                        for (; k < 13; k++) {
                            ((char *)arg0 + 0x117F)[k] = 0;
                        }
                        break;
                    }
                    }
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                    arg0->unk57E++;
                    arg0->unk117A = 0;
                    arg0->unk117B = 0xFF;
                    arg0->unk117C = 0;
                    arg0->unk5E8 &= ~4;
                    arg0->unk117E = 0;
                    *(char **)&arg0->unk118C = (char *)&D_089CC438->unk4A0.unk6974C[arg0->unk117E];
                    break;
                }
            }
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        } else {
            s32 count;
            u32 i;
            char *rec;

            func_0881C2E4(arg0, &arg0->unk57F, arg1, 3);
            count = 0;
            rec = (char *)D_089CC438;
            for (i = 0; i < 13; i++) {
                if (*(s8 *)(rec + 0x69BEC) != 0) {
                    count++;
                }
                rec += 0x70;
            }
            if ((u8) count != 0) {
                arg0->unk5FC = arg0->unk57F + 0x12;
            } else {
                arg0->unk5FC = 0x15;
            }
        }
        break;
    case 1:
    case 2: {
        u8 a;
        u8 b;
        u8 base;
        u8 n;

        switch (arg0->unk57F) {
        case 0:
            arg0->unk5FC = 0x20;
            break;
        case 2:
            arg0->unk5FC = 0x27;
            break;
        case 1:
            if (arg0->unk57E == 1) {
                arg0->unk5FC = 0xE;
            } else {
                arg0->unk5FC = 0x22;
            }
            break;
        }
        if ((u16) arg1 & 0x4000) {
            switch (arg0->unk57F) {
            case 0:
                if (*(s8 *)((char *) (arg0->unk117E * 0x70) + (s32) (char *)D_089CC438 + 0x69BEC) != 0) {
                    arg0->unk57E = 10;
                    arg0->unk5FC = 0x28;
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
                break;
            case 1:
                if (arg0->unk57E == 1) {
                    arg0->unk117B = arg0->unk117E;
                    arg0->unk57E = 2;
                } else {
                    a = arg0->unk117E;
                    b = arg0->unk117B;
                    if (b != a) {
                        char *r = (char *)&D_089CC438->unk4A0.unk6974C;

                        if (((*(s8 *)(r + a * 0x70) & 2) || (*(s8 *)(r + b * 0x70) & 2)) && (a >= 3 || b >= 3)) {
                            arg0->unk57E = 3;
                            arg0->unk537 = 1;
                            arg0->unk5FC = 0xF;
                        } else {
                            arg0->unk57E = 4;
                        }
                    } else {
                        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                        break;
                    }
                }
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                break;
            case 2:
                if (*(s8 *)((char *) (arg0->unk117E * 0x70) + (s32) (char *)D_089CC438 + 0x69BEC) != 0) {
                    arg0->unk5FC = 0x1F;
                    arg0->unk57E = 3;
                    arg0->unk537 = 1;
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
                break;
            }
            break;
        }
        if ((u16) arg1 & 0x2000) {
            if (arg0->unk57E == 1) {
                arg0->unk57E = 0;
                arg0->unk5E8 |= 4;
                arg0->unk5FC = arg0->unk57F + 0x12;
            } else {
                arg0->unk57E = 1;
                arg0->unk117B = 0xFF;
            }
            arg1 = (u16) (arg1 & 0xDFFF);
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else {
            if (func_0881C45C(arg0, (char *)&arg0->unk117C, arg1, 3) != 0) {
                arg0->unk117A = 0;
            }
        }
        switch (arg0->unk117C) {
        case 0:
            base = 0;
            n = 3;
            break;
        case 1:
            base = 3;
            n = 5;
            break;
        case 2:
            base = 8;
            n = 5;
            break;
        }
        func_0881C2E4(arg0, &arg0->unk117A, arg1, n);
        arg0->unk117E = arg0->unk117A + base;
        *(char **)&arg0->unk118C = (char *)&D_089CC438->unk4A0.unk6974C[arg0->unk117E];
        break;
    }
    case 3:
        if ((u16) arg1 & 0x4000) {
            if (arg0->unk537 == 0) {
                if (arg0->unk57F == 1) {
                    *(s8 *)((char *) (arg0->unk117E * 0x70) + (s32) (char *)D_089CC438 + 0x69BEC) &= ~2;
                    *(s8 *)((char *) (arg0->unk117B * 0x70) + (s32) (char *)D_089CC438 + 0x69BEC) &= ~2;
                }
                arg0->unk57E = 4;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                arg0->unk57E = 1;
                arg0->unk117B = 0xFF;
                arg1 = (u16) (arg1 & 0xDFFF);
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
        } else if ((u16) arg1 & 0x2000) {
            arg0->unk57E = 1;
            arg0->unk117B = 0xFF;
            arg1 = (u16) (arg1 & 0xDFFF);
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else {
            func_0881C520(arg0, arg1, 0xA0);
        }
        break;
    case 4:
        if (arg0->unk57F == 1) {
            Rec a;
            Rec b;
            u8 t;
            s32 k;

            a = *(Rec *)&D_089CC438->unk4A0.unk6974C[arg0->unk117E];
            b = *(Rec *)&D_089CC438->unk4A0.unk6974C[arg0->unk117B];

            *(Rec *)&D_089CC438->unk4A0.unk6974C[arg0->unk117E] = b;
            *(Rec *)&D_089CC438->unk4A0.unk6974C[arg0->unk117B] = a;
            t = *(u8 *)((char *) (s32) arg0->unk117E + (s32) (char *)arg0 + 0x117F);
            *(u8 *)((char *) (s32) arg0->unk117E + (s32) (char *)arg0 + 0x117F) = *(u8 *)((char *) (s32) arg0->unk117B + (s32) (char *)arg0 + 0x117F);
            *(u8 *)((char *) (s32) arg0->unk117B + (s32) (char *)arg0 + 0x117F) = t;
            for (k = 0; k < 3; k++) {
                D_089CC438->unk4A0.unk69CFD[k] = *(u8 *)((char *)arg0 + 0x117F + k);
            }
            arg0->unk57E = 1;
            arg0->unk117B = 0xFF;
            func_09C26678(D_09CFBBC8);
        } else {
            s32 e = arg0->unk117E;

            memset((char *)&D_089CC438->unk4A0.unk6974C[e], 0, 0x70);
            D_089CC438->unk4A0.unk69D00 &= ~(1 << (u8) e);
            D_089CC438->unk4A0.unk69D08[e] = 0;
            func_09C26678(D_09CFBBC8);
            arg1 = (u16) (arg1 | 0x2000);
        }
        break;
    case 10:
        if ((u16) arg1 & 0x2000) {
            arg0->unk57E = 1;
            arg0->unk5FC = 0x20;
            arg1 = (u16) (arg1 & 0xDFFF);
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            break;
        }
        if ((bool) (D_089CC438->unk6AF14 & 1) == 1) {
            func_0881C2E4(arg0, (u8 *)&arg0->unk587, arg1, 3);
        } else if ((u16) arg1 & 0x10) {
            if (--arg0->unk587 < 0) {
                arg0->unk587 = 3;
            }
            if (arg0->unk587 == D_089CC438->unk28) {
                arg0->unk587 = arg0->unk587 - 1;
            }
            if (arg0->unk587 < 0) {
                arg0->unk587 = 3;
            }
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        } else if ((u16) arg1 & 0x40) {
            if (++arg0->unk587 > 3) {
                arg0->unk587 = 0;
            }
            if (arg0->unk587 == D_089CC438->unk28) {
                arg0->unk587 = arg0->unk587 + 1;
            }
            if (arg0->unk587 > 3) {
                arg0->unk587 = 0;
            }
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
        if ((u16) arg1 & 0x4000) {
            u8 ok;

            if ((bool) (D_089CC438->unk6AF14 & 1) == 0) {
                ok = *(u8 *)((char *) (*(u8 *)&arg0->unk587 * 0x8C) + (s32) (char *)D_089CC438 + 0x30) != 0;
            } else {
                char *p = func_0883B3D4(arg0, arg0->unk587);

                if (p == 0 || *(u8 *)(p + 0xBF) == 5) {
                    ok = 0;
                } else {
                    ok = (u8) func_0882A8B8(arg0, arg0->unk587) == 0;
                }
            }
            if (ok == 1) {
                char *o = ((char *)arg0->unk530);
                s32 e;

                o[0x5C9] = arg0->unk587;
                e = arg0->unk117E;
                *(s32 *)(o + 0x5D8) = e;
                memcpy(o + 0x5DC, (char *)&D_089CC438->unk4A0.unk6974C[e].unk60, 0x10);
                *(s32 *)(o + 0x614) |= 0x40;
                if ((bool) (D_089CC438->unk6AF14 & 1) != 0) {
                    char *p = func_0883B3D4(arg0, arg0->unk587);

                    *(Id8 *)(o + 0x5CE) = *(Id8 *)p;
                    func_0889D504(D_09A0B544, p, (Unk089CC438 *)(&D_089CC438->unk4A0.unk6974C[arg0->unk117E].unk60));
                    func_0889D6EC(D_09A0B544);
                }
                arg0->unk57E++;
                arg1 = 0;
            } else {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    case 11:
        if ((bool) (arg0->unk530->unk614 & 8) != 0) {
            if ((bool) (D_089CC438->unk6AF14 & 1) == 0) {
                func_088490C8(arg0);
            } else {
                func_08834548(arg0);
            }
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            arg1 = 0;
        } else {
            arg0->unk57E = arg0->unk57E - 1;
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            arg1 = 0;
        }
        break;
    }
    return arg1;
}

}
