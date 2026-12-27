/* mlSndDrv.c: 0x088A014C-0x088A1500 (ULES01213), sound driver
 *
 * One source file: func_088A014C is a static function defined before its
 * callers (they keep argument registers across the call to it, which the
 * compiler only does for a static callee defined earlier in the same file),
 * so the unit holds func_088A014C and every caller of it (0x088A072C to
 * func_088A14B8, the last one); all of them are in this range.
 *
 * File name proven from an earlier build: in Monster Hunter Portable 2nd
 * (ULJM05156), whose assertions are kept, the function 0x088921B0 asserts
 * `((0))` with the file "mlSndDrv.c" (line 0x36D); func_088A0360 is that
 * function without the assertion call (the only difference, immediates and
 * call targets masked), and it lies inside this file.
 *
 * Functions optimized for speed are preceded by `#pragma optimize_for_size
 * off`; `#pragma optimize_for_size reset` restores the default after them.
 */

#include "unk_snddrv.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

/* Unk09A0C838 of the list walked with func_0889F4BC / func_0889F4F0. */
extern s32 D_09A0D138;
extern s32 D_09A0D13C;
extern Unk09A0D140 D_09A0D140[16];
extern Unk09A0D140 D_09A0D240;
extern char D_089B2170;
extern char D_089B2374[];
extern char D_089B237C[];
extern char D_089B239C[];
extern char D_089B23CC[];

extern void func_0889F07C(void);
extern s32 func_0889F288(void);
extern Unk09A0C838 *func_0889F4BC(void);
extern Unk09A0C838 *func_0889F4F0(void);
extern Unk09A0C838 *func_0889F544(void);
extern s32 func_0889F6A0(void);
extern s32 func_0889FD08(Unk09A0C838 *);
extern int printf(char *, ...);
extern s32 func_088A00B0(Unk09A0C838 *);
extern s32 func_088A00D0(void);
extern s32 func_088A1500(Unk09A0B5D0_8c *);
extern void func_088A4280(Unk09A0E3CC *);

void func_088A0938(Unk09A0D140 *o);
void func_088A09E4(Unk09A0D140 *o);
s16 func_088A0AFC(s32 arg0);
s32 func_088A1200(void);
s32 func_088A1268(Unk09A0B5D0_8 *arg0);
s32 func_088A13A4(Unk09A0B5D0_8 *arg0);
s32 func_088A13AC(Unk09A0B5D0_8 *p);
s32 func_088A140C(Unk09A0B5D0_8 *p);
void func_088A146C(Unk09A0B5D0_8 *p);
void func_088A14B8(Unk09A0B5D0_8 *p, Unk09A0B5D0_24b *x);

/* Converts a 16-bit flag word into another bit layout. */
static s32 func_088A014C(Unk09A0B5D0_8 *arg0) {
    u16 flags = arg0->unk0;
    s32 ret = 0;

    if (flags & 1) {
        ret |= 1;
    }
    if (flags & 2) {
        ret |= 2;
    } else if (flags & 8) {
        ret |= 4;
    } else if (flags & 4) {
        ret |= 0x80;
    }
    if (flags & 0x10) {
        ret |= 8;
    }
    if (flags & 0x20) {
        ret |= 0x10;
    }
    if (flags & 0x40) {
        ret |= 0x20;
    }
    if (flags & 0x80) {
        ret |= 0x40;
    }
    return ret;
}

#pragma optimize_for_size off

/* Compares the fields of a against b selected by the bits of m. */
s32 func_088A01D8(Unk09A0C838_14 *a, Unk09A0B5D0_8 *b, s32 m) {
    s32 mask = m;
    s32 bit;

    for (bit = 1; mask != 0; bit <<= 1) {
        switch (mask & bit) {
        case 0:
        case 1:
            break;
        case 2:
            if (!(a->unk8 & 0x80)) {
                return 0;
            }
            break;
        case 4:
            if (a->unk8 & 0x80) {
                return 0;
            }
        case 0x80:
            if ((a->unk8 & 0xF) != (b->unk4 & 0xF)) {
                return 0;
            }
            break;
        case 8:
            if (a->unk9 != b->unk5) {
                return 0;
            }
            break;
        case 0x10:
            if (a->unkA != b->unk6) {
                return 0;
            }
            break;
        case 0x20:
            if (a->unkB != b->unk7) {
                return 0;
            }
            break;
        case 0x40:
            if (a->unk0 != b->unk18) {
                return 0;
            }
            break;
        default:
            printf(D_089B2374);
            printf(D_089B237C);
            printf(D_089B239C);
            break;
        }
        mask &= ~bit;
    }
    return 1;
}

