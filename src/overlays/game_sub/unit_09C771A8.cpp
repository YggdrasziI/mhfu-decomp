/* func_09C771A8_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x40
 * at +0x60) and per-kind tables for the particle count and key tracks; kind
 * 12 also spawns effects around its owner. Ends through the pointer to
 * member at +0x4C (C::v7). Structure and member names are hypotheses read
 * from the code.
 *
 * Owns four jump tables (.rodata, 18 words / 0x48 bytes each):
 * jtbl_09CFA1E8_game_sub (first kind switch), jtbl_09CFA1A0_game_sub (key
 * switch), jtbl_09CFA158_game_sub (track switch), jtbl_09CFA110_game_sub
 * (child switch); and five pointer-to-member constants {0, 0x24, 0} =
 * &Unk09D19760_19030_0::vfunc_24 (.data, 12 bytes each, at 0x09CEBAF8, 0x09CEBB08, 0x09CEBB18,
 * 0x09CEBB28 and 0x09CEBB38).
 * Speed setting. Matching notes: one stop_N helper per pointer-to-member
 * store (constants in definition order, slots among the inline
 * temporaries); func_09AB37A8 takes &o->unk220 (left in a1 by the copy);
 * the spawn flag is a u8 so that the constant 1 is not propagated from it.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_model.h"
#include "unk_village.h"
#include "unk_monsters.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform_to(Vec *src, Vec *dst, Mtx *m) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline bool is_flag2(Unk089BDDA0 *o) {
    return (o->unk48 & 2) != 0;
}

static inline bool is_clear(Unk089BDDA0 *o) {
    return !is_flag2(o);
}

static inline bool is_f20(UnkObj_A *p) {
    return (*(u32 *)((char *)p + 0x638) & 0x20) != 0;
}

/* One helper per use: each owns its pointer-to-member constant, created in
 * definition order, and its stack slot is allocated with the inline
 * temporaries (in source order). */
#define DEFINE_STOP(n)                      static inline void stop_##n(Unk089BDDA0 *o) {         o->unk48 &= ~0x10;                      {                                           PMF pm = &Unk09D19760_19030_0::vfunc_24;                        if (pm) {                                   o->unk4C = pm;                        }                                   }                                   }

