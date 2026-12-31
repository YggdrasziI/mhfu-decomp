/* unit_09D39948: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D39948_em75.
 */
#include "unk_files.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

/* func_09D39948_em75: per-animation frame events. Dispatches on the animation
 * id of the second argument (+0x2): each case triggers sound/effect calls at
 * given frames. */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760_game_sub;
extern Vec D_09D58A00_em75;
extern char D_09D58A10_em75[];
extern char D_09D58A58_em75[];
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern signed char func_088DE060(Unk09A4F0D0 *, u8);
extern void func_08813024(Unk089CBBE4 *, s32, UnkObj_A *, s8);
extern void func_09ACD390(Unk09AC46B0 *, s32, Vec *, f32);
extern s32 func_09AD7708(UnkObj_A *p, u16 arg1);
extern void func_09B63C58(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_09B661E8(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09B66A78(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09C6F370(f32, UnkObj_A *, s32, s32);
extern void func_09C8A430(f32, Unk09AC46B0 *, s32, s32);
extern void func_09C8ABE8(Unk09AC46B0 *, s32, s32, s32, f32, Vec *);
extern void func_09C9BD10(Vec *pos, s32 a, s32 b, f32 f, s32 c);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern void func_09D1C910_em75(Unk09AC46B0 *, f32, Vec *, Vec *);
extern void func_09D3C058_em75(UnkObj_A *);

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

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(src)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline s32 frame_scaled(Unk09AC46B0 *p, f32 t) {
    if (p->unk4B0 != 1.0f && t == 2.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(&p->unk80, 0, t);
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (s32)((p->unk638 & 0x20) != 0);
}

static inline UnkObj_A_50 *tbl_194A0(Unk09D19760 *g, u8 idx) {
    return &g->unk194A0[idx];
}

static inline UnkObj_A_70 *tbl_19A20(Unk09D19760 *g, u8 idx) {
    return &g->unk19A20[idx];
}

#define KIND(p) ((p)->unk1E8)
#define AT(t) func_08864348(&p->unk80, 0, t)
#define AT1(t) ((u8)func_08864348(&p->unk80, 0, t) == 1)

void func_09D39948_em75(Unk09AC46B0 *p, Unk089BB69C_790 *s) {
    Vec v;
    Vec w;
    Vec ang;
    Vec scl;

    switch (s->unk2) {
    case 0x3ea:
        if (flag20(p) == 1 && AT1(84.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        break;
    case 0x3eb:
        if (AT(74.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 13);
        }
        if (AT(138.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 12);
        }
        if (AT(216.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 13);
        }
        if (AT(98.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 15);
        }
        if (AT(164.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 14);
        }
        if (AT(238.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 15);
        }
        if (flag20(p) == 1 && AT1(148.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        if (AT1(78.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 9, 0);
        }
        if (AT1(142.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 15, 0);
        }
        break;
    case 0x3ec:
        if (flag20(p) == 1 && AT1(134.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        if (AT1(32.0f)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(p, 0, 30, 15, 1.5f, &v);
        }
        break;
    case 0x3ef:
        if (AT(26.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 17);
        }
        if (AT(86.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 16);
        }
        if (AT(58.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 19);
        }
        if (AT(70.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 18);
        }
        if (flag20(p) == 1 && AT1(68.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        if (AT1(32.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 15, 0);
        }
        if (AT1(90.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 9, 0);
        }
        break;
    case 0x3f0:
        if (AT(26.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 16);
        }
        if (AT(86.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 17);
        }
        if (AT(16.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 18);
        }
        if (AT(60.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 19);
        }
        if (flag20(p) == 1 && AT1(68.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        if (AT1(32.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 9, 0);
        }
        if (AT1(86.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 15, 0);
        }
        break;
    case 0x3f1:
        if (flag20(p) == 1 && AT1(40.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        if (AT1(76.0f)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(p, 1, 30, 8, 1.5f, &v);
        }
        break;
    case 0x3f2:
        if (flag20(p) == 1 && AT1(100.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        if (AT1(24.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 21, 0);
        }
        if (AT1(136.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 15, 0);
        }
        break;
    case 0x3f9:
        if (flag20(p) == 1 && AT1(148.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        if (AT1(96.0f)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(p, 1, 30, 9, 1.5f, &v);
        }
        if (AT1(136.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 15, 0);
        }
        if (AT1(190.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 9, 0);
        }
        break;
    case 0x40a:
        {
            Vec t = {0.0f, 100.0f, 200.0f, 0.0f};
            func_09ACD390(p, 0x21, &t, 1.6f);
        }
        break;
    case 0x40d:
        {
            Vec t = {0.0f, 100.0f, 200.0f, 0.0f};
            func_09ACD390(p, 0x21, &t, 1.6f);
        }
        if (flag20(p) == 1 && AT1(208.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        break;
    case 0x40e:
        if (AT1(158.0f)) {
            func_09C8A430(1.0f, p, 0, 0);
        }
        break;
    case 0x410:
        if (AT(50.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 2);
        }
        if (AT(60.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 25);
        }
        if (AT1(70.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 15, 0);
        }
        if (AT1(92.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 9, 0);
        }
        break;
    case 0x411:
        if (AT1(56.0f)) {
            func_09C6F370(8.0f, (UnkObj_A *)p, 2, 7);
        }
        break;
    case 0x412:
        if (AT(50.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 7);
        }
        break;
    case 0x413:
        if (AT(176.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 1);
        }
        if (KIND(p) == 0x4C) {
            if (AT1(188.0f)) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 1, 30, 0x30, 2.0f, &v);
            }
            if (AT1(250.0f)) {
                func_09C6F370(10.0f, (UnkObj_A *)p, 0x30, 0);
            }
        } else if (!(p->unk2B8 & 1)) {
            s32 i;
            for (i = 0; i < 7; i++) {
                if ((u8)frame_scaled(p, 188.0f + 10.0f * (f32)i) == 1) {
                    vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                    func_09C8ABE8(p, 1, 30, 0x30, 1.5f, &v);
                    func_08865F24((UnkObj_A *)p, &v, 0x30);
                    if (i == 6) {
                        func_09B63C58(D_09C18FD0_game_task, (UnkObj_A *)p, &v, 0x16);
                    }
                }
            }
        }
        break;
    case 0x416:
        if (AT(234.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 11);
            func_09B661E8(D_09C18FD0_game_task, p, 10);
        }
        if (AT(532.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 21);
        }
        if (AT(570.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 22);
        }
        if (AT1(544.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 9, 0);
        }
        if (AT1(552.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 15, 0);
        }
        break;
    case 0x41b:
        if (flag20(p) == 1 && (AT1(252.0f) || AT1(464.0f))) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        if (AT(84.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 20);
        }
        break;
    case 0x41e:
        if (flag20(p) == 1 && AT1(130.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        if (AT1(40.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 15, 0);
        }
        if (AT1(72.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 9, 0);
        }
        if (AT1(158.0f)) {
            func_09D1C910_em75(p, 1.8f, 0, 0);
            func_09B661E8(D_09C18FD0_game_task, p, 28);
        }
        break;
    case 0x41f:
        if (AT(36.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 27);
        }
        break;
    case 0x420:
        if (AT1(108.0f)) {
            func_09C8A430(1.0f, p, 0, 0);
        }
        break;
    case 0x424:
        if (AT1(110.0f)) {
            func_09C6F370(10.0f, (UnkObj_A *)p, 3, 7);
        }
        break;
    case 0x425:
        if (AT1(78.0f)) {
            func_09C8A430(1.0f, p, 1, 0);
        }
        break;
    case 0x429:
        if (AT1(70.0f)) {
            func_09C8A430(1.0f, p, 0, 0);
        }
        break;
    case 0x42c:
        if (AT1(442.0f)) {
            func_09C8A430(1.0f, p, 0, 0);
        }
        break;
    case 0x42d:
        if (AT1(70.0f)) {
            func_09C6F370(10.0f, (UnkObj_A *)p, 16, 7);
        }
        break;
    case 0x42f:
        if (flag20(p) == 1 && AT1(103.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        break;
    case 0x430:
        if (flag20(p) == 1 && AT1(104.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        break;
    case 0x432:
        if (AT1(74.0f)) {
            func_09C6F370(10.0f, (UnkObj_A *)p, 16, 7);
        }
        break;
    case 0x438:
        if (flag20(p) == 1 && (AT1(72.0f) || AT1(154.0f))) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        break;
    case 0x43d:
        if (AT1(120.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 30);
        }
        break;
    case 0x440:
        if (KIND(p) == 0x58) {
            if (AT1(134.0f)) {
                func_09C8A430(1.2f, p, 0, 0);
            }
            if (p->unk298 == 0 && p->unk299 == 0x1F && func_08864408(360.0f, &p->unk80, 0)) {
                Vec t = {0.0f, 130.0f, 200.0f, 0.0f};
                func_09ACD390(p, 0x21, &t, 1.6f);
            }
        } else {
            if (AT(140.0f)) {
                func_09C8A430(1.0f, p, 0, 0);
            }
            if (p->unk298 == 0 && p->unk299 == 0x1F && func_08864408(360.0f, &p->unk80, 0)) {
                Vec t = {0.0f, 80.0f, 150.0f, 0.0f};
                func_09ACD390(p, 0x25, &t, 1.6f);
            }
        }
        break;
    case 0x442:
        if (AT1(40.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 31);
        }
        if (AT1(88.0f)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(p, 0, 30, 15, 1.5f, &v);
        }
        if (AT1(97.0f)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(p, 1, 30, 9, 1.5f, &v);
        }
        if (AT1(116.0f)) {
            func_09C6F370(10.0f, (UnkObj_A *)p, 16, 7);
        }
        break;
    case 0x443:
        if (AT(62.0f)) {
            if (KIND(p) == 0x58) {
                func_09B661E8(D_09C18FD0_game_task, p, 0x23);
                func_09B661E8(D_09C18FD0_game_task, p, 0x24);
            } else {
                func_09B661E8(D_09C18FD0_game_task, p, 0x18);
                func_09B661E8(D_09C18FD0_game_task, p, 0x17);
            }
        }
        break;
    case 0x445:
        if (AT(6.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 5);
        }
        if (AT(156.0f)) {
            func_08813024(D_089CBBE4, 5, (UnkObj_A *)p, 1);
            func_09B63C58(D_09C18FD0_game_task, (UnkObj_A *)p, &p->unk200, 0x12);
        }
        break;
    case 0x446:
        if (AT(162.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 3);
        }
        if (AT(180.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 4);
        }
        if (AT1(188.0f)) {
            func_09C6F370(10.0f, (UnkObj_A *)p, 2, 7);
            func_08813024(D_089CBBE4, 5, (UnkObj_A *)p, 1);
            func_09B63C58(D_09C18FD0_game_task, (UnkObj_A *)p, &p->unk200, 0x12);
        }
        if (AT(248.0f)) {
            func_09B661E8(D_09C18FD0_game_task, p, 26);
        }
        break;
    case 0x44b:
        if (AT(130.0f)) {
            if (flag20(p) == 1 && (u8)func_09AD7708((UnkObj_A *)p, 1) == 0) {
                if (KIND(p) == 0x58) {
                    func_09B661E8(D_09C18FD0_game_task, p, 0x22);
                } else {
                    func_09B661E8(D_09C18FD0_game_task, p, 9);
                }
            } else {
                if (KIND(p) == 0x58) {
                    func_09B661E8(D_09C18FD0_game_task, p, 0x21);
                } else {
                    func_09B661E8(D_09C18FD0_game_task, p, 8);
                }
            }
        }
        if (flag20(p) == 1 && AT1(384.0f)) {
            func_09D3C058_em75((UnkObj_A *)p);
        }
        if ((u8)func_08865BAC((UnkObj_A *)p) == 1) {
            if (AT1(152.0f)) {
                s32 idx = func_088DE060(D_09A4F0D0, KIND(p));
                if (idx != -1) {
                    func_08865F24((UnkObj_A *)p, &v, 2);
                    v.y = p->unk2CC;
                    vec_scale(&D_09D58A00_em75, &w, p->unk220.z);
                    rot_y(&w, 6.2831855f * (360.0f * (f32)(u32)(u16)p->unk1F4 / 65536.0f / 360.0f));
                    vec_add(&v, &w);
                    vec_set(&ang, 0.0f, 3.1415927f, 0.0f, 0.0f);
                    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
                    func_09CAE3D0(0x100C, tbl_194A0(D_09D19760_game_sub, idx), tbl_19A20(D_09D19760_game_sub, idx), 6, 10,
                                  &v, &ang, &scl, D_09D58A10_em75, D_09D58A58_em75);
                }
            }
            if (AT1(152.0f)) {
                func_08865F24((UnkObj_A *)p, &v, 2);
                vec_set(&w, 0.0f, 0.0f, 800.0f * p->unk220.z, 0.0f);
                rot_y(&w, 6.2831855f * (360.0f * (f32)p->unk1F4 / 65536.0f / 360.0f));
                vec_add(&v, &w);
                v.y = p->unk2CC;
                func_09C9BD10(&v, (u16)p->unk1F4, 0x2C, 1.5f, KIND(p));
                if (KIND(p) == 0x58) {
                    if (p->unk298 == 6 && p->unk299 == 6) {
                        func_09B66A78(D_09C18FD0_game_task, p, 3, 0, 0x71C, 0, 1);
                        func_09B66A78(D_09C18FD0_game_task, p, 3, 0, 0, 0x1555, 1);
                        func_09B66A78(D_09C18FD0_game_task, p, 3, 0, 0, 0xEAAC, 1);
                    } else if (p->unk299 == 0x1F) {
                        func_09B66A78(D_09C18FD0_game_task, p, 3, 0, 0, 0x5555, 0);
                        func_09B66A78(D_09C18FD0_game_task, p, 3, 0, 0, 0xAAAC, 0);
                    } else if (p->unk299 == 0x20) {
                        func_09B66A78(D_09C18FD0_game_task, p, 3, 0, 0x38E, 0x6E39, 0);
                        func_09B66A78(D_09C18FD0_game_task, p, 3, 0, 0x38E, 0x91C8, 0);
                    } else {
                        func_09B66A78(D_09C18FD0_game_task, p, 3, 0, 0x71C, 0, 0);
                        func_09B66A78(D_09C18FD0_game_task, p, 3, 0, 0, 0x1555, 0);
                        func_09B66A78(D_09C18FD0_game_task, p, 3, 0, 0, 0xEAAC, 0);
                    }
                }
                if (flag20(p) == 1 && (u8)func_09AD7708((UnkObj_A *)p, 1) == 0) {
                    func_09B63C58(D_09C18FD0_game_task, (UnkObj_A *)p, &v, 0x13);
                } else {
                    func_09B63C58(D_09C18FD0_game_task, (UnkObj_A *)p, &v, 0x11);
                }
            }
        }
        break;
    }
}