/* Applies a command (arg2) to every matching list entry. */
s32 func_088A0360(Unk09A0B5D0_8 *arg0, s32 arg1, s32 arg2) {
    Unk09A0C838 *p;
    Unk09A0C838_14 *q;
    s32 ret;
    s32 v;

    ret = 1;
    for (p = func_0889F4BC(); p != 0; p = func_0889F4F0()) {
        if (p->unk0 == 0) {
            continue;
        }
        q = &p->unk14;
        if (func_088A01D8(q, arg0, arg1) == 0) {
            continue;
        }
        if (q->unk7 <= arg0->unk3) switch (arg2) {
        case 0x10000002:
            func_088A00B0(p);
            p->unk0 = 7;
            break;
        case 0x10000001:
            if (p->unk0 == 1) {
                func_088A00B0(p);
                p->unk0 = 7;
            } else {
                p->unk0 = 3;
            }
            break;
        case 0x10000003:
            if (arg0->unk0 & 0x100) {
                v = arg0->unk8;
                if (v >= 0 && v < 0x80) {
                    p->unk24 = v > 0 ? v * 0xFFF / 127 : 0;
                }
            }
            if (arg0->unk0 & 0x200) {
                v = arg0->unkA;
                if (v >= 0 && v < 0x80) {
                    p->unk21 = v;
                    p->unk14.unk4 = (p->unk14.unk4 & ~0xC0) | (arg0->unk2 & 0xC0);
                }
            }
            if (arg0->unk0 & 0x400) {
                p->unk28 = arg0->unkC;
            }
            if (arg0->unk0 & 0x800) {
                if (arg0->unkE > 0x1FFF) {
                    arg0->unkE = 0x1FFF;
                } else if (arg0->unkE < -0x2000) {
                    arg0->unkE = -0x2000;
                }
                v = arg0->unkE;
                if (v >= 0) {
                    p->unk2C = p->unk2E * v / 0x1FFF;
                } else {
                    p->unk2C = p->unk30 * v / 0x2000;
                }
            }
            if (arg0->unk0 & 0x4000) {
                p->unk14.unk7 = arg0->unk3;
            }
            if (arg0->unk0 & 0x1000) {
                p->unk2A = arg0->unk13;
            }
            if (arg0->unk0 & 0x2000) {
                p->unk32 = arg0->unk11;
            }
            break;
        } else {
            ret = 0;
        }
    }
    return ret;
}

/* Updates the bytes 0x1B, 0x1E, 0x1F of every matching list entry. */
s32 func_088A061C(Unk09A0B5D0_8 *a, s32 b, Unk09A0B5D0_24b *args) {
    Unk09A0C838 *p;
    s32 v;

    for (p = func_0889F4BC(); p != 0; p = func_0889F4F0()) {
        if (p->unk0 != 0 && func_088A01D8(&p->unk14, a, b) != 0) {
            if (args->unk0 & 0x100) {
                p->unk14.unk7 = args->unk2;
            } else if (args->unk0 & 0x200) {
                v = p->unk14.unk7 + args->unk2;
                if (v > 0x7F) {
                    p->unk14.unk7 = 0x7F;
                } else if (v < 0) {
                    p->unk14.unk7 = 0;
                } else {
                    p->unk14.unk7 = v;
                }
            }
            if (args->unk0 & 0x400) {
                p->unk14.unkA = args->unk3;
            }
            if (args->unk0 & 0x800) {
                p->unk14.unkB = args->unk4;
            }
        }
    }
    return 0;
}

