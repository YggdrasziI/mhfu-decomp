#include "unk_files.h"
#include "unk_main.h"
#include "unk_nodes.h"
/* unit_09D23D98: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23D98_em15.
 * State machine on the u8 at +0x1D5; state 2 starts two effects (kind 1) and
 * one, three or five shots through func_09B63D30.
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#include "unk_objects.h"
#include "unk_records.h"

extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09D19760 *D_09D19760_game_sub;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern char D_09D305F0_em15[];
extern char D_09D30608_em15[];
extern char D_09D30618_em15[];
extern char D_09D30640_em15[];
extern char D_09D306A8_em15[];

extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern s8 func_088DE060(Unk09A4F0D0 *, u8);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern s32 func_09CAEB30(s32, UnkObj_A *, char *, char *, s32, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CAE598(s32, UnkObj_A *, char *, char *, s32, s32, s16, Vec *, Vec *, Vec *, char *, char *);
extern void func_09D1EBE8_em15(Unk09AC46B0 *);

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

static inline UnkObj_A_50 *get_a(Unk09D19760 *g, u8 i) {
    return &g->unk194A0[i];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g, u8 i) {
    return &g->unk19A20[i];
}

void func_09D23D98_em15(Unk09AC46B0 *p, s32 kind) {
    Vec pos;
    Vec ang;
    Vec scl;
    f32 s;
    s8 idx;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x2F, 0, 0);
        break;
    case 1:
        p->unk1D5 += 1;
    case 2:
        if (kind == 1 && func_08865BAC((UnkObj_A *)p) == 1 && func_08864348(&p->unk80, 0, 10.0f)) {
            idx = func_088DE060(D_09A4F0D0, p->unk1E8);
            if (idx >= 0) {
                s = p->unk220.x / D_09BB89B0_game_task[p->unk1E8].unk40[0];
                vec_set(&scl, s, s, s, 0.0f);
                func_08865F68((UnkObj_A *)p, 0xC);
                vec_set(&pos, 0.0f, 0.0f, 0.0f, 0.0f);
                vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
                func_09CAEB30(0x224C, (UnkObj_A *)p, (char *)get_a(D_09D19760_game_sub, idx), (char *)get_b(D_09D19760_game_sub, idx),
                              0xC, 0x10, 0x22, &pos, &ang, &scl, D_09D305F0_em15, D_09D30608_em15, D_09D30618_em15);
                vec_set(&pos, 0.0f, 0.0f, 0.0f, 0.0f);
                vec_set(&ang, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09CAE598(0x214D, (UnkObj_A *)p, (char *)get_a(D_09D19760_game_sub, idx), (char *)get_b(D_09D19760_game_sub, idx),
                              0, 7, 0x22, &pos, &ang, &scl, D_09D30640_em15, D_09D306A8_em15);
            }
        }
        if (func_08864348(&p->unk80, 0, 176.0f)) {
            if (kind == 0) {
                func_09B63D30(D_09C18FD0_game_task, p, 0x22, 6, 0, 0, 0);
                if ((p->unk322 & 0x30) != 0) {
                    func_09B63D30(D_09C18FD0_game_task, p, 0x22, 6, 0, 0, 0xE39);
                    func_09B63D30(D_09C18FD0_game_task, p, 0x22, 6, 0, 0, 0xF1C8);
                } else {
                    func_09B63D30(D_09C18FD0_game_task, p, 0x22, 6, 0, 0, 0x71C);
                    func_09B63D30(D_09C18FD0_game_task, p, 0x22, 6, 0, 0, 0xF8E5);
                }
            } else {
                func_09B63D30(D_09C18FD0_game_task, p, 0x22, 6, 0, 0, 0);
                func_09B63D30(D_09C18FD0_game_task, p, 0x22, 6, 0, 0, 0x1555);
                func_09B63D30(D_09C18FD0_game_task, p, 0x22, 6, 0, 0, 0xEAAC);
                func_09B63D30(D_09C18FD0_game_task, p, 0x22, 6, 0, 0, 0x2AAB);
                func_09B63D30(D_09C18FD0_game_task, p, 0x22, 6, 0, 0, 0xD556);
            }
        }
        if (func_08864348(&p->unk80, 0, 254.0f)) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x73, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EBE8_em15((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
