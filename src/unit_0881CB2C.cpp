/* unit_0881CB2C: 0x0881CB2C-0x0881DB5C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_empty.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_0881CB2C: 0x0881CB2C-0x0881DB5C (ULES01213)
 *
 * C++: the flag tests keep their `sltu` (bool). Default (size) setting.
 *
 * The 8-byte record copy is one structure of a 6-byte array and a 2-byte
 * pair (loop for the array, two byte loads then two stores). The table swap
 * reads the first element before taking the second address. The two failing
 * tests of the "ok" value share one `ok = 0` (one `||` guard).
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Pair {
    u16 a;
    s16 b;
} Pair;

typedef struct B2 {
    u8 a;
    u8 b;
} B2;

typedef struct Name6 {
    s8 c[6];
} Name6;

typedef struct Name8 {
    Name6 n;
    B2 m;
} Name8;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62C50 *D_08A62C50;
extern Unk09A0B544 *D_09A0B544;
extern u8 D_0899D19B[][24];

extern Pair *func_08856884(Unk089CC438 *, s32);
extern void func_088862A8(Unk08A62D90 *, s32);
extern void func_08885E3C(Unk08A62D90 *, s16);
extern void func_0881C520(Unk089CBBEC *, u16, u16);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088292AC(Unk089CBBEC *, u8);
extern u16 func_0881C1C8(Unk089CBBEC *, u8 *, u16);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern void func_0881C240(Unk089CBBEC *, s32, u16);
extern s32 func_08829928(Unk089CBBEC *);
extern s32 func_08829A48(Unk089CBBEC *, s32);
extern s16 func_08826734(Unk089CBBEC *, s32);
extern void func_08825E78(Unk089CBBEC *);
extern s32 func_088D839C(UnkObj_A *, s16);
extern void func_0882675C(Unk089CBBEC *, u16);
extern char *func_0883B3D4(Unk089CBBEC *, s32);
extern s32 func_0882A8B8(Unk089CBBEC *, s32);
extern void func_0889D3FC(Unk09A0B544 *, void *, u16, s16);
extern void func_0889D6EC(Unk09A0B544 *);
extern void func_08829E6C(Unk089CBBEC *, s32, s32);
extern u8 *func_0885C580(Unk08A62C50 *, s32);
extern void func_0881C098(Unk089CBBEC *, u8 *, u16, u8);
extern void func_088490C8(Unk089CBBEC *);
extern void func_08834548(Unk089CBBEC *);

u16 func_0881CB2C(Unk089CBBEC *arg0, u16 pad) {
    char *w = ((char *)arg0->unk530);
    Pair *tbl = func_08856884(D_089CC438, 0);
    u8 ok;

    if (arg0->unk1207 != 0) {
        func_088862A8(D_08A62D90, 4);
        func_08885E3C(D_08A62D90, 0x18F8);
        arg0->unk1207 = 0;
    }
    switch (arg0->unk585) {
    case 0:
        arg0->unk5FC = 6;
        if (arg0->unk528 & 0x10) {
            func_0881C520(arg0, pad, 0xA0);
            if (pad & 0x2000) {
                pad = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            } else if (pad & 0x4000) {
                pad = 0;
                if (arg0->unk537 == 0) {
                    func_088292AC(arg0, 0);
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                    arg0->unk586 = arg0->unk586 % 8;
                } else {
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                }
            } else {
                break;
            }
            arg0->unk528 &= ~0x10;
        } else if (pad & 1) {
            arg0->unk528 |= 0x10;
            arg0->unk537 = 0;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0xF, 0, 0, 0, 0, 0, 0);
            break;
        }
        if (!(pad & 0x2000)) {
            func_0881C1C8(arg0, &arg0->unk586, pad);
            if (pad & 0x4000) {
                if (tbl[arg0->unk586].a != 0) {
                    arg0->unk585 += 1;
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
            }
        }
        break;
    case 1:
        if (tbl[arg0->unk586].a == 0) {
            arg0->unk585 = 0;
            pad &= ~0x2000;
            break;
        }
        func_0881C2E4(arg0, &arg0->unk588, pad, 4);
        func_0881C240(arg0, tbl[arg0->unk586].a, pad & 0x8000);
        if (pad & 0x2000) {
            arg0->unk585 -= 1;
            pad &= ~0x2000;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else if (pad & 0x4000) {
            if ((bool)(*(s32 *)(w + 0x614) & 4) == 0) {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                break;
            }
            switch (arg0->unk588) {
            case 0:
                arg0->unk537 = 1;
                arg0->unk585 += 1;
                arg0->unk589 = 0;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                break;
            case 1:
                if ((u8)func_08829928(arg0) == 1) {
                    arg0->unk58A = 1;
                    arg0->unk585 += 1;
                    if (tbl[arg0->unk586].b != 1) {
                        arg0->unk58B = 0;
                        arg0->unk589 = 0;
                    } else {
                        arg0->unk589 = 1;
                    }
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
                break;
            case 2:
                if ((u8)func_08829A48(arg0, tbl[arg0->unk586].a) == 1) {
                    arg0->unk58A = 1;
                    arg0->unk585 += 1;
                    if (tbl[arg0->unk586].b != 1) {
                        arg0->unk58B = 0;
                        arg0->unk589 = 0;
                    } else {
                        arg0->unk589 = 1;
                    }
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
                break;
            case 3:
                arg0->unk585 += 1;
                arg0->unk595 = arg0->unk586;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                break;
            }
        }
        break;
    case 2:
        if (tbl[arg0->unk586].a == 0) {
            arg0->unk585 = 0;
            pad = 0;
            arg0->unk5FC = func_08826734(arg0, arg0->unk586) + 0x18;
            break;
        }
        if ((bool)(*(s32 *)(w + 0x614) & 4) == 0) {
            arg0->unk585 = 1;
            pad = 0;
            arg0->unk5FC = func_08826734(arg0, arg0->unk586) + 0x18;
            break;
        }
        switch (arg0->unk588) {
        case 0:
            if (pad & 0x2000) {
                pad &= ~0x2000;
                func_08825E78(arg0);
                break;
            }
            arg0->unk5FC = 0;
            func_0881C520(arg0, pad, 0x50);
            if (pad & 0x4000) {
                if (arg0->unk537 == 0) {
                    func_088D839C((UnkObj_A *)w, arg0->unk586);
                    arg0->unk585 = 0;
                    arg0->unk588 = 0;
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                } else {
                    func_08825E78(arg0);
                }
            }
            break;
        case 1:
            if ((u8)func_08829928(arg0) == 0) {
                pad = 0;
                func_08825E78(arg0);
                break;
            }
            switch (arg0->unk589) {
            case 0:
                if (pad & 0x2000) {
                    pad = 0;
                    func_08825E78(arg0);
                    break;
                }
                arg0->unk5FC = 3;
                func_0882675C(arg0, pad);
                if (pad & 0x4000) {
                    arg0->unk5FC = 1;
                    arg0->unk589 += 1;
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                }
                break;
            case 1:
                if (pad & 0x2000) {
                    pad &= ~0x2000;
                    if (tbl[arg0->unk586].b != 1 && D_0899D19B[tbl[arg0->unk586].a][0] != 0xFF) {
                        arg0->unk589 = 0;
                        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                    } else {
                        func_08825E78(arg0);
                    }
                    break;
                }
                arg0->unk5FC = 1;
                if ((bool)(D_089CC438->unk6AF14 & 1) == 1) {
                    func_0881C2E4(arg0, (u8 *)((char *)arg0 + 0x587), pad, 3);
                } else if (pad & 0x10) {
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
                } else if (pad & 0x40) {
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
                if (pad & 0x4000) {
                    if ((bool)(D_089CC438->unk6AF14 & 1) == 0) {
                        ok = *(u8 *)((char *)(*(u8 *)&arg0->unk587 * 0x8C) + (s32)(char *)D_089CC438 + 0x30) != 0;
                    } else {
                        char *e = func_0883B3D4(arg0, arg0->unk587);
                        if (e == 0 || *(u8 *)(e + 0xBF) == 5) {
                            ok = 0;
                        } else {
                            ok = (u8)func_0882A8B8(arg0, arg0->unk587) == 0;
                        }
                    }
                    if (ok == 1) {
                        *(s8 *)(w + 0x5C9) = arg0->unk587;
                        *(u16 *)(w + 0x5CA) = tbl[arg0->unk586].a;
                        *(s16 *)(w + 0x5CC) = arg0->unk58A;
                        *(s32 *)(w + 0x614) |= 0x40;
                        if ((bool)(D_089CC438->unk6AF14 & 1) != 0) {
                            char *e = func_0883B3D4(arg0, arg0->unk587);
                            *(Name8 *)(w + 0x5CE) = *(Name8 *)e;
                            func_0889D3FC(D_09A0B544, e, tbl[arg0->unk586].a, arg0->unk58A);
                            func_0889D6EC(D_09A0B544);
                        }
                        arg0->unk585 = 3;
                        pad = 0;
                    } else {
                        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                    }
                }
                break;
            }
            break;
        case 2:
            if ((u8)func_08829A48(arg0, tbl[arg0->unk586].a) == 0) {
                arg0->unk585 = 1;
                pad &= ~0x2000;
                arg0->unk5FC = func_08826734(arg0, arg0->unk586) + 0x18;
                break;
            }
            switch (arg0->unk589) {
            case 0:
                if (pad & 0x2000) {
                    pad &= ~0x2000;
                    func_08825E78(arg0);
                    break;
                }
                arg0->unk5FC = 4;
                func_0882675C(arg0, pad);
                if (pad & 0x4000) {
                    arg0->unk5FC = 5;
                    arg0->unk589 += 1;
                    arg0->unk537 = 1;
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                }
                break;
            case 1:
                arg0->unk5FC = 5;
                func_0881C520(arg0, pad, 0x50);
                if (pad & 0x4000) {
                    if (arg0->unk537 == 0) {
                        func_08829E6C(arg0, tbl[arg0->unk586].a, arg0->unk58A);
                        arg0->unk585 = 0;
                        arg0->unk588 = 0;
                        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                        pad = 0;
                        break;
                    }
                    pad |= 0x2000;
                }
                if (pad & 0x2000) {
                    pad &= ~0x2000;
                    if (func_08856884(D_089CC438, arg0->unk586)->b != 1 &&
                        func_0885C580(D_08A62C50, arg0->unk586)[3] != 0xFF) {
                        arg0->unk589 = 0;
                        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                    } else {
                        func_08825E78(arg0);
                    }
                }
                break;
            }
            break;
        case 3:
            if (pad & 0x2000) {
                pad &= ~0x2000;
                func_08825E78(arg0);
                break;
            }
            arg0->unk5FC = 7;
            func_0881C098(arg0, &arg0->unk595, pad, 0x18);
            if (pad & 0x4000) {
                if (arg0->unk586 != arg0->unk595) {
                    Pair *p;
                    Pair *q;
                    Pair *r;
                    u16 ta;
                    s16 tb;

                    p = &tbl[arg0->unk586];
                    ta = p->a;
                    tb = p->b;
                    q = &tbl[arg0->unk595];
                    p->a = q->a;
                    p->b = q->b;
                    r = &tbl[arg0->unk595];
                    r->a = ta;
                    r->b = tb;
                    if ((bool)(D_089CC438->unk6AF14 & 1) == 0) {
                        if (arg0->unk586 == *(u8 *)(w + 0x686)) {
                            *(s16 *)(w + 0x686) = arg0->unk595;
                        } else if (arg0->unk595 == *(u8 *)(w + 0x686)) {
                            *(s16 *)(w + 0x686) = arg0->unk586;
                        }
                        if (*(u8 *)(w + 0x5F6) == arg0->unk586) {
                            *(u8 *)(w + 0x5F6) = arg0->unk595;
                        } else if (*(u8 *)(w + 0x5F6) == arg0->unk595) {
                            *(u8 *)(w + 0x5F6) = arg0->unk586;
                        }
                    }
                    arg0->unk586 = arg0->unk595;
                    arg0->unk585 = 0;
                    arg0->unk5FC = func_08826734(arg0, arg0->unk586) + 0x18;
                    func_08883988(D_08A62D8C, 1, 0x8B, 0, 0, 0, 0, 0, 0);
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
            }
            break;
        default:
            arg0->unk585 = 0;
            break;
        }
        break;
    case 3:
        if ((bool)(*(s32 *)(w + 0x614) & 8) != 0) {
            if ((bool)(D_089CC438->unk6AF14 & 1) == 0) {
                func_088490C8(arg0);
            } else {
                func_08834548(arg0);
            }
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            pad = 0;
        } else {
            arg0->unk585 = 2;
            arg0->unk588 = 1;
            arg0->unk589 = 1;
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            pad = 0;
        }
        break;
    }
    return pad;
}

}