/* Returns the matching entry of type 1 or 2 with the lowest b1b (then the
 * highest b4). */
Unk09A0C838 *func_088A072C(Unk09A0B5D0_8 *a0) {
    Unk09A0C838 *e;
    Unk09A0C838 *best;
    s32 key;

    best = 0;
    key = func_088A014C(a0);
    for (e = func_0889F4BC(); e != 0; e = func_0889F4F0()) {
        if (e->unk0 != 1 && e->unk0 != 2) {
            continue;
        }
        if (func_088A01D8(&e->unk14, a0, key)) {
            if (best == 0) {
                best = e;
            } else if (e->unk14.unk7 > best->unk14.unk7) {
            } else if (e->unk14.unk7 < best->unk14.unk7) {
                best = e;
            } else if (e->unk14.unk7 == best->unk14.unk7) {
                if (e->unk4 > best->unk4) {
                    best = e;
                }
            }
        }
    }
    return best;
}

/* Counts the matching entries (a1 == 1: only those of type 1 or 2). */
s32 func_088A0820(Unk09A0B5D0_8 *a0, s32 a1) {
    s32 key;
    s32 count;
    Unk09A0C838 *p;

    key = func_088A014C(a0);
    count = 0;
    for (p = func_0889F4BC(); p != 0; p = func_0889F4F0()) {
        if (func_088A01D8(&p->unk14, a0, key) == 1) {
            if (a1 == 0) {
                count++;
            } else if (a1 == 1) {
                if ((unsigned)(p->unk0 - 1) < 2) {
                    count++;
                }
            }
        }
    }
    return count;
}

#pragma optimize_for_size reset

/* Resets the spare entry and the 16 table entries. */
void func_088A08E4(void) {
    int i;
    Unk09A0D140 *p;

    func_088A0938(&D_09A0D240);
    for (i = 0, p = D_09A0D140; i < 16; i++) {
        func_088A0938(p);
        p++;
    }
}

void func_088A0938(Unk09A0D140 *o) {
    o->unk0 = 0xFFF;
    o->unk2 = 0xFFF;
    o->unk4.h[1] = 0xFFF;
    o->unk4.h[0] = 0;
    o->unk8 = 0;
    o->unkC = 0;
}

#pragma optimize_for_size off

/* Steps the spare entry and the 16 table entries, scaled by the spare one. */
void func_088A0958(void) {
    s32 i;
    Unk09A0D140 *r;

    func_088A09E4(&D_09A0D240);

    for (i = 0, r = D_09A0D140; i < 16; i++) {
        func_088A09E4(r);
        r->unk0 = D_09A0D240.unk0 * r->unk0 / 4095;
        r++;
    }
}

/* Offset 4 is a 16.16 value whose integer half is the s16 at offset 6. */
void func_088A09E4(Unk09A0D140 *o) {
    if (o->unk8 != 0) {
        o->unk4.i += o->unk8;
        if (o->unk8 < 0) {
            if (o->unk4.h[1] <= o->unkC) {
                o->unk4.h[1] = o->unkC;
                o->unk4.h[0] = 0;
                o->unk8 = 0;
            }
        } else {
            if (o->unk4.h[1] >= o->unkC) {
                o->unk4.h[1] = o->unkC;
                o->unk4.h[0] = 0;
                o->unk8 = 0;
            }
        }
    }
    o->unk0 = (o->unk2 * o->unk4.h[1]) / 4095;
}

#pragma optimize_for_size reset

void func_088A0A80(Unk09A0C838_38 *arg0, s16 arg1, s16 arg2) {
    arg0->unk0 = 0;
    arg0->unk4 = arg1;
    arg0->unk6 = arg2;
}

void func_088A0A90(Unk09A0C838_38 *arg0) {
    func_088A0A80(arg0, 0, 0);
}

void func_088A0A9C(Unk09A0C838_38 *arg0) {
    arg0->unk0 = arg0->unk0 + arg0->unk4;
}

