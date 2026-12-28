/* unit_09AB3FE8: 0x09AB3FE8-0x09AB4658, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): func_09AB3FE8_game_task, func_09AB4368_game_task and the inline functions that they
 * call. The compiler makes a copy of each of these after the first function that calls it, in the reverse
 * order of the calls: func_09AB42B0_game_task to func_09AB4340_game_task (with func_09AB4308_game_task, the
 * constructor of Unk089BAEA4, which has the one of its base inside), then func_09AB4630_game_task, the
 * constructor of the base, called only by func_09AB4368_game_task.
 *
 * dont_inline: the two functions call them, also the ones of one instruction, while the constructor has its
 * base inside. That the original had this directive is a hypothesis; the order of the copies is the same.
 */

/* func_09AB3FE8_game_task and func_09AB4368_game_task: same code as
 * func_088DC40C (unit_088DC40C.cpp) in BOOT.BIN: build a tree of `n`
 * 0x250-byte nodes in `arg1` from the data `arg2`, link them, record the
 * root nodes and apply the identity matrix scaled by 1 / (arg3, arg4,
 * arg5); they differ only in the node constructor they call. The two are
 * optimized for speed, the helpers between them are not.
 */

#include "unk_model.h"
#include "unk_objects.h"
#include "unk_model_size.h"
#include "unk_model_new.h"
#include "unk_classes.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct Header {
    s32 unk0;
    u32 count;
    s32 unk8;
    s32 index[1];
};

inline Unk089BAEA4::Unk089BAEA4() {}

extern "C" {

extern void func_0886005C(UnkObj_A_80_110 *, Unk0886005C_1 *);
extern void func_0886053C(UnkObj_A_80_110 *, float *);
extern void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern void func_088641C0(UnkObj_A_80 *);
extern void func_088642FC(UnkObj_A_80 *);

static inline void func_09AB42B0_game_task(float *m) {
    asm {
        vmidt.q E000
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

inline Unk0886005C_1 *func_09AB42C8_game_task(UnkObj_A_80_110 *a, Unk0886005C_1 *b) {
    return (Unk0886005C_1 *)((char *)b + b->unk8);
}

inline void func_09AB42D8_game_task(UnkObj_A_80_110 *self, UnkObj_A_80_110 *value) {
    self->unk148 = value;
}

inline void func_09AB42E0_game_task(UnkObj_A_80_110 *obj, UnkObj_A_80_110 *value) {
    obj->unk14C = value;
}

inline void func_09AB42E8_game_task(UnkObj_A_80_110 *obj, UnkObj_A_80_110 *value) {
    obj->unk144 = value;
}

inline Unk0886005C_1 *func_09AB42F0_game_task(UnkObj_A_80_110 *a, Header *b) {
    return (Unk0886005C_1 *)((char *)b + b->unk8);
}

inline Header *func_09AB4300_game_task(UnkObj_A_80_110 *obj, char *p) {
    return (Header *)(p + 0xC);
}

inline s32 func_09AB4340_game_task(char *arg0) {
    s32 var_v0;
    return node_count((UnkObj_A_50_0 *)arg0);
}

#pragma dont_inline on
s32 func_09AB3FE8_game_task(UnkObj_A_80 *arg0, UnkObj_A_80_110 *arg1, char *arg2, float arg3, float arg4, float arg5) {
    float mtx[16];
    s32 i;
    Unk0886005C_1 *blk;
    Header *hdr;
    s32 k;
    s32 n;
    s32 *idx;
    u32 j;
    s32 m;

    if (arg0 != 0) {
        func_088642FC(arg0);
        n = func_09AB4340_game_task(arg2);
        arg0->unk124 = n;
        for (i = 0; i < n; i++) {
            new ((char *) arg1 + i * sizeof(UnkObj_A_80_110)) Unk089BAEA4;
        }
        hdr = func_09AB4300_game_task(arg1, arg2);
        blk = func_09AB42F0_game_task(arg1, hdr);
        arg0->unk122 = 0;
        for (k = 0; k < n; k++) {
            func_0886005C(&arg1[k], blk);
            if (blk->unk10 != -1) {
                func_09AB42E8_game_task(&arg1[k], &arg1[blk->unk10]);
            }
            if (blk->unk14 != -1) {
                func_09AB42E0_game_task(&arg1[k], &arg1[blk->unk14]);
            }
            if (blk->unk18 != -1) {
                func_09AB42D8_game_task(&arg1[k], &arg1[blk->unk18]);
            }
            if (arg0->unk122 <= blk->unk50) {
                arg0->unk122 = blk->unk50 + 1;
            }
            blk = func_09AB42C8_game_task(&arg1[k], blk);
        }
        idx = hdr->index;
        for (j = 0; j < hdr->count; j++) {
            arg0->unk110[j] = &arg1[idx[j]];
        }
        arg0->unk120 = hdr->count;
        func_09AB42B0_game_task(mtx);
        mtx[0] /= arg3;
        mtx[5] /= arg4;
        mtx[10] /= arg5;
        for (m = 0; m < arg0->unk120; m++) {
            func_0886053C((arg0->unk110[m]), mtx);
        }
        func_088640F8(arg0, 0, 1.0f, 1.0f, 1.0f);
        func_088641C0(arg0);
        return 1;
    }
    return 0;
}

s32 func_09AB4368_game_task(UnkObj_A_80 *arg0, UnkObj_A_80_110 *arg1, char *arg2, float arg3, float arg4, float arg5) {
    float mtx[16];
    s32 i;
    Unk0886005C_1 *blk;
    Header *hdr;
    s32 k;
    s32 n;
    s32 *idx;
    u32 j;
    s32 m;

    if (arg0 != 0) {
        func_088642FC(arg0);
        n = func_09AB4340_game_task(arg2);
        arg0->unk124 = n;
        for (i = 0; i < n; i++) {
            new ((char *) arg1 + i * sizeof(UnkObj_A_80_110)) UnkObj_A_80_110;
        }
        hdr = func_09AB4300_game_task(arg1, arg2);
        blk = func_09AB42F0_game_task(arg1, hdr);
        arg0->unk122 = 0;
        for (k = 0; k < n; k++) {
            func_0886005C(&arg1[k], blk);
            if (blk->unk10 != -1) {
                func_09AB42E8_game_task(&arg1[k], &arg1[blk->unk10]);
            }
            if (blk->unk14 != -1) {
                func_09AB42E0_game_task(&arg1[k], &arg1[blk->unk14]);
            }
            if (blk->unk18 != -1) {
                func_09AB42D8_game_task(&arg1[k], &arg1[blk->unk18]);
            }
            if (arg0->unk122 <= blk->unk50) {
                arg0->unk122 = blk->unk50 + 1;
            }
            blk = func_09AB42C8_game_task(&arg1[k], blk);
        }
        idx = hdr->index;
        for (j = 0; j < hdr->count; j++) {
            arg0->unk110[j] = &arg1[idx[j]];
        }
        arg0->unk120 = hdr->count;
        func_09AB42B0_game_task(mtx);
        mtx[0] /= arg3;
        mtx[5] /= arg4;
        mtx[10] /= arg5;
        for (m = 0; m < arg0->unk120; m++) {
            func_0886053C((arg0->unk110[m]), mtx);
        }
        func_088640F8(arg0, 0, 1.0f, 1.0f, 1.0f);
        func_088641C0(arg0);
        return 1;
    }
    return 0;
}
#pragma dont_inline off

}
