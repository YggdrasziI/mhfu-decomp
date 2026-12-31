/* unit_09D1BC60: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BC60_em83.
 */
#include "unk_vec.h"
#include "unk_files.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_nodes.h"

/* func_09D1BC60_em83: per-animation frame events. Copies the animation id at
 * +0x324 into +0x794 when it changed and dispatches on it: each case
 * triggers sound/effect calls at given frames. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_records.h"

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760_game_sub;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern char D_09D2F3F0_em83[];
extern char D_09D2F418_em83[];
extern char D_09D2F460_em83[];
extern char D_09D2F480_em83[];
extern char D_09D2F4B8_em83[];
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09B66588(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09ACD390(UnkObj_A *, s32, Vec *, f32);
extern void func_09C8A430(f32, UnkObj_A *, s32, s32);
extern void func_09C6F370(f32, UnkObj_A *, s32, s32);
extern void func_09D284A8_em83(Unk09AC46B0 *p, s32 frame, s32 id);
extern void func_09D28538_em83(Unk09AC46B0 *p, u8 a1);
extern void func_09D28600_em83(Unk09AC46B0 *p);

extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern signed char func_088DE060(Unk09A4F0D0 *, u8);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09B63C58(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_09C8ABE8(UnkObj_A *, s32, s32, s32, f32, Vec *);
extern s32 func_09CACF28(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);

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

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline u8 frame_scaled(Unk089BB4A4 *p, f32 t) {
    if (p->unk4B0 != 1.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(t, &p->unk80, 0);
}

static inline s32 flag20(Unk089BB4A4 *p) {
    return (s32)((p->unk638 & 0x20) != 0);
}

static inline s32 window(Unk089BB4A4 *p, f32 a, f32 b) {
    s32 r;
    if (func_08864408(a, &p->unk80, 0) != 0 && func_08864408(b, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline void effect22(Unk089BB4A4 *p) {
    Vec v;
    v.x = 0.0f;
    v.y = 10.0f;
    v.z = 200.0f;
    func_09ACD390((UnkObj_A *)p, 0x22, &v, 1.6f);
}

static inline void effect_100C(Unk089BB4A4 *p) {
    Vec pos;
    Vec ang;
    Vec scl;
    s32 idx;

    idx = func_088DE060(D_09A4F0D0, p->unk1E8);
    if (idx != -1) {
        func_08865F24((UnkObj_A *)p, &pos, 2);
        pos.y = p->unk2CC;
        vec_scale(&scl, (Vec *)&p->unk220, 1.0f / D_09BB89B0_game_task[p->unk1E8].unk40[0]);
        vec_set(&ang, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CACF28(0x100C, (UnkObj_A_50 *)(&D_09D19760_game_sub->unk194A0[(u8)idx]), (UnkObj_A_70 *)(&D_09D19760_game_sub->unk19A20[(u8)idx]), 0x15, 8,
                      &pos, &ang, &scl, D_09D2F3F0_em83, D_09D2F418_em83, D_09D2F460_em83);
        pos.y += 18.0f;
        func_09CAE3D0(0x100C, &D_09D19760_game_sub->unk19040[0], &D_09D19760_game_sub->unk19460[0], 0x2A, 0xA,
                      &pos, &ang, &scl, D_09D2F480_em83, D_09D2F4B8_em83);
    }
}
}

void Unk089BB4A4::vfunc_80() {
    Unk089BB4A4_790 *s = &this->unk790;
    Vec v;
    f32 f;
    f32 t;

    if (this->unk324[0] != s->unk4) {
        s->unk4 = this->unk324[0];
    }
    switch (s->unk4) {
    case 0x3e9:
        func_09D28538_em83(this, 0x3);
        break;
    case 0x3eb:
        func_09D284A8_em83(this, 0x34, 0x1);
        func_09D284A8_em83(this, 0x74, 0x1);
        if (frame_scaled(this, 2.0f)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x2);
        }
        if (func_08864348(50.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x3);
        }
        if (func_08864348(120.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x4);
        }
        func_09D28538_em83(this, 0x1);
        break;
    case 0x3ed:
        func_09D28538_em83(this, 0x1);
        if (frame_scaled(this, 2.0f)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x5);
        }
        if (func_08864348(30.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x6);
        }
        if (flag20(this) && window(this, 2.0f, 78.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1f, 0x1);
        }
        break;
    case 0x3ee:
        func_09D28538_em83(this, 0x1);
        if (func_08864348(30.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x7);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x8);
        }
        if (flag20(this) && window(this, 2.0f, 78.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1f, 0x0);
        }
        break;
    case 0x3f2:
        func_09D28538_em83(this, 0x1);
        if (func_08864348(42.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x11);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x12);
        }
        if (func_08864348(74.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x12);
        }
        break;
    case 0x3f3:
        func_09D28538_em83(this, 0x1);
        break;
    case 0x3fa:
        func_09D28538_em83(this, 0x1);
        if (func_08864348(42.0f, &this->unk80, 0) || func_08864348(102.0f, &this->unk80, 0) || func_08864348(156.0f, &this->unk80, 0)) {
            if (this->unk200.y <= 1000.0f + this->unk2CC) {
                func_09C8A430(1.0f, (UnkObj_A *)this, 0x1, 0x0);
            }
        }
        break;
    case 0x3fb:
        func_09D28538_em83(this, 0x1);
        if (frame_scaled(this, 2.0f)) {
            func_09B66588(D_09C18FD0_game_task, this, 0xd);
        }
        if (func_08864348(16.0f, &this->unk80, 0)) {
            func_09D28600_em83(this);
        }
        break;
    case 0x401:
        func_09D28538_em83(this, 0x3);
        break;
    case 0x407:
        effect22(this);
        break;
    case 0x40a:
        func_09D28538_em83(this, 0x3);
        effect22(this);
        break;
    case 0x40c:
        func_09D28538_em83(this, 0x3);
        if (func_08864348(50.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x1);
        }
        break;
    case 0x40d:
        func_09D28538_em83(this, 0x3);
        break;
    case 0x40e:
        func_09D28538_em83(this, 0x3);
        if (func_08864348(148.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0xf);
        }
        if (func_08864348(170.0f, &this->unk80, 0)) {
            func_09C6F370(4.0f, (UnkObj_A *)this, 0x2, 0x6);
        }
        effect22(this);
        if (func_08864348(170.0f, &this->unk80, 0)) {
            func_09C6F370(4.0f, (UnkObj_A *)this, 0x2, 0x6);
        }
        break;
    case 0x417:
        func_09D28538_em83(this, 0x1);
        if (func_08864348(66.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0xc);
        }
        break;
    case 0x424:
        func_09D28538_em83(this, 0x1);
        if (func_08864348(44.0f, &this->unk80, 0)) {
            func_09C6F370(1.0f, (UnkObj_A *)this, 0x1b, 0x7);
        }
        if (func_08864348(62.0f, &this->unk80, 0)) {
            func_09C6F370(1.0f, (UnkObj_A *)this, 0x16, 0x7);
        }
        if (func_08864348(80.0f, &this->unk80, 0)) {
            func_09C8A430(0.5f, (UnkObj_A *)this, 0x1, 0x80);
        }
        break;
    case 0x425:
        if (func_08864348(24.0f, &this->unk80, 0)) {
            func_09C6F370(1.0f, (UnkObj_A *)this, 0x1a, 0x7);
        }
        break;
    case 0x426:
        func_09D28538_em83(this, 0x3);
        break;
    case 0x427:
        func_09D28538_em83(this, 0x1);
        break;
    case 0x428:
        func_09D28538_em83(this, 0x1);
        break;
    case 0x42a:
        func_09D28538_em83(this, 0x1);
        break;
    case 0x42b:
        func_09D28538_em83(this, 0x1);
        break;
    case 0x42c:
        func_09D28538_em83(this, 0x0);
        if (func_08864348(50.0f, &this->unk80, 0)) {
            func_09C8A430(0.8f, (UnkObj_A *)this, 0x0, 0x0);
        }
        break;
    case 0x42d:
        func_09D28538_em83(this, 0x1);
        if (func_08864348(26.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x12, 0x80);
        }
        break;
    case 0x42e:
        func_09D28538_em83(this, 0x3);
        if (func_08864348(16.0f, &this->unk80, 0) || func_08864348(66.0f, &this->unk80, 0)) {
            func_09C6F370(4.0f, (UnkObj_A *)this, 0x2, 0x6);
        }
        break;
    case 0x42f:
        func_09D28538_em83(this, 0x3);
        break;
    case 0x432:
        func_09D28538_em83(this, 0x1);
        if (func_08864348(26.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x12, 0x81);
        }
        break;
    case 0x433:
        func_09D28538_em83(this, 0x3);
        if (func_08864348(16.0f, &this->unk80, 0) || func_08864348(66.0f, &this->unk80, 0)) {
            func_09C6F370(4.0f, (UnkObj_A *)this, 0x2, 0x6);
        }
        break;
    case 0x434:
        func_09D28538_em83(this, 0x3);
        break;
    case 0x447:
        func_09D28538_em83(this, 0x1);
        if (func_08864348(10.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0xb, 0x80);
        }
        if (flag20(this) && window(this, 4.0f, 60.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1f, func_088900C4(D_08A631A0, 1) & 1);
        }
        break;
    case 0x448:
        func_09D28538_em83(this, 0x1);
        if (flag20(this) && (window(this, 12.0f, 24.0f) || window(this, 46.0f, 90.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1f, func_088900C4(D_08A631A0, 1) & 1);
        }
        break;
    case 0x44d:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x44e:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x44f:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x450:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x451:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x452:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x453:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x457:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x458:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x459:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x45a:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x45b:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x45c:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x45d:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x45e:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x45f:
        func_09D28538_em83(this, 0x0);
        if (this->unk298 == 2 && this->unk299 == 0x22) {
            if (frame_scaled(this, 2.0f)) {
                func_09B66588(D_09C18FD0_game_task, this, 0xb);
            }
        } else {
            if (func_08864348(50.0f, &this->unk80, 0)) {
                func_09B66588(D_09C18FD0_game_task, this, 0xb);
            }
        }
        break;
    case 0x460:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x461:
        func_09D28538_em83(this, 0x0);
        if (func_08864348(10.0f, &this->unk80, 0)) {
            func_09C8A430(0.7f, (UnkObj_A *)this, 0x0, 0x89);
        }
        break;
    case 0x462:
        func_09D28538_em83(this, 0x0);
        if (frame_scaled(this, 2.0f)) {
            func_09B66588(D_09C18FD0_game_task, this, 0xa);
        }
        if (func_08864348(24.0f, &this->unk80, 0) || func_08864348(42.0f, &this->unk80, 0) || func_08864348(62.0f, &this->unk80, 0) || func_08864348(82.0f, &this->unk80, 0)) {
            func_09C6F370(8.0f + 0.0005f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF), (UnkObj_A *)this, 0x6, 0x3);
        }
        if (func_08864348(10.0f, &this->unk80, 0) || func_08864348(32.0f, &this->unk80, 0) || func_08864348(52.0f, &this->unk80, 0) || func_08864348(74.0f, &this->unk80, 0)) {
            func_09C6F370(8.0f + 0.0005f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF), (UnkObj_A *)this, 0xc, 0x3);
        }
        break;
    case 0x464:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x466:
        func_09D28538_em83(this, 0x3);
        break;
    case 0x467:
        func_09D28538_em83(this, 0x0);
        if (func_08864348(50.0f, &this->unk80, 0)) {
            func_09C8A430(0.8f, (UnkObj_A *)this, 0x0, 0x0);
        }
        break;
    case 0x468:
        func_09D28538_em83(this, 0x3);
        if (func_08864348(42.0f, &this->unk80, 0)) {
            func_09C6F370(4.0f, (UnkObj_A *)this, 0x2, 0x6);
        }
        break;
    case 0x469:
        func_09D28538_em83(this, 0x3);
        if (func_08864348(42.0f, &this->unk80, 0)) {
            func_09C6F370(4.0f, (UnkObj_A *)this, 0x2, 0x6);
        }
        break;
    case 0x46a:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x46b:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x46c:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x46d:
        func_09D28538_em83(this, 0x0);
        if (func_08864348(6.0f, &this->unk80, 0) || func_08864348(10.0f, &this->unk80, 0)) {
            func_09C6F370(7.0f, (UnkObj_A *)this, 0x2, 0x3);
        }
        break;
    case 0x46e:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x46f:
        func_09D28538_em83(this, 0x0);
        break;
    case 0x470:
        func_09D28538_em83(this, 0x0);
        t = 56.0f;
        f = 1.0f;
        if (func_08864348(t, &this->unk80, 0)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8((UnkObj_A *)this, 1, 0x1E, 0x14, f, &v);
        }
        if (func_08864348(60.0f, &this->unk80, 0)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8((UnkObj_A *)this, 1, 0x1E, 0x1A, f, &v);
        }
        if (func_08864348(54.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x9);
        }
        break;
    case 0x471:
        effect22(this);
        break;
    case 0x477:
        func_09D28538_em83(this, 0x1);
        if (func_08864348(44.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x10);
        }
        if (func_08864348(94.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0x13);
        }
        if (flag20(this) && window(this, 6.0f, 38.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1f, 0x1);
        }
        break;
    case 0x47c:
        if (func_08864348(100.0f, &this->unk80, 0)) {
            func_09B66588(D_09C18FD0_game_task, this, 0xe);
        }
        if (func_08864348(124.0f, &this->unk80, 0)) {
            func_09B63C58(D_09C18FD0_game_task, (UnkObj_A *)this, (Vec *)&this->unk200, 0x14);
            func_08812F90(D_089CBBE4, 5, (UnkObj_A *)this);
        }
        if (func_08864348(122.0f, &this->unk80, 0)) {
            func_09C6F370(6.0f, (UnkObj_A *)this, 0x2, 0x7);
        }
        if (func_08865BAC((UnkObj_A *)this) == 1 && func_08864348(120.0f, &this->unk80, 0) == 1) {
            effect_100C(this);
        }
        break;
    }
}