s32 func_088A0AB0(Unk09A0C838_38 *arg0) {
    s32 temp_lo;
    s32 var_v0;

    temp_lo = arg0->unk6 * func_088A0AFC((u32) arg0->unk0 >> 8);
    var_v0 = temp_lo >> 0xF;
    if (temp_lo < 0) {
        var_v0 = (s32) (temp_lo + 0x7FFF) >> 0xF;
    }
    return var_v0;
}

s16 func_088A0AFC(s32 arg0) {
    s32 temp_v1;

    temp_v1 = arg0 % 1024;
    if (temp_v1 < 0x100) {
        return ((s16 *)&D_089B2170)[(temp_v1 % 256)];
    }
    if (temp_v1 < 0x200) {
        return ((s16 *)&D_089B2170)[(0x200 - temp_v1)];
    }
    if (temp_v1 < 0x300) {
        return (s16) -((s16 *)&D_089B2170)[(temp_v1 % 256)];
    }
    if (temp_v1 < 0x400) {
        return (s16) -((s16 *)&D_089B2170)[(0x400 - temp_v1)];
    }
    return 0;
}

/* Three forwarders and a flag setter. Parameters of the forwarders other
 * than the first are not known. */
s16 func_088A0BE4(s32 arg0) { return func_088A0AFC(arg0 + 0x100); }
void func_088A0BEC(s32 arg0, s32 arg1, s32 arg2, void *arg3) { func_088A1200(); }
void func_088A0BF4(void) { func_088A1200(); }
void func_088A0BFC(Unk09A0B5D0 *m) { D_09A0D13C = m->unk8.b.unk0 & 1; }

#pragma optimize_for_size off

/* Scales a byte (0..127) to 0..4095 into a table entry. */
void func_088A0C10(Unk09A0B5D0 *m) {
    Unk09A0D140 *s;
    s32 v;

    if (m->unk8.b.unk0 == 0xFF) {
        s = &D_09A0D240;
    } else {
        s = &D_09A0D140[m->unk8.b.unk0];
    }
    v = m->unk8.b.unk1;
    if (v > 0) {
        v = v * 4095 / 127;
    } else {
        v = 0;
    }
    s->unk2 = v;
}

#define LEVEL(m) ((m)->unk8.b.unk8 > 0 ? (m)->unk8.b.unk8 * 4095 / 127 : 0)

/* Sets the signed value and the scaled level of one table entry. */
void func_088A0C74(Unk09A0B5D0 *m) {
    Unk09A0D140 *r;
    int d;

    if (m->unk8.b.unk0 == 0xFF) {
        r = &D_09A0D240;
    } else {
        r = &D_09A0D140[m->unk8.b.unk0];
    }
    d = r->unk4.h[1];
    if (LEVEL(m) < d) {
        r->unk8 = -m->unk8.b.unk4;
        r->unkC = LEVEL(m);
    } else {
        r->unk8 = m->unk8.b.unk4;
        r->unkC = LEVEL(m);
    }
}

#pragma optimize_for_size reset

/* Resets one table entry (or the spare entry for index 0xFF). */
void func_088A0D70(Unk09A0B5D0 *m) {
    Unk09A0D140 *r;

    if (m->unk8.b.unk0 == 0xFF) {
        r = &D_09A0D240;
    } else {
        r = &D_09A0D140[m->unk8.b.unk0];
    }
    r->unk4.h[1] = 0xFFF;
    r->unk4.h[0] = 0;
    r->unk8 = 0;
    r->unkC = 0;
}

void func_088A0DB0(Unk09A0B5D0 *arg0) {
    func_088A1500(&arg0->unk8.c);
}

#pragma optimize_for_size off