DEFINE_STOP(0)
DEFINE_STOP(1)
DEFINE_STOP(2)
DEFINE_STOP(3)
DEFINE_STOP(4)

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;
extern Unk09C121B0 *D_09C121B0;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern s8 D_089AA1C8[];
extern s16 D_09CEB830_game_sub[];
extern char *D_09CEB750_game_sub[];
extern s16 D_09CEB7C8_game_sub[];
extern u8 D_09CEB7E8_game_sub[];
extern Vec D_09CEB860_game_sub;
extern Vec D_09CEB8D0_game_sub;
extern char D_09CEB870_game_sub[];
extern char D_09CEB880_game_sub[];
extern char D_09CEB8A8_game_sub[];
extern char D_09CEB8E0_game_sub[];
extern char D_09CEB8F0_game_sub[];
extern char D_09CEB918_game_sub[];
extern char D_09CEB938_game_sub[];
extern char D_09CEB960_game_sub[];
extern char D_09CEB998_game_sub[];
extern char D_09CEB9B8_game_sub[];
extern char D_09CEB9E0_game_sub[];
extern char D_09CEBA18_game_sub[];
extern char D_09CEBA38_game_sub[];
extern char D_09CEBA60_game_sub[];
extern char D_09CEBA98_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern s32 func_08866284(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern s32 func_09CADE18_game_sub(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CAD4A8_game_sub(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09C1C108_game_sub(Unk09CFB898 *);
extern s32 func_09B57060(UnkObj_A *);
extern void func_09AB37A8(Unk09C121B0 *, Vec *);
extern void func_09C75620_game_sub(UnkObj_A *, u8, Vec *, f32);
extern void func_09C79090_game_sub(Unk089BDDA0 *, Unk089BDDA0_60 *);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

void Unk089BDDA0::func_09C771A8_game_sub() {
    Vec tmp;
    Mtx *m;
    UnkObj_A *ow;
    Unk09A4F060_0 *g;
    UnkObj_A *pl;
    Unk089BDDA0_60 *e;
    char *kk;
    s16 n;
    s16 i;
    s16 k;
    s16 j;
    u16 lim;
    u16 dur;
    u8 spawn;

    g = D_09A4F060->unk0;
    pl = this->unkC;
    n = D_09CEB830_game_sub[this->unk24];
    this->unk48 |= 0x10;
    e = this->unk60;
    switch (this->unk24) {
    case 0:
    case 11:
    case 16:
        lim = 0x23;
        break;
    case 1:
        lim = 0x19;
        dur = 0x12;
        break;
    case 10:
        stop_0(this);
        return;
    case 3:
        dur = lim = 0x1A;
        break;
    case 4:
        lim = 0x1E;
        if (this->unk38 == 12) {
            func_09C75620_game_sub(this->unkC, 5, &this->unk10, this->unk3C);
        }
        break;
    case 5:
        lim = 0x14;
        switch (this->unk29) {
        case 0:
            if (this->unk38 < 9) {
                break;
            }
            if (this->unkC != 0 && is_clear(this) == 1 && this->unkC->unk1E9 == 0) {
                vec_copy(&this->unk10, &this->unk220);
                this->unk230 = 2500.0f;
                this->unk234 = this->unkC->unk1E6;
                this->unk23A = 5;
                this->unk238 = D_089CC438->unk6AF0E;
                func_09AB37A8(D_09C121B0, &this->unk220);
            }
            this->unk29++;
            if (g->unk3A0 == 3) {
                if (g->unk3A2 < 0x33) {
                    g->unk3A0 = 1;
                    g->unk3A2 = 2;
                }
            } else if (g->unk3A0 == 0) {
                g->unk3A0 = 1;
                g->unk3A2 = 2;
            }
            break;
        case 1:
        default:
            this->unk23A = 5;
            break;
        }
        break;
    case 6:
    case 14:
    case 15:
        lim = 0x24;
        dur = 0x1A;
        break;
    case 8:
        lim = 0x58;
        break;
    case 9:
        dur = lim = 2;
        break;
    case 12:
        if (is_clear(this) == 0) {
            stop_1(this);
            return;
        }
        ow = this->unkC;
        if (ow->unk1D4 >= 2) {
            stop_2(this);
            return;
        }
        if (ow->unk230 > 0x80) {
            spawn = 1;
            if ((s32)(*(s8 *)((char *)ow + 0x7E3) != 0) == 0) {
                if (is_f20(pl) == 1) {
                    Vec pos;
                    Vec ang;
                    Vec rnd;
                    Vec scl;
                    Vec own;
                    UnkObj_A_80_110 *b;

                    b = (UnkObj_A_80_110 *)(*(char * *)((char *)ow + 0x190) + 0x1970);
                    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
                    if (D_089CC438->unk1C % 8 == 0) {
                        func_08865F24(this->unkC, &own, 0xB);
                        vec_xform_to(&D_09CEB860_game_sub, &pos, (Mtx *)b->unkD0);
                        vec_add(&own, &pos, &pos);
                        vec_set(&ang, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                        vec_set(&rnd, 0.0f, 0.0f, 0.043633234f, 0.0f);
                        func_09CAD4A8_game_sub(0x210D, (UnkObj_A_50 *)this->unk2C, this->unk30, 0x23, 0xC, &pos, &ang, &scl,
                                               D_09CEB870_game_sub, &rnd, D_09CEB880_game_sub, D_09CEB8A8_game_sub);
                    }
                    if ((D_089CC438->unk1C - 4) % 8 == 0) {
                        func_08865F24(this->unkC, &own, 0xB);
                        vec_xform_to(&D_09CEB8D0_game_sub, &pos, (Mtx *)b->unkD0);
                        vec_add(&own, &pos, &pos);
                        vec_set(&ang, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                        vec_set(&rnd, 0.0f, 0.0f, -0.043633234f, 0.0f);
                        func_09CAD4A8_game_sub(0x210D, (UnkObj_A_50 *)this->unk2C, this->unk30, 0x23, 0xC, &pos, &ang, &scl,
                                               D_09CEB8E0_game_sub, &rnd, D_09CEB8F0_game_sub, D_09CEB918_game_sub);
                    }
                    if (D_089CC438->unk1C % 12 == 0) {
                        func_08865F24(this->unkC, &pos, 0xB);
                        vec_set(&ang, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                        vec_set(&rnd, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 51) / 360.0f) / 12.0f, 0.0f);
                        func_09CADE18_game_sub(0x110D, (UnkObj_A_50 *)this->unk2C, this->unk30, 0x4A, 0x18, &pos, &ang, &scl,
                                               D_09CEB938_game_sub, &rnd, D_09CEB960_game_sub, D_09CEB998_game_sub);
                    }
                } else if ((u8)func_09B57060(ow) == 0) {
                    switch (this->unk29) {
                    case 0: {
                        Vec pos;
                        Vec ang;
                        Vec rnd;
                        Vec scl;

                        this->unk29++;
                        this->unk3A = 0;
                        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
                        func_08865F24(this->unkC, &pos, 0xB);
                        vec_set(&ang, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                        vec_set(&rnd, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 51) / 360.0f) / 12.0f, 0.0f);
                        func_09CADE18_game_sub(0x110D, (UnkObj_A_50 *)this->unk2C, this->unk30, 0x4A, 0x18, &pos, &ang, &scl,
                                               D_09CEBA38_game_sub, &rnd, D_09CEBA60_game_sub, D_09CEBA98_game_sub);
                        {
                            UnkObj_A *w = this->unkC;
                            func_09ACB3E0(w, 0x35, D_089AA1C8[w->unk1E8], func_08866284(w), 0, &this->unk10, 6);
                        }
                        break;
                    }
                    case 1:
                        if (++this->unk3A == 12) {
                            Vec pos;
                            Vec ang;
                            Vec rnd;
                            Vec scl;

                            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
                            func_08865F24(this->unkC, &pos, 0xB);
                            vec_set(&ang, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                            vec_set(&rnd, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 51) / 360.0f) / 12.0f, 0.0f);
                            func_09CADE18_game_sub(0x110D, (UnkObj_A_50 *)this->unk2C, this->unk30, 0x4A, 0x18, &pos, &ang, &scl,
                                                   D_09CEB9B8_game_sub, &rnd, D_09CEB9E0_game_sub, D_09CEBA18_game_sub);
                            this->unk3A = 0;
                        }
                        break;
                    }
                    spawn = 0;
                    this->unk48 &= ~0x10;
                } else if (func_09B57060(ow) != 0) {
                    if (this->unk29 == 1) {
                        UnkObj_A *w = this->unkC;
                        func_09ACB3E0(w, 0x34, D_089AA1C8[w->unk1E8], func_08866284(w), 0, &this->unk10, 6);
                    }
                    this->unk29 = 0;
                }
            } else {
                this->unk48 &= ~0x10;
            }
            dur = lim = 0x1A;
            m = func_08865F68(this->unkC, 0xB);
            vec_set(&tmp, 0.0f, 30.0f, 8.5f, 0.0f);
            vec_xform(m, &tmp, &tmp);
            vec_add(&m->r[3], &tmp, &this->unk10);
            if (spawn && this->unk38 % 25 == 0) {
                UnkObj_A *w = this->unkC;
                func_09ACB3E0(w, 0x33, D_089AA1C8[w->unk1E8], func_08866284(w), 0, &this->unk10, 1);
            }
        } else {
            this->unk48 &= ~0x10;
        }
        break;
    case 13:
        dur = lim = 4;
        break;
    case 17:
        lim = 0x1E;
        break;
    }
    if (this->unk24 == 14 || this->unk24 == 15) {
        if (func_09C1C108_game_sub(D_09CFB898_game_sub) != 0 && func_09C1C108_game_sub(D_09CFB898_game_sub) != 2) {
            stop_3(this);
            return;
        }
    }
    this->unk38++;
    if (this->unk24 != 3 && this->unk24 != 10 && this->unk24 != 12 && this->unk38 > lim) {
        stop_4(this);
        return;
    }
    for (i = 0; i < n; i++) {
        if (e->unk20 != 0) {
            e->unk20->unk4 |= 4;
        }
        switch (this->unk24) {
        case 0:
        case 11:
        case 16:
            switch (e->unk34) {
            case 0:
            case 1:
            case 2:
                k = 0;
                dur = 0x1B;
                break;
            case 3:
                k = 2;
                dur = 8;
                break;
            case 4:
                k = 4;
                dur = 9;
                break;
            case 0xFF:
                e++;
                continue;
            }
            break;
        case 1:
            k = 0x12;
            break;
        case 3:
        case 6:
        case 12:
        case 14:
        case 15:
            k = 0x19;
            break;
        case 4:
        case 17:
            switch (e->unk34) {
            case 0:
                k = 6;
                dur = 8;
                break;
            case 1:
                k = 8;
                dur = 6;
                break;
            case 2:
                k = 0xA;
                dur = 0xB;
                break;
            case 3:
                k = 0xC;
                dur = 0x15;
                break;
            }
            break;
        case 5:
            switch (e->unk34) {
            case 0:
                k = 0xE;
                dur = 0x14;
                break;
            case 1:
            default:
                k = 0x10;
                dur = 0xE;
                break;
            }
            break;
        case 8:
            if ((e->unk34 & 2) == 0) {
                k = 0x14;
                dur = 0x50;
            } else {
                k = 0x16;
                dur = 0x3C;
            }
            break;
        case 9:
            k = 0x18;
            break;
        case 10:
            k = 0x1A;
            dur = 0x1E;
            break;
        case 13:
            k = 0x1C;
            break;
        }
        if (e->unk34 != 0xFF) {
            if (++e->unk32 <= 0) {
                e++;
                continue;
            }
        }
        if (e->unk34 != 0xFF && e->unk32 > dur) {
            if (this->unk24 == 3 || this->unk24 == 12) {
                this->func_09C78DF8_game_sub(e);
            } else if (this->unk24 == 10) {
                func_09C79090_game_sub(this, e);
            }
            e++;
            continue;
        }
        switch (this->unk24) {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 13:
        case 16:
        case 17:
            kk = D_09CEB750_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk0, (f32)e->unk32);
            break;
        }
        if (this->unk24 != 9 && e->unk34 != 0xFF) {
            kk = D_09CEB750_game_sub[k];
            k++;
            func_08852618(D_089CC438, kk, &e->unk24, (f32)e->unk32);
        }
        if ((this->unk24 == 0 || this->unk24 == 11 || this->unk24 == 16) && (u32)e->unk34 < 3) {
            for (j = 0; D_09CEB7C8_game_sub[j] != -1; j++) {
                if (e->unk32 == D_09CEB7C8_game_sub[j]) {
                    e->unk30++;
                    break;
                }
            }
        } else if (this->unk24 == 1) {
            for (j = 0; D_09CEB7E8_game_sub[j] != -1; j++) {
                if (e->unk32 == D_09CEB7E8_game_sub[j]) {
                    e->unk30++;
                    break;
                }
            }
            if (e->unk30 >= 0x10) {
                e++;
                continue;
            }
        } else if (this->unk24 == 3 || this->unk24 == 6 || this->unk24 == 12 || this->unk24 == 14 || this->unk24 == 15) {
            {
                s16 x = e->unk30 & 0xF;
                x++;
                x &= 0xF;
                e->unk30 &= ~0xF;
                e->unk30 |= x;
            }
        }
        if (e->unk20 != 0) {
            switch (this->unk24) {
            case 0:
            case 11:
            case 16:
                vec_copy(&this->unk10, &e->unk20->unk10);
                if (e->unk34 < 3) {
                    tmp.x = e->unk10.x;
                    tmp.y = e->unk10.y;
                    tmp.z = 10.0f + e->unk10.z;
                } else if (e->unk34 == 3) {
                    tmp.x = 0.0f;
                    tmp.y = 0.0f;
                    tmp.z = 20.0f;
                } else {
                    tmp.x = 0.0f;
                    tmp.y = 0.0f;
                    tmp.z = 0.0f;
                }
                vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
                e->unk20->unk10.x += tmp.x;
                e->unk20->unk10.y += tmp.y;
                e->unk20->unk10.z += tmp.z;
                break;
            case 1:
                vec_copy(&this->unk10, &e->unk20->unk10);
                vec_xform((Mtx *)D_089CBBE4->unkC80, &e->unk10, &tmp);
                e->unk20->unk10.x += tmp.x;
                e->unk20->unk10.y += tmp.y;
                e->unk20->unk10.z += tmp.z;
                break;
            case 3:
            case 6:
            case 14:
                e->unk20->unk10.x = this->unk10.x + e->unk10.x;
                e->unk20->unk10.y = this->unk10.y + e->unk10.y;
                e->unk20->unk10.z = this->unk10.z + e->unk10.z;
                break;
            case 15:
                func_08865F24(this->unkC, &this->unk10, 2);
                e->unk20->unk10.x = this->unk10.x + e->unk10.x;
                e->unk20->unk10.y = this->unk10.y + e->unk10.y - 25.0f;
                e->unk20->unk10.z = 15.0f + (this->unk10.z + e->unk10.z);
                break;
            case 4:
            case 17:
                if (e->unk34 == 2) {
                    e->unk10.y -= 5.0f;
                }
            case 5:
                vec_copy(&e->unk10, &e->unk20->unk10);
                tmp.x = 0.0f;
                tmp.y = 0.0f;
                tmp.z = 10.0f + (15.0f - 5.0f * (f32)i);
                vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
                e->unk20->unk10.x += tmp.x;
                e->unk20->unk10.y += tmp.y;
                e->unk20->unk10.z += tmp.z;
                break;
            case 8:
                e->unk10.y = e->unk10.y + e->unk2C;
                { s32 d = e->unk38; e->unk36 += d; }
                vec_xform((Mtx *)D_089CBBE4->unkC80, &e->unk10, &tmp);
                e->unk20->unk10.x = this->unk10.x + tmp.x;
                e->unk20->unk10.y = this->unk10.y + tmp.y;
                e->unk20->unk10.z = this->unk10.z + tmp.z;
                break;
            case 9:
            case 13:
                tmp.x = 0.0f;
                tmp.y = 0.0f;
                tmp.z = (f32)(i * 5 + 25);
                vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
                e->unk20->unk10.x = this->unk10.x + tmp.x;
                e->unk20->unk10.y = this->unk10.y + tmp.y;
                e->unk20->unk10.z = this->unk10.z + tmp.z;
                break;
            case 10:
                e->unk10.y = e->unk10.y + 2.0f * this->unk3C;
                { s32 d = e->unk38; e->unk36 += d; }
                e->unk20->unk10.x = e->unk10.x;
                e->unk20->unk10.y = e->unk10.y;
                e->unk20->unk10.z = e->unk10.z;
                break;
            case 12:
                e->unk24 = e->unk24 * (f32)(u32)this->unkC->unk230;
                vec_add(&e->unk10, &this->unk10, &e->unk20->unk10);
                if (is_f20(pl) == 1) {
                    if (this->unk2A == 0) {
                        this->unk2A++;
                        {
                            UnkObj_A *w = this->unkC;
                            func_09ACB3E0(w, 0x34, D_089AA1C8[w->unk1E8], func_08866284(w), 0, &this->unk10, 6);
                        }
                    }
                    e->unk28 = 2.4f;
                } else {
                    if (this->unk2A == 1) {
                        this->unk2A = 0;
                    }
                    e->unk28 = 1.0f;
                }
                break;
            }
            e->unk20->unk4 &= ~4;
        }
        e++;
    }
}
}
