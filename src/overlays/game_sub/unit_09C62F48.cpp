/* unit_09C62F48: func_09C62F48_game_sub, overlay game_sub.ovl (ULES01213)
 * Owns three pointer-to-member constants {0, 0x24, 0} (virtual slot 7) in its
 * .data: D_09CE9170_game_sub (+ D_09CE9178), D_09CE9180_game_sub (+ D_09CE9188)
 * and D_09CE9190_game_sub (+ D_09CE9198), and two jump tables in .rodata:
 * jtbl_09CF9B58_game_sub (14 words) and jtbl_09CF9B90_game_sub (11 words).
 * Structure and member names are hypotheses read from the code. fix_k2 is an
 * inline helper: written in place, the branch after its `||` test becomes a
 * branch-likely.
 */
#include "unk_lists.h"
#include "unk_draw.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub3(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub4(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add3(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_normalize(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        vdot.q S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline u8 fix_k2(u8 k) {
    if (k == 0 || k == 0xFF) {
        return 15;
    }
    return k;
}

typedef void (Unk09D19760_19030_0::*PMF)();

struct Owner {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual u8 v26();
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;
extern Unk08A631A0 *D_08A631A0;
extern s16 D_09CE8F10_game_sub[];
extern u16 D_09CE8F30_game_sub[];
extern u16 *D_09CE8F50_game_sub[];
extern s16 D_09CE8F88_game_sub[];
extern s16 D_09CE8FA8_game_sub[];
extern s16 D_09CE8FC8_game_sub[];
extern char *D_09CE82D8_game_sub[];
extern char *D_09CE8D68_game_sub[];

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09C60CA0_game_sub(UnkObj_A *, u8, s32, s16, void *, float);
extern void func_09C6F068_game_sub(UnkObj_A *, s32, s32, s32, void *, float);
extern void func_09C648C8_game_sub(Unk089BDC60 *, Vec *);
extern s32 func_09C64888_game_sub(Unk089BDC60 *, Unk089BDC60_60 *, s16);
extern void func_09C64858_game_sub(Unk089BDC60 *, Unk089BDC60_60 *, s16 *, s16, s16 *);
extern void func_09C62788_game_sub(Unk089BDC60 *, Unk089BDC60_60 *, u8);
extern void func_09C62E58_game_sub(Unk089BDC60 *, Unk089BDC60_60 *);
extern void func_09C62A68_game_sub(Unk089BDC60 *, Unk089BDC60_60 *, s16);
extern void func_09C62B80_game_sub(Unk089BDC60 *, Unk089BDC60_60 *, s16);
extern void func_09C62D18_game_sub(Unk089BDC60 *, Unk089BDC60_60 *, s16);
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_088DAC58(UnkObj_A *);
extern u32 func_088DAEA8(UnkObj_A *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088140C4(Unk089CBBE4 *, Vec *);
extern void func_088140E4(Unk089CBBE4 *, Vec *);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, Unk09D19760_19BC0 *, Vec *, s32);
extern void func_08852114(Unk089CC438 *, char *, Unk089BDC60_60 *, f32);
extern void func_088522CC(Unk089CC438 *, char *, s32, u32 *);

void Unk089BDC60::func_09C62F48_game_sub() {
    u16 durA;
    s16 n;
    u16 *durTbl;
    char *owner;
    s16 snd;
    s16 eff;
    s16 cnt;
    Unk089BDC60_60 *first;
    Unk089BDC60_60 *p;
    s32 moved;
    s16 i;
    u16 dur;
    Unk089BDC60_60 *rec;
    s16 prev;
    Vec vB0;
    Vec vA0;
    Vec v90;
    Vec v80;
    Vec v70;

    p = this->unk60;
    first = p;
    n = D_09CE8F10_game_sub[this->unk24];
    durA = D_09CE8F30_game_sub[this->unk24];
    durTbl = D_09CE8F50_game_sub[this->unk24];
    owner = (char *)this->unkC;
    snd = D_09CE8F88_game_sub[this->unk24];
    cnt = D_09CE8FA8_game_sub[this->unk24];
    eff = D_09CE8FC8_game_sub[this->unk24];
    this->unk48 |= 0x10;
    moved = 0;
    for (i = 0; i < n; i++, p++) {
        if (p->unk20 != 0) {
            p->unk20->unk4 |= 4;
        }
    }
    rec = this->unk60;
    if (this->unkC != 0 && !(bool)(this->unk48 & 2) == false) {
        this->unk48 &= ~0x10;
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_24;
            if (pm) {
                this->unk4C = pm;
            }
        }
        return;
    }
    if (this->unk2B != 0xFF) {
        if (!(bool)(this->unk48 & 2) == false) {
            this->unk2B = 0xFF;
        } else if (this->unk24 == 7) {
            this->unk2B = 0;
        }
    }
    switch (this->unk24) {
    case 0:
        eff += (s16)(this->unk29 * 3);
        if (this->unk2B != 0xFF) {
            if (this->unk38 == 10) {
                func_09C60CA0_game_sub((UnkObj_A *)this->unkC, 2, 0, this->unk2A, 0, this->unk3C);
            }
            func_08865F24((UnkObj_A *)this->unkC, &this->unk10, this->unk2A);
        }
        break;
    case 1:
        if (this->unk2B != 0xFF) {
            func_08865F24((UnkObj_A *)this->unkC, &this->unk10, this->unk2A);
        }
        dur = 11;
        break;
    case 2: {
        u8 k = fix_k2(this->unk29);
        durA = (k - 1) * 2 + 6;
        dur = 6;
        break;
    }
    case 5:
        if (this->unk2B != 0xFF) {
            func_08865F24((UnkObj_A *)this->unkC, &this->unk10, this->unk2A);
            if (this->unk38 == 0) {
                func_09C648C8_game_sub(this, &this->unk10);
            }
        }
        dur = 12;
        break;
    case 6:
        if (this->unk2B != 0xFF) {
            func_08865F24((UnkObj_A *)this->unkC, &this->unk10, this->unk2A);
            prev = this->unk2B;
            this->unk2B = ((Owner *)this->unkC)->v26();
            if (this->unkC->unk1E8 == 10 && *(s16 *)(owner + 0x672) == 0x5A) {
                func_09C6F068_game_sub(this->unkC, 2, 0x23, 0, 0, 1.0f);
            }
            if (this->unk2B > 2) {
                this->unk2B = 2;
            }
            if (prev < this->unk2B) {
                func_09C648C8_game_sub(this, &this->unk10);
            }
        }
        break;
    case 7:
        if (this->unk2B == 0xFF) return;
        if ((u8)func_08865BAC((UnkObj_A *)this->unkC) == 0) return;
        if (D_089CC438->unk422 == 1) return;
        if ((s32)((*(s32 *)(owner + 0x111C) & 0x400) != 0) == 1) return;
        if ((u8)func_088DAC58((UnkObj_A *)owner) == 1) {
            func_08865F24((UnkObj_A *)this->unkC, &vB0, this->unk2A);
            func_08865F24((UnkObj_A *)this->unkC, &v90, 5);
            vB0.y = v90.y;
        } else {
            func_08865F24((UnkObj_A *)this->unkC, &vB0, this->unk2A);
        }
        vec_sub3(&this->unk10, &vB0, &vA0);
        vec_copy(&vB0, &this->unk10);
        func_08865F24((UnkObj_A *)this->unkC, &vB0, 2);
        vB0.y = this->unk10.y - 20.0f;
        break;
    case 9:
        if (this->unk2B != 0xFF) {
            func_08865F24((UnkObj_A *)this->unkC, &this->unk10, this->unk2A);
            if (this->unk38 == 0) {
                func_09C648C8_game_sub(this, &this->unk10);
            }
        }
        dur = 4;
        break;
    case 10:
        dur = 10;
        if (this->unk2B != 0xFF) {
            if (this->unk38 == 1) {
                func_09C60CA0_game_sub((UnkObj_A *)this->unkC, 2, 0xFF, this->unk2A, 0, 4.0f * this->unk3C);
            }
            func_08865F24((UnkObj_A *)this->unkC, &this->unk10, this->unk2A);
        }
        break;
    case 3:
    case 4:
    case 8:
        break;
    }
    if (this->unk24 == 6) {
        if (this->unk2B != 0xFF) {
            if (D_089CC438->unk6AF0E == 0x2E) {
                if ((u8)func_08865CB8((UnkObj_A *)this->unkC, 8, 10) != 1 || (this->unkC->unk324 != 0x731 && (this->unkC->unk324 != 0x732 || func_08864408((UnkObj_A_80 *)(&this->unkC->unk80), 0, 8.0f)))) {
                    this->unk2B = 0xFF;
                }
            } else {
                char *ow = (char *)this->unkC;
                if (*(u8 *)(ow + 0x1E8) == 2) {
                    u16 id = *(u16 *)(ow + 0x324);
                    if (id != 0x3ED && id != 0x3EE && id != 0x3EF) {
                        this->unk2B = 0xFF;
                    }
                } else if (*(u8 *)(ow + 0x1E8) == 10) {
                    u16 id = *(u16 *)(ow + 0x324);
                    if (id != 0x57D && id != 0x3F1 && id != 0x3F4 && id != 0x3F5 && id != 0x58A && id != 0x58B && id != 0x58C) {
                        this->unk2B = 0xFF;
                    }
                } else {
                    this->unk2B = 0xFF;
                }
            }
        } else if (func_09C64888_game_sub(this, rec, n) != 0) {
            this->unk48 &= ~0x10;
            {
                PMF pm = &Unk09D19760_19030_0::vfunc_24;
                if (pm) {
                    this->unk4C = pm;
                }
            }
            return;
        }
    } else if (this->unk24 == 7) {
        s16 j;
        switch (this->unkC->unk424 & 0x30) {
        default:
            this->unk29 = 0;
            break;
        case 0x10:
            this->unk29 = 1;
            break;
        case 0x20:
            this->unk29 = 2;
            break;
        case 0x30:
            this->unk29 = 3;
            break;
        }
        switch (func_088DAEA8((UnkObj_A *)this->unkC) & 6) {
        case 0:
            break;
        case 2:
            this->unk29 |= 1;
            break;
        case 4:
            this->unk29 |= 2;
            break;
        case 6:
            this->unk29 |= 3;
            break;
        }
        for (j = 0; j < n; j++, rec++) {
            switch (this->unk29) {
            case 0:
                vec_copy(&vB0, &rec->unk10);
                continue;
            case 1:
            case 2:
                rec->unk36 += 2;
                if (rec->unk2C == 1) {
                    rec->unk38 += 4;
                } else {
                    rec->unk38 += 2;
                }
                break;
            case 3:
                rec->unk36 += 4;
                if (rec->unk2C == 1) {
                    rec->unk38 += 6;
                } else {
                    rec->unk38 += 3;
                }
                break;
            }
            if (rec->unk36 >= 0xF0) {
                rec->unk36 = 0;
            }
            if (rec->unk38 >= 0x3C) {
                if (++this->unk3A >= 2) {
                    this->unk3A = 0;
                    rec->unk2C = 1;
                } else {
                    rec->unk2C = 0;
                }
                rec->unk30 = func_088900C4(D_08A631A0, 1);
                rec->unk38 = 0;
                vec_copy(&vB0, &rec->unk10);
            } else {
                rec->unk10.x += vA0.x;
                rec->unk10.y += vA0.y;
                rec->unk10.z += vA0.z;
            }
            if (rec->unk20 != 0) {
                vec_copy(&rec->unk10, &rec->unk20->unk10);
                rec->unk20->unk4 &= ~4;
            }
        }
        return;
    } else {
        if (++this->unk38 >= durA) {
            this->unk48 &= ~0x10;
            {
                PMF pm = &Unk09D19760_19030_0::vfunc_24;
                if (pm) {
                    this->unk4C = pm;
                }
            }
            return;
        }
    }
    for (i = 0; i < n; i++) {
        switch (this->unk24) {
        case 6:
            switch (rec->unk2C) {
            case 0:
                switch (rec->unk3C) {
                case 0:
                case 1:
                    dur = 14;
                    break;
                case 2:
                default:
                    dur = 12;
                    break;
                }
                break;
            case 1:
                switch (this->unk2B) {
                case 0:
                    dur = 30;
                    break;
                case 1:
                    dur = 30;
                    switch (rec->unk3C) {
                    case 0:
                        rec->unk36 = 0;
                        rec->unk3C++;
                    }
                    break;
                case 2:
                    switch (rec->unk3C) {
                    case 1:
                        rec->unk36 = 0;
                        rec->unk3C++;
                    }
                    dur = 6;
                    break;
                default:
                    rec->unk2C = 0xFF;
                    func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                    continue;
                }
                break;
            case 2:
                switch (this->unk2B) {
                case 0:
                case 1:
                    func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                    continue;
                case 2:
                default:
                    dur = 4;
                    break;
                }
                break;
            }
            break;
        case 1:
            snd = D_09CE8F88_game_sub[this->unk24];
            eff = this->unk29 + D_09CE8FC8_game_sub[this->unk24];
            break;
        default:
            if (durTbl != 0) {
                dur = durTbl[i];
            } else {
                snd = D_09CE8F88_game_sub[this->unk24];
                eff = D_09CE8FC8_game_sub[this->unk24];
            }
            break;
        }
        if (++rec->unk36 <= 0 || rec->unk2C == 0xFF) {
            func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;            continue;
        }
        if (rec->unk36 > (u16)dur) {
            switch (this->unk24) {
            case 6:
                switch (rec->unk2C) {
                case 0:
                    switch (this->unk2B) {
                    case 0:
                    case 1:
                        rec->unk36 = -6;
                        break;
                    case 2:
                    default:
                        rec->unk36 = -4;
                        break;
                    }
                    break;
                case 1:
                    switch (this->unk2B) {
                    case 0:
                    case 1:
                        rec->unk36 = dur;
                        break;
                    case 2:
                    default:
                        rec->unk2C = 0xFF;
                        func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                        continue;
                    }
                    break;
                case 2:
                    rec->unk2C = 0xFF;
                    func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                    continue;
                }
                break;
            case 9:
                func_09C62E58_game_sub(this, rec);
                break;
            case 2:
                func_09C62788_game_sub(this, rec, 1);
                func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                continue;
            default:
                func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                continue;
            }
        }
        switch (this->unk24) {
        case 0:
        case 1:
        case 5:
        case 9:
            vec_copy(&this->unk10, &rec->unk10);
            break;
        case 2:
            if (rec->unk36 == 1) {
                if (this->unk2B != 0xFF) {
                    func_09C62788_game_sub(this, rec, 0);
                } else {
                    rec->unk2C = 0xFF;
                    func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                    continue;
                }
            }
            break;
        case 3:
        case 12:
        case 13:
            if (rec->unk36 == 1) {
                if (this->unk2B != 0xFF) {
                    if (rec->unk2C == 0) {
                        func_09C62A68_game_sub(this, rec, i);
                    }
                } else {
                    rec->unk2C = 0xFF;
                    func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                    continue;
                }
            }
            switch (this->unk24) {
            case 3:
            case 13:
                if (rec->unk2C == 0) {
                    rec->unk10.y += this->unk3C * (25.0f / dur);
                } else {
                    rec->unk10.y += this->unk3C * (50.0f / dur);
                }
                break;
            case 12:
                func_088140C4(D_089CBBE4, &v80);
                func_088140E4(D_089CBBE4, &v70);
                vec_sub4(&v80, &v70, &vA0);
                vec_normalize(&vA0, &vA0);
                moved = 1;
                if (rec->unk2C == 0) {
                    rec->unk10.y += this->unk3C * (25.0f / dur);
                    vec_scale(&vA0, -40.0f);
                } else {
                    rec->unk10.y += this->unk3C * (45.0f / dur);
                    vec_scale(&vA0, -60.0f);
                }
                break;
            }
            break;
        case 4:
        case 8:
        case 11:
            if ((u32)rec->unk2C < 2) {
                s16 t = this->unk38;
                f32 s = sin_vfpu(6.2831855f * (360.0f * (f32)(t << 11) / 65536.0f / 360.0f));
                { f32 m = this->unk3C * (f32)((this->unk3A & 0xF) + 15); vA0.x = m * (s - 0.5f); }
                vA0.z = 0.0f;
                vA0.y = 0.5f * this->unk3C * (f32)((((this->unk3A & 0x300) >> 8) + 2) * t);
                vec_xform((Mtx *)D_089CBBE4->unkC80, &vA0, &vA0);
                moved = 1;
            }
            if (rec->unk36 == 1) {
                if (rec->unk2C == 0) {
                    if (this->unk2B != 0xFF) {
                        func_09C62B80_game_sub(this, first, i);
                    } else {
                        rec->unk2C = 0xFF;
                        func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                        continue;
                    }
                } else {
                    if (first->unk2C != 0xFF) {
                        func_09C62B80_game_sub(this, first, i);
                    } else {
                        rec->unk2C = 0xFF;
                        func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                        continue;
                    }
                }
            }
            break;
        case 6:
            if (rec->unk36 == 1) {
                if (this->unk2B != 0xFF) {
                    if (rec->unk2C == 0) {
                        func_09C62D18_game_sub(this, rec, i);
                    }
                } else {
                    rec->unk2C = 0xFF;
                    func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                    continue;
                }
            }
            switch (rec->unk2C) {
            case 0:
                switch (rec->unk3C) {
                case 0:
                default:
                    snd = 0xF;
                    eff = 0x31;
                    vec_copy(&this->unk10, &rec->unk10);
                    break;
                case 1:
                    snd = 0xF;
                    eff = 0x32;
                    vec_copy(&this->unk10, &rec->unk10);
                    break;
                case 2:
                    snd = 0x10;
                    eff = 0x33;
                    if (this->unk2B != 0xFF) {
                        func_08865F24((UnkObj_A *)this->unkC, &rec->unk10, 0x12);
                    }
                    break;
                }
                break;
            case 1:
                switch (this->unk2B) {
                case 0: {
                    f32 f = 1.5f * (f32)rec->unk36 / 30.0f;
                    rec->unk0 = f;
                    rec->unk4 = f;
                    rec->unk8 = rec->unk0;
                    if (rec->unk20 != 0) {
                        rec->unk20->unk10.x = this->unk10.x;
                        rec->unk20->unk10.y = this->unk10.y;
                        rec->unk20->unk10.z = this->unk10.z;
                        func_0884CBD8(D_089CBFFC, 7, rec->unk20, &rec->unk20->unk10, 0);
                    }
                    func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                    continue;
                }
                case 1: {
                    f32 f = 1.5f + 1.5f * (f32)rec->unk36 / 30.0f;
                    rec->unk0 = f;
                    rec->unk4 = f;
                    rec->unk8 = rec->unk0;
                    if (rec->unk20 != 0) {
                        rec->unk20->unk10.x = this->unk10.x;
                        rec->unk20->unk10.y = this->unk10.y;
                        rec->unk20->unk10.z = this->unk10.z;
                        func_0884CBD8(D_089CBFFC, 7, rec->unk20, &rec->unk20->unk10, 0);
                    }
                    func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                    continue;
                }
                case 2:
                    snd = 0x11;
                    eff = 0x34;
                    vec_copy(&this->unk10, &rec->unk10);
                    break;
                }
                break;
            case 2:
                snd = 0x12;
                eff = 0x35;
                if (this->unk2B != 0xFF) {
                    func_08865F24((UnkObj_A *)this->unkC, &rec->unk10, 0x12);
                } else {
                    rec->unk2C = 0xFF;
                    func_09C64858_game_sub(this, rec, &snd, cnt, &eff);
rec++;                    continue;
                }
                break;
            }
            break;
        case 7:
        case 10:
            break;
        }
        if (cnt > 0) {
            char *k = D_09CE82D8_game_sub[snd++]; func_08852114(D_089CC438, k, rec, (f32)rec->unk36);
        }
        { u16 t = rec->unk34; t = rec->unk32 + t; rec->unk32 = t; }
        if (rec->unk3A != 0) {
            if (eff != -1) {
                func_088522CC(D_089CC438, D_09CE8D68_game_sub[eff++], rec->unk36, &rec->unk24);
            }
        }
        if (rec->unk20 != 0) {
            if (moved) {
                vec_add3(&vA0, &rec->unk10, &rec->unk20->unk10);
                moved = 0;
            } else {
                vec_copy(&rec->unk10, &rec->unk20->unk10);
            }
            rec->unk20->unk4 &= ~4;
        }
        rec++;
    }
}
}