/* Starts a new list entry from the parameters at a. */
void func_088A0DB8(Unk09A0B5D0 *a) {
    Unk09A0C838 *o;
    s32 v;

    for (o = func_0889F4BC(); o != 0; o = func_0889F4F0()) {
        v = D_09A0D138 + a->unk24.a.unk10;
        if (v == (s32)o->unk10->unk24 && o->unkC > 0) {
            return;
        }
    }
    if (func_088A1268(&a->unk8.a) == 0) {
        return;
    }
    func_088A13A4(&a->unk8.a);
    o = func_0889F544();
    if (o == 0) {
        printf(D_089B2374);
        printf(D_089B237C);
        printf(D_089B23CC);
        return;
    }
    o->unk8 = a->unk8.a.unk14;
    o->unk4 = 0;
    o->unkC = a->unk24.a.unk18;
    o->unk14.unk0 = a->unk4;
    o->unk14.unk4 = a->unk8.a.unk2;
    o->unk14.unk5 = a->unk8.a.unk2;
    o->unk14.unk6 = 1;
    o->unk14.unk7 = a->unk8.a.unk3;
    o->unk14.unk8 = a->unk8.a.unk4 | ((a->unk8.a.unk0 & 2) ? 0x80 : 0);
    o->unk14.unk9 = a->unk8.a.unk5;
    o->unk14.unkA = (a->unk8.a.unk0 & 0x20) ? a->unk8.a.unk6 : 0xFF;
    o->unk14.unkB = (a->unk8.a.unk0 & 0x40) ? a->unk8.a.unk7 : 0xFF;
    o->unk34 = a->unk24.a.unkC;
    o->unk20 = a->unk24.a.unk1;
    o->unk21 = a->unk8.a.unkA;
    o->unk22 = (a->unk24.a.unk0 > 0) ? (a->unk24.a.unk0 * 4095) / 127 : 0;
    o->unk24 = (a->unk8.a.unk8 > 0) ? (a->unk8.a.unk8 * 4095) / 127 : 0;
    o->unk26 = a->unk24.a.unk2;
    o->unk28 = a->unk8.a.unkC;
    o->unk2A = a->unk8.a.unk13;
    o->unk30 = a->unk24.a.unk4;
    o->unk2E = a->unk24.a.unk6;
    o->unk2C = 0;
    v = a->unk8.a.unkE;
    if (v > 0x1FFF) {
        a->unk8.a.unkE = 0x1FFF;
    } else if (v < -0x2000) {
        a->unk8.a.unkE = -0x2000;
    }
    v = a->unk8.a.unkE;
    if (v >= 0) {
        o->unk2C = (o->unk2E * v) / 8191;
    } else {
        o->unk2C = (o->unk30 * v) / 8192;
    }
    func_088A0A90(&o->unk38);
    func_088A0A90(&o->unk40);
    o->unk10->unk28 = a->unk24.a.unk14;
    o->unk10->unk16 = a->unk24.a.unk8;
    o->unk10->unk18 = a->unk24.a.unkA;
    o->unk10->unk24 = (char *)(D_09A0D138 + a->unk24.a.unk10);
    o->unk10->unkC |= 0x900;
    if (o->unk14.unk4 & 0xC) {
        o->unk32 = a->unk8.a.unk11 << 4;
    } else {
        o->unk32 = 0;
    }
    func_0889FD08(o);
    func_088A4280(o->unk10);
    o->unk0 = 1;
}

#pragma optimize_for_size reset

void func_088A10E0(Unk09A0B5D0 *arg0) {
    func_088A13AC(&arg0->unk8.a);
}

void func_088A10E8(Unk09A0B5D0 *arg0) {
    func_088A140C(&arg0->unk8.a);
}

void func_088A10F0(Unk09A0B5D0 *arg0) {
    func_088A146C(&arg0->unk8.a);
}

#pragma optimize_for_size off

/* Copies the values at arg0 + 0x24 into every matching list entry. */
void func_088A10F8(Unk09A0B5D0 *arg0) {
    Unk09A0B5D0_8 *key;
    Unk09A0C838 *p;
    s32 flags;

    key = &arg0->unk8.a;
    flags = func_088A014C(key);
    if (!(key->unk0 & 1)) {
        key->unk3 = 0x7F;
        flags |= 1;
    }
    for (p = func_0889F4BC(); p != 0; p = func_0889F4F0()) {
        s32 kind = p->unk0;
        if (kind == 0 || kind == 7) {
            continue;
        }
        if (func_088A01D8(&p->unk14, key, flags) == 0) {
            continue;
        }
        if (p->unk14.unk7 > key->unk3) {
            continue;
        }
        p->unk38.unk0 = 0;
        p->unk38.unk4 = arg0->unk24.c[0];
        p->unk38.unk6 = arg0->unk24.c[1];
        p->unk40.unk0 = 0;
        p->unk40.unk4 = arg0->unk24.c[2];
        p->unk40.unk6 = arg0->unk24.c[3];
    }
}

