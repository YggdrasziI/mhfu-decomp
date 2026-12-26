/* unit_09B943B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B943B0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_mtx.h"
#include "unk_lists.h"

extern "C" {
/* Update of a trail of parts (0xA0 bytes each, from +0xE0): follows a node of
 * the owner (+0x10) while it lives, then fades the parts out. Returns 1 once
 * the fade of kinds 15 and 16 is over. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct V3 {
    f32 x, y, z;
} V3;

extern Unk089CC438 *D_089CC438;
extern s8 D_089AA1C8[];
extern char *D_09C0A6E8_game_task[];
extern char *D_09C0A7A8_game_task[];
extern s16 D_09C0A8A8_game_task[];
extern s16 D_09C0A8F8_game_task[];
extern s16 D_09C0A920_game_task[];
extern V3 D_09C0AAC8_game_task[];
extern V3 D_09C0AACC_game_task[]; /* D_09C0AAC8_game_task + 4: the y column */
extern V3 D_09C0AAD0_game_task[]; /* D_09C0AAC8_game_task + 8: the z column */

extern void func_08852200(Unk089CC438 *arg0, f32 x, char *k, Vec *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, u32 *out);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

static inline void vec_add(Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

static inline u8 alive(UnkObj_A *p) {
    return (p->unk4 & 1) != 0;
}

s32 Unk089BD83C::func_09B943B0_game_task() {
    Unk089BD83C_E0 *p;
    UnkObj_A *owner = ((UnkObj_A *)this->unk10);
    Unk089BD83C_E0_1 *sub = &this->unkE0_1;
    s16 n;
    s16 sk;
    s16 ck;
    u8 moved;
    Unk089BD83C_E0 *prev;
    Mtx *m;
    Vec v;
    s16 i;
    s32 step;

    p = sub->unk0;
    n = D_09C0A8A8_game_task[this->unkD];
    sk = D_09C0A8F8_game_task[this->unkD];
    ck = D_09C0A920_game_task[this->unkD];
    moved = 0;
    switch (this->unk8A) {
    case 0:
        if (alive(owner) == 0 || owner->unk1D4 == 3 || (owner->unk324[0] != 0x417 && owner->unk324[0] != 0x41A) || this->unkC2 >= 300) {
            sub->unkA00 = 0;
            vec_copy(&sub->unk0[0].unk60[0], &sub->unk0[0].unk10);
            this->unk8A++;
            this->unk14 = 0;
        } else {
            m = func_08865F68((UnkObj_A *)owner, 0x25);
            v.x = D_09C0AAC8_game_task[this->unkD].x;
            v.y = D_09C0AACC_game_task[this->unkD].x;
            v.z = D_09C0AAD0_game_task[this->unkD].x;
            vec_xform(&v, m, &v);
            this->unk50.x = m->r[3].x;
            this->unk50.y = m->r[3].y;
            this->unk50.z = m->r[3].z;
            vec_add(&this->unk50, &v);
        }
        break;
    case 1:
        if (this->unkD == 15) {
            if (++sub->unkA00 >= 0x26) {
                return 1;
            }
        } else if (this->unkD == 16) {
            if (++sub->unkA00 >= 0x2E) {
                return 1;
            }
        }
        break;
    }
    for (i = 0; i < n; i++, p++) {
        p->unk20++;
        switch (this->unk8A) {
        case 0:
            this->func_09B9AE38_game_task(p, prev, m, &sub->unk0[0].unk80[0], 1);
            prev = p;
            step = p->unk2A;
            p->unk28 += step;
            vec_copy(&p->unk10, &this->unk40);
            moved = 1;
            break;
        case 1:
        default:
            p->unk22++;
            if (p->unk22 == 0) {
                this->func_09B9B200_game_task(p);
            }
            if (p->unk22 > 29) {
                continue;
            }
            if (p->unk22 >= 0) {
                func_08852200(D_089CC438, (f32)p->unk22, D_09C0A6E8_game_task[sk], &p->unk40);
                func_088522CC(D_089CC438, D_09C0A7A8_game_task[ck], (s32)(f32)p->unk22, &p->unk50);
                p->unk10.y += 2.0f;
            }
            break;
        case 2:
            p->unk22++;
            if (p->unk22 == 0) {
                if (sub->unkA02 != 0) {
                    if (alive(owner) != 0 || owner->unk1D4 != 3) {
                        func_08865F24((UnkObj_A *)owner, &p->unk10, 0x25);
                    } else {
                        sub->unkA02 = 0;
                        p->unk22 = 30;
                    }
                } else {
                    p->unk22 = 30;
                }
            }
            if (p->unk22 > 29 || p->unk22 <= 0) {
                continue;
            }
            func_08852200(D_089CC438, (f32)p->unk22, D_09C0A6E8_game_task[sk], &p->unk40);
            func_088522CC(D_089CC438, D_09C0A7A8_game_task[ck], (s32)(f32)p->unk22, &p->unk50);
            p->unk10.y += 2.0f;
            break;
        }
        if (p->unk30 != 0) {
            vec_copy(&p->unk10, &p->unk30->unk20);
            p->unk30->unk4 &= ~4;
        }
    }
    if (moved != 0) {
        if (this->unkC2 % 10 == 0) {
            func_09ACB3E0_game_task((UnkObj_A *)owner, 0x42, D_089AA1C8[owner->unk1E8], func_08866284((UnkObj_A *)owner), 0, &this->unk40, 3);
        }
    }
    return 0;
}

}
