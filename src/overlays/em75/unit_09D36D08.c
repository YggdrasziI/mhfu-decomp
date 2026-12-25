/* unit_09D36D08: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D36D08_em75.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09D36D08_em75: per-animation frame events. Dispatches on the animation
 * id at +0x2 of the second argument: each case triggers sound/effect calls at
 * given frames, some on a countdown kept at +0x800. */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    Vec r[4];
} Mtx;

typedef struct Sub {
    char pad00[2];
    s16 id; /* 0x2 */
} Sub;

extern Unk09C18FD0 *D_09C18FD0;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ACD390(char *, s32, Vec *, f32);
extern void func_09B63C58(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_09B661E8(Unk09C18FD0 *, char *, s32);
extern void func_09C58D68(char *, s32, s32, s32, Vec *, f32);
extern void func_09C6F068(f32, char *, s32, s32, s32, s32);
extern void func_09C6F370(f32, UnkObj_A *, s32, s32);
extern void func_09C6F4B8(Vec *, s32, f32);
extern void func_09C6F590(UnkObj_A *, Vec *, s32, f32);
extern void func_09C8A430(char *, s32, s32, f32);
extern void func_09C8ABE8(char *, s32, s32, s32, f32, Vec *);
extern void func_09C91548(UnkObj_A *, s32);
extern void func_09D1C910_em75(char *, f32, Vec *, Vec *);
extern void func_09D23C90_em75(u8 *, u8);
extern void func_09D3B9F0_em75(UnkObj_A *, s32);
extern void func_09D3C700_em75(char *);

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

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline void vec_add(Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline s32 frame_scaled(char *p, f32 t) {
    if (*(f32 *)(p + 0x4B0) != 1.0f) {
        t *= *(f32 *)(p + 0x4B0);
    }
    return func_08864348((UnkObj_A_80 *)(p + 0x80), 0, t);
}

static inline s32 flag20(char *p) {
    return (s32)((*(u32 *)(p + 0x638) & 0x20) != 0);
}

static inline u8 window(char *p, f32 a, f32 b) {
    if (func_08864408(a, (UnkObj_A_80 *)(p + 0x80), 0) != 0 && func_08864408(b, (UnkObj_A_80 *)(p + 0x80), 0) == 0) {
        return 1;
    }
    return 0;
}

#define NEAR(p) (*(f32 *)((p) + 0x204) <= *(f32 *)((p) + 0x2CC) + 1000.0f)

void func_09D36D08_em75(char *p, Sub *s) {
    Vec v;
    Vec w;
    Mtx m;

    switch (s->id) {
    case 0x3ea:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 16.0f)) {
            func_09B661E8(D_09C18FD0, p, 0xb);
        }
    case 0x3e9:
    case 0x3eb:
    case 0x401:
        if (flag20(p) == 1) {
            s32 i;

            for (i = 0; i < 4; i++) {
                if (*(u16 *)(p + i * 2 + 0x324) == 0x4C9 && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 70.0f) == 1 || (u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 128.0f) == 1)) {
                    func_09D3B9F0_em75((UnkObj_A *)p, 1);
                    break;
                }
            }
            if (--*(u16 *)(p + 0x800) == 0) {
                *(u16 *)(p + 0x800) = func_088900C4(D_08A631A0, 1) % 30 + 10;
                func_09D3B9F0_em75((UnkObj_A *)p, 0);
            }
        }
        break;
    case 0x3ed:
    case 0x3ee:
    case 0x400:
        if (flag20(p) == 1) {
            s32 i;

            for (i = 0; i < 4; i++) {
                if (*(u16 *)(p + i * 2 + 0x324) == 0x4C9 && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 70.0f) == 1 || (u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 128.0f) == 1)) {
                    func_09D3B9F0_em75((UnkObj_A *)p, 1);
                    break;
                }
            }
            if (--*(u16 *)(p + 0x800) == 0) {
                *(u16 *)(p + 0x800) = func_088900C4(D_08A631A0, 1) % 35 + 15;
                func_09D3B9F0_em75((UnkObj_A *)p, 0);
            }
        }
        break;
    case 0x3ef:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 16.0f)) {
            func_09B661E8(D_09C18FD0, p, 0xb);
        }
        break;
    case 0x3f0:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 16.0f)) {
            func_09B661E8(D_09C18FD0, p, 0xc);
        }
        break;
    case 0x3f1:
        if ((flag20(p) == 0x1) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 46.0f) == 0x1)) {
            func_09D3B9F0_em75((UnkObj_A *)p, 0x1);
        }
        if (*(u8 *)(p + 0x1E8) == 0x4b) {
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 40.0f) == 0x1) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 0x1, 0x1e, 0x9, 1.5f, &v);
            }
        } else {
            if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 8.0f) == 0x1)) {
                func_09C6F068(4.5f, p, 0x13, 0x0, 0x0, 0x0);
            }
        }
        break;
    case 0x3f2:
        if (flag20(p) == 0x1) {
            if ((window(p, 30.0f, 80.0f) == 0x1) && (--*(u16 *)(p + 0x800) == 0)) {
                *(u16 *)(p + 0x800) = func_088900C4(D_08A631A0, 1) % 20 + 10;
                func_09D3B9F0_em75((UnkObj_A *)p, 0x0);
            }
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 32.0f) == 0x1) {
                func_09D3B9F0_em75((UnkObj_A *)p, 0x1);
            }
        }
        break;
    case 0x3f4:
        if (*(u8 *)(p + 0x1E8) == 0x4b) {
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 20.0f) == 0x1) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 0x1, 0x1e, 0xb, 1.5f, &v);
            }
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 50.0f) == 0x1) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 0x1, 0x1e, 0x19, 1.5f, &v);
            }
        }
        break;
    case 0x3f5:
        if (*(u8 *)(p + 0x1E8) == 0x4b) {
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 20.0f) == 0x1) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 0x0, 0x1e, 0x13, 1.5f, &v);
            }
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 50.0f) == 0x1) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 0x0, 0x1e, 0x1e, 1.5f, &v);
            }
        }
        break;
    case 0x3f7:
        if (NEAR(p) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 40.0f) == 0x1)) {
            func_09C8A430(p, 0x1, 0x0, 1.0f);
        }
        break;
    case 0x3f9:
        if (*(u8 *)(p + 0x299) != 0x6) {
            if (*(u8 *)(p + 0x1E8) == 0x4b) {
                if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 50.0f) == 0x1) {
                    vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                    func_09C8ABE8(p, 0x1, 0x1e, 0xb, 1.5f, &v);
                }
                if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 73.0f) == 0x1) {
                    func_09C6F370(5.0f, (UnkObj_A *)p, 0x13, 0x0);
                }
                if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 99.0f) == 0x1) {
                    func_09C6F370(5.0f, (UnkObj_A *)p, 0xb, 0x0);
                }
            } else {
                if (*(u8 *)(p + 0x1E8) == 0x51) {
                    if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 30.0f) == 0x1) {
                        vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                        func_09C8ABE8(p, 0x0, 0x1e, 0xb, 0.7f, &v);
                    }
                    if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f) == 0x1) {
                        func_09C6F068(4.5f, p, 0xb, 0x0, 0x0, 0x0);
                    }
                    if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 78.0f) == 0x1) {
                        func_09C6F068(4.5f, p, 0x13, 0x0, 0x0, 0x0);
                    }
                    if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 100.0f) == 0x1) {
                        func_09C6F068(4.5f, p, 0xb, 0x0, 0x0, 0x0);
                    }
                }
            }
        }
        break;
    case 0x3fa:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f)) {
            func_09D3C700_em75(p);
            func_09B63C58(D_09C18FD0, (UnkObj_A *)p, (Vec *)(p + 0x200), 0x2);
        }
        break;
    case 0x3fb:
        if (((u8)frame_scaled(p, 2.0f) == 0x1) && ((*(u8 *)(p + 0x298) != 0x2) || (*(u8 *)(p + 0x299) != 0x5))) {
            func_09C6F370(10.0f, (UnkObj_A *)p, 0x3, 0x7);
            func_09B63C58(D_09C18FD0, (UnkObj_A *)p, (Vec *)(p + 0x200), 0x2);
        }
        break;
    case 0x3fc:
        if (*(u8 *)(p + 0x1E8) == 0x4B) {
            if ((u8)frame_scaled(p, 2.0f) == 1 && (u8)func_08865BAC((UnkObj_A *)p) == 1) {
                vec_set(&w, 0.0f, 30.0f, 100.0f, 0.0f);
                mtx_copy(&m, func_08865F68((UnkObj_A *)p, 0x25));
                vec_xform(&m, &w);
                func_08865F24((UnkObj_A *)p, &v, 0x25);
                vec_add(&w, &v);
                func_09C58D68(p, 0, 9, 0, &v, 1.0f);
                func_09C58D68(p, 0, 9, 1, &v, 1.0f);
                func_09C6F590((UnkObj_A *)p, (Vec *)(p + 0x200), 0x22, 10.0f);
            }
            if ((D_089CC438->unk1C & 0x1F) == 0) {
                func_09C91548((UnkObj_A *)p, 2);
            }
        }
        break;
    case 0x3fd:
        if ((*(u8 *)(p + 0x1E8) == 0x4b) && (((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 28.0f) == 0x1) || ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f) == 0x1) || ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 100.0f) == 0x1)) && ((u8)func_08865BAC((UnkObj_A *)p) == 0x1)) {
            func_09C91548((UnkObj_A *)p, 0x1);
            func_08865F24((UnkObj_A *)p, &v, 0x25);
            func_09C58D68(p, 0x0, 0x9, 0x0, &v, 1.0f);
            func_09C6F4B8(&v, 0x14, 4.0f);
        }
        break;
    case 0x407:
    case 0x408:
        if ((flag20(p) == 0x1) && (--*(u16 *)(p + 0x800) == 0)) {
            *(u16 *)(p + 0x800) = func_088900C4(D_08A631A0, 1) % 20 + 10;
            func_09D3B9F0_em75((UnkObj_A *)p, 0x0);
        }
        break;
    case 0x40a:
    case 0x40d:
        {
            Vec u = {0.0f, 80.0f, 150.0f, 0.0f};
            func_09ACD390(p, 0x25, &u, 1.6f);
        }
        break;
    case 0x40e:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 170.0f) && ((*(u8 *)(p + 0x298) != 0) || (*(u8 *)(p + 0x299) != 0x1c))) {
            func_09C8A430(p, 0x0, 0x0, 1.0f);
        }
        break;
    case 0x410:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f)) {
            if (*(u8 *)(p + 0x1E8) == 0x51) {
                func_09B661E8(D_09C18FD0, p, 0x20);
            } else {
                func_09B661E8(D_09C18FD0, p, 0x1);
            }
        }
        if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 76.0f) == 0x1) {
            func_09C6F068(6.0f, p, 0x1e, 0x4, 0x0, 0x0);
        }
        break;
    case 0x411:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 90.0f)) {
            func_09B661E8(D_09C18FD0, p, 0x2);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 120.0f)) {
            func_09B661E8(D_09C18FD0, p, 0x3);
        }
        if ((*(u8 *)(p + 0x1E8) == 0x4b) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 112.0f) == 0x1)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(p, 0x0, 0x1e, 0x19, 1.5f, &v);
        }
        break;
    case 0x412:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 20.0f)) {
            func_09B661E8(D_09C18FD0, p, 0x9);
        }
        break;
    case 0x413:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 114.0f)) {
            func_09B661E8(D_09C18FD0, p, 0x4);
        }
        if ((*(u8 *)(p + 0x1E8) == 0x4b) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 138.0f) == 0x1)) {
            func_09C8A430(p, 0x1, 0x0, 1.0f);
            func_09B63C58(D_09C18FD0, (UnkObj_A *)p, (Vec *)(p + 0x200), 0x5);
        }
        break;
    case 0x415:
        if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 46.0f) == 0x1) {
            func_09B661E8(D_09C18FD0, p, 0xf);
        }
        if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f) == 0x1) {
            if (*(u8 *)(p + 0x1E8) == 0x4b) {
                func_09C6F068(2.5f, p, 0x13, 0x10, 0x0, 0x0);
            }
            func_09B661E8(D_09C18FD0, p, 0x10);
        }
        break;
    case 0x416:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 120.0f)) {
            func_09B661E8(D_09C18FD0, p, 0x12);
            func_09B661E8(D_09C18FD0, p, 0x8);
            func_09B661E8(D_09C18FD0, p, 0x7);
        }
        break;
    case 0x417:
        if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 34.0f) == 0x1) {
            if (*(u8 *)(p + 0x1E8) == 0x4b) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 0x0, 0x1e, 0x2, 2.0f, &v);
            }
            func_09B661E8(D_09C18FD0, p, 0xa);
            func_09B661E8(D_09C18FD0, p, 0x5);
        }
        break;
    case 0x418:
        if ((*(u8 *)(p + 0x1E8) == 0x4b) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 16.0f) == 0x1)) {
            func_09C6F370(8.0f, (UnkObj_A *)p, 0x1f, 0x7);
            func_09B63C58(D_09C18FD0, (UnkObj_A *)p, (Vec *)(p + 0x200), 0x2);
        }
        break;
    case 0x41b:
        if (*(u8 *)(p + 0x1E8) == 0x51) {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 122.0f)) {
                func_09B661E8(D_09C18FD0, p, 0xe);
            }
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 258.0f)) {
                func_09B661E8(D_09C18FD0, p, 0xe);
            }
        } else {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 238.0f)) {
                func_09B661E8(D_09C18FD0, p, 0xd);
            }
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 284.0f)) {
                func_09B661E8(D_09C18FD0, p, 0xd);
            }
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 150.0f)) {
                func_09B661E8(D_09C18FD0, p, 0xe);
            }
        }
        if (flag20(p) == 0x1) {
            if ((window(p, 108.0f, 180.0f) == 0x1) && (--*(u16 *)(p + 0x800) == 0)) {
                *(u16 *)(p + 0x800) = func_088900C4(D_08A631A0, 1) % 20 + 10;
                func_09D3B9F0_em75((UnkObj_A *)p, 0x0);
            }
            if (((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 114.0f) == 0x1) || ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 238.0f) == 0x1) || ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 284.0f) == 0x1)) {
                func_09D3B9F0_em75((UnkObj_A *)p, 0x1);
            }
        }
        break;
    case 0x41c:
        if (*(u8 *)(p + 0x1E8) == 0x4b) {
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 80.0f) == 0x1) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 0x0, 0x1e, 0x3, 2.0f, &v);
            }
        } else {
            if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 80.0f) == 0x1)) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 0x0, 0x1e, 0x3, 1.2f, &v);
            }
        }
        break;
    case 0x41e:
        if ((flag20(p) == 0x1) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 142.0f) == 0x1)) {
            func_09D3B9F0_em75((UnkObj_A *)p, 0x1);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 132.0f)) {
            if (*(u8 *)(p + 0x1E8) == 0x51) {
                func_09B661E8(D_09C18FD0, p, 0x1e);
                if ((u8)func_08865CB8((UnkObj_A *)p, 0x0, 0x4) == 0x1) {
                    func_09D1C910_em75(p, 1.0f, (Vec *)0x0, (Vec *)0x0);
                }
            } else {
                func_09B661E8(D_09C18FD0, p, 0x11);
                func_09D1C910_em75(p, 1.0f, (Vec *)0x0, (Vec *)0x0);
            }
        }
        break;
    case 0x421:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 20.0f)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(p, 0x0, 0x1e, 0x3, 2.0f, &v);
            func_09B63C58(D_09C18FD0, (UnkObj_A *)p, (Vec *)(p + 0x200), 0x2);
        }
        break;
    case 0x424:
        if ((*(u8 *)(p + 0x1E8) == 0x4b) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f) == 0x1)) {
            func_09C6F370(10.0f, (UnkObj_A *)p, 0x3, 0x7);
        }
        if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f) == 0x1)) {
            func_09C6F370(4.5f, (UnkObj_A *)p, 0x3, 0x7);
        }
        break;
    case 0x425:
        if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 40.0f) == 0x1) {
            func_09C6F370(6.0f, (UnkObj_A *)p, 0x2, 0x7);
        }
        break;
    case 0x426:
        if (flag20(p) == 0x1) {
            if ((window(p, 0.0f, 80.0f) == 0x1) && (--*(u16 *)(p + 0x800) == 0)) {
                *(u16 *)(p + 0x800) = 50;
                func_09D3B9F0_em75((UnkObj_A *)p, 0x0);
            }
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 18.0f) == 0x1) {
                func_09D3B9F0_em75((UnkObj_A *)p, 0x1);
            }
        }
        break;
    case 0x429:
        if (*(u8 *)(p + 0x1E8) == 0x4b) {
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 70.0f) == 0x1) {
                func_09C8A430(p, 0x0, 0x0, 1.0f);
            }
        } else {
            if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 68.0f) == 0x1)) {
                func_09C8A430(p, 0x0, 0x0, 1.0f);
            }
        }
        break;
    case 0x42c:
        if (*(u8 *)(p + 0x1E8) == 0x4b) {
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 40.0f) == 0x1) {
                func_09C6F370(10.0f, (UnkObj_A *)p, 0x14, 0x7);
            }
        } else {
            if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 40.0f) == 0x1)) {
                func_09C6F370(6.0f, (UnkObj_A *)p, 0x14, 0x7);
            }
        }
        if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 464.0f) == 0x1) {
            func_09C8A430(p, 0x0, 0x0, 1.0f);
        }
        break;
    case 0x42d:
        if (*(u8 *)(p + 0x1E8) == 0x4b) {
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 46.0f) == 0x1) {
                func_09C6F370(10.0f, (UnkObj_A *)p, 0x14, 0x7);
            }
        } else {
            if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 46.0f) == 0x1)) {
                func_09C6F370(4.5f, (UnkObj_A *)p, 0x14, 0x7);
            }
        }
        break;
    case 0x432:
        if ((*(u8 *)(p + 0x1E8) == 0x4b) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 46.0f) == 0x1)) {
            func_09C6F370(10.0f, (UnkObj_A *)p, 0x14, 0x7);
        }
        if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 46.0f) == 0x1)) {
            func_09C6F370(4.5f, (UnkObj_A *)p, 0x14, 0x7);
        }
        break;
    case 0x436:
        if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 10.0f) == 0x1) {
            func_09D3C700_em75(p);
        }
        break;
    case 0x438:
        if ((flag20(p) == 0x1) && ((window(p, 60.0f, 180.0f) == 0x1) || (window(p, 230.0f, 360.0f) == 0x1)) && (--*(u16 *)(p + 0x800) == 0)) {
            *(u16 *)(p + 0x800) = func_088900C4(D_08A631A0, 1) % 35 + 15;
            func_09D3B9F0_em75((UnkObj_A *)p, 0x0);
        }
        break;
    case 0x43b:
        if (*(u8 *)(p + 0x1E8) == 0x51) {
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 10.0f) == 0x1) {
                func_09C6F068(5.5f, p, 0x19, 0x4, 0x0, 0x0);
            }
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 52.0f) == 0x1) {
                func_09C6F068(5.5f, p, 0xb, 0x4, 0x0, 0x0);
            }
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 78.0f) == 0x1) {
                func_09C6F068(5.5f, p, 0x13, 0x4, 0x0, 0x0);
            }
        }
        if (flag20(p) == 0x1) {
            if ((window(p, 0.0f, 120.0f) == 0x1) && (--*(u16 *)(p + 0x800) == 0)) {
                *(u16 *)(p + 0x800) = 30;
                func_09D3B9F0_em75((UnkObj_A *)p, 0x1);
            }
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 200.0f) == 0x1) {
                func_09D3B9F0_em75((UnkObj_A *)p, 0x1);
            }
        }
        break;
    case 0x442:
        if ((((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 28.0f) == 0x1) || ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 80.0f) == 0x1)) && NEAR(p)) {
            func_09C8A430(p, 0x9, 0x0, 1.0f);
            func_09C8A430(p, 0xe, 0x0, 1.0f);
        }
        break;
    case 0x447:
        if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 30.0f) == 0x1) {
            func_09C6F370(8.0f, (UnkObj_A *)p, 0x14, 0x7);
        }
        break;
    case 0x449:
        if ((*(u8 *)(p + 0x1E8) == 0x4b) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 128.0f) == 0x1)) {
            func_09C6F370(8.0f, (UnkObj_A *)p, 0x1f, 0x7);
        }
        if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 128.0f) == 0x1)) {
            func_09C6F370(5.0f, (UnkObj_A *)p, 0x1f, 0x7);
        }
        break;
    case 0x44c:
        if (*(u8 *)(p + 0x1E8) == 0x51) {
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 28.0f) == 0x1) {
                func_09C6F068(5.0f, p, 0x1e, 0x0, 0x0, 0x0);
            }
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 36.0f) == 0x1) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 0x0, 0x1e, 0xb, 1.2f, &v);
            }
        }
        break;
    case 0x44d:
        if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 16.0f) == 0x1)) {
            func_09C6F370(4.5f, (UnkObj_A *)p, 0x3, 0x7);
        }
        break;
    case 0x44e:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 62.0f)) {
            func_09B661E8(D_09C18FD0, p, 0x19);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 70.0f)) {
            func_09B661E8(D_09C18FD0, p, 0x13);
        }
        if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 78.0f) == 0x1) {
            func_09D23C90_em75((u8 *)p, 0x1);
        }
        break;
    case 0x44f:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 62.0f)) {
            func_09B661E8(D_09C18FD0, p, 0x1a);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 70.0f)) {
            func_09B661E8(D_09C18FD0, p, 0x14);
        }
        if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 80.0f) == 0x1) {
            func_09D23C90_em75((u8 *)p, 0x0);
        }
        break;
    case 0x450:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 124.0f)) {
            func_09B661E8(D_09C18FD0, p, 0x17);
        }
        break;
    case 0x451:
    case 0x452:
        break;
    case 0x453:
        if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 44.0f) == 0x1)) {
            func_09C6F370(4.0f, (UnkObj_A *)p, 0x3, 0x7);
        }
        break;
    case 0x454:
        if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 14.0f) == 0x1)) {
            func_09C6F068(5.0f, p, 0xb, 0x4, 0x0, 0x0);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 8.0f)) {
            func_09B661E8(D_09C18FD0, p, 0x15);
        }
        break;
    case 0x455:
    case 0x456:
    case 0x457:
        if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 44.0f) == 0x1)) {
            func_09C6F370(4.0f, (UnkObj_A *)p, 0x3, 0x7);
        }
        break;
    case 0x458:
        if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 14.0f) == 0x1)) {
            func_09C6F068(5.0f, p, 0x13, 0x4, 0x0, 0x0);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 8.0f)) {
            func_09B661E8(D_09C18FD0, p, 0x16);
        }
        break;
    case 0x459:
    case 0x45a:
        break;
    case 0x45b:
        if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 8.0f) == 0x1)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(p, 0x0, 0x1e, 0x13, 1.5f, &v);
        }
        break;
    case 0x45c:
        if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 8.0f) == 0x1)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(p, 0x0, 0x1e, 0xb, 1.5f, &v);
        }
        break;
    case 0x45d:
        if (*(u8 *)(p + 0x1E8) == 0x51) {
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 28.0f) == 0x1) {
                func_09C6F068(5.0f, p, 0x19, 0x0, 0x0, 0x0);
            }
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 36.0f) == 0x1) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 0x0, 0x1e, 0x13, 1.2f, &v);
            }
        }
        break;
    case 0x45e:
        if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 16.0f) == 0x1)) {
            func_09C6F370(4.5f, (UnkObj_A *)p, 0x3, 0x7);
        }
        break;
    case 0x45f:
        if (*(u8 *)(p + 0x299) == 0x19) {
            if (*(u8 *)(p + 0x1E8) == 0x51) {
                if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 32.0f) == 0x1) {
                    vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                    func_09C8ABE8(p, 0x0, 0x1e, 0x1e, 0.9f, &v);
                }
                if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 52.0f) == 0x1) {
                    func_09C6F068(3.5f, p, 0x9, 0x0, 0x0, 0x0);
                }
            }
            if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 34.0f) == 0x1) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 0x0, 0x1e, 0x2, 2.0f, &v);
                func_09B661E8(D_09C18FD0, p, 0xa);
                func_09B661E8(D_09C18FD0, p, 0x1c);
            }
        }
        break;
    case 0x460:
        if ((*(u8 *)(p + 0x1E8) == 0x51) && ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 8.0f) == 0x1)) {
            func_09C6F370(4.5f, (UnkObj_A *)p, 0x3, 0x7);
        }
        if ((u8)func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 16.0f) == 0x1) {
            func_09B63C58(D_09C18FD0, (UnkObj_A *)p, (Vec *)(p + 0x200), 0x2);
        }
        break;
    case 0x461:
        if (!func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 16.0f)) {
            break;
        }
        if ((*(u8 *)(p + 0x2B8) & 1) == 0) {
            func_09C6F370(6.6f, (UnkObj_A *)p, 0x2b, 0x7);
        } else {
            func_09C6F370(5.28f, (UnkObj_A *)p, 0x2b, 0x7);
        }
        func_09B661E8(D_09C18FD0, p, 0x18);
        break;
    }
}