#pragma optimize_for_size reset

void func_088A11F0(Unk09A0B5D0 *arg0) {
    func_088A14B8(&arg0->unk8.a, &arg0->unk24.b);
}

/* Resets the state and sends a default command block to func_088A1500. */
s32 func_088A1200(void) {
    Unk09A0B5D0_8c m;

    func_0889F6A0();
    func_0889F288();
    func_0889F07C();
    func_088A08E4();
    D_09A0D13C = 0;
    m.unk0 = -1;
    m.unk4 = 0;
    m.unk8 = 0;
    m.unkC = 0;
    m.unk10 = 1;
    m.unk14 = 0;
    func_088A1500(&m);
    return 0;
}

#pragma optimize_for_size off

/* Optimized for speed (the loop is guarded and tested at the bottom). The
 * body is an inline helper whose returns become jumps to the final call:
 * this keeps the instructions left dead after each `b` (the blocks whose
 * first instruction was copied into a branch-likely delay slot). */
static inline s32 body(Unk09A0B5D0_8 *arg0) {
    s32 ret;
    Unk09A0C838 *p;
    u32 i;
    u32 count;
    u32 n;
    u32 v;

    ret = 1;
    v = func_088A0820(arg0, ret);
    n = arg0->unk10;
    if (n == 0) {
        if (arg0->unk0 & 1) {
            return func_088A0360(arg0, func_088A014C(arg0), 0x10000001);
        }
        return 1;
    }
    if (v < n) {
        return 1;
    }
    count = v + 1 - n;
    for (i = 0; i < count; i++) {
        p = func_088A072C(arg0);
        if (p != 0) {
            if (arg0->unk0 & 1) {
                if (arg0->unk3 < p->unk14.unk7) {
                    return 0;
                }
            }
            if (p->unk0 == 1) {
                func_088A00B0(p);
                p->unk0 = 7;
            } else {
                ret = 1;
                p->unk0 = 4;
            }
        }
    }
    return ret;
}

s32 func_088A1268(Unk09A0B5D0_8 *arg0) {
    s32 ret;

    ret = body(arg0);
    func_088A00D0();
    return ret;
}

#pragma optimize_for_size reset

s32 func_088A13A4(Unk09A0B5D0_8 *arg0) {
    return 0;
}

s32 func_088A13AC(Unk09A0B5D0_8 *p) {
    s32 flags;
    s32 ret;
    flags = func_088A014C(p);
    if (!(p->unk0 & 1)) {
        p->unk3 = 0x7F;
        flags |= 1;
    }
    ret = func_088A0360(p, flags, 0x10000001);
    func_088A00D0();
    return ret;
}

s32 func_088A140C(Unk09A0B5D0_8 *p) {
    s32 flags;
    s32 ret;
    flags = func_088A014C(p);
    if (!(p->unk0 & 1)) {
        p->unk3 = 0x7F;
        flags |= 1;
    }
    ret = func_088A0360(p, flags, 0x10000002);
    func_088A00D0();
    return ret;
}

void func_088A146C(Unk09A0B5D0_8 *p) {
    s32 flags = func_088A014C(p);
    if (!(p->unk0 & 1)) {
        p->unk3 = 0x7F;
        flags |= 1;
    }
    func_088A0360(p, flags, 0x10000003);
}

void func_088A14B8(Unk09A0B5D0_8 *p, Unk09A0B5D0_24b *x) {
    s32 flags = func_088A014C(p);
    if (!(p->unk0 & 1)) {
        p->unk3 = 0x7F;
        flags |= 1;
    }
    func_088A061C(p, flags, x);
}
