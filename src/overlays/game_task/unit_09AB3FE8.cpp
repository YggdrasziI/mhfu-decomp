/* unit_09AB3FE8: 0x09AB3FE8-0x09AB462C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): func_09AB3FE8_game_task, the helpers
 * func_09AB42B0_game_task to func_09AB4340_game_task and
 * func_09AB4368_game_task, in address order. One unit because
 * func_09AB4368_game_task puts a store in the delay slot of its call to
 * func_09AB42B0_game_task only when that callee is static and defined
 * earlier in the same file; func_09AB3FE8_game_task, before it, calls it
 * through a forward static declaration with unchanged code.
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

struct Block {
    char pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    char pad1C[0x34];
    u32 unk50;
};

extern "C" {

extern char *func_08860758(s32, UnkObj_A_80_110 *);
extern void func_0886005C(UnkObj_A_80_110 *, Block *);
extern void func_0886053C(UnkObj_A_80_110 *, float *);
extern void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern void func_088641C0(UnkObj_A_80 *);
extern void func_088642FC(UnkObj_A_80 *);
extern Block *func_09AB42C8_game_task(UnkObj_A_80_110 *, Block *);
extern void func_09AB42D8_game_task(UnkObj_A_80_110 *, UnkObj_A_80_110 *);
extern void func_09AB42E0_game_task(UnkObj_A_80_110 *, UnkObj_A_80_110 *);
extern void func_09AB42E8_game_task(UnkObj_A_80_110 *, UnkObj_A_80_110 *);
extern Block *func_09AB42F0_game_task(UnkObj_A_80_110 *, Header *);
extern Header *func_09AB4300_game_task(UnkObj_A_80_110 *, char *);
extern char *func_09AB4308_game_task(char *);
extern char *func_09AB4630_game_task(char *);
extern s32 func_09AB4340_game_task(char *);

static void func_09AB42B0_game_task(float *m);

#pragma optimize_for_size off

s32 func_09AB3FE8_game_task(UnkObj_A_80 *arg0, UnkObj_A_80_110 *arg1, char *arg2, float arg3, float arg4, float arg5) {
    float mtx[16];
    s32 i;
    char *p;
    Block *blk;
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
            p = func_08860758(sizeof(UnkObj_A_80_110), (UnkObj_A_80_110 *)((char *) arg1 + i * sizeof(UnkObj_A_80_110)));
            if (p != 0) {
                func_09AB4308_game_task(p);
            }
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

#pragma optimize_for_size reset

static void func_09AB42B0_game_task(float *m) {
    asm {
        vmidt.q E000
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

Block *func_09AB42C8_game_task(UnkObj_A_80_110 *a, Block *b) {
    return (Block *)((char *)b + *(s32 *)((char *)b + 0x8));
}

void func_09AB42D8_game_task(UnkObj_A_80_110 *self, UnkObj_A_80_110 *value) {
    *(UnkObj_A_80_110 **)((char *)self + 0x148) = value;
}

void func_09AB42E0_game_task(UnkObj_A_80_110 *obj, UnkObj_A_80_110 *value) {
    *(UnkObj_A_80_110 **)((char *)obj + 0x14C) = value;
}

void func_09AB42E8_game_task(UnkObj_A_80_110 *obj, UnkObj_A_80_110 *value) {
    *(UnkObj_A_80_110 **)((char *)obj + 0x144) = value;
}

Block *func_09AB42F0_game_task(UnkObj_A_80_110 *a, Header *b) {
    return (Block *)((char *)b + *(s32 *)((char *)b + 0x8));
}

Header *func_09AB4300_game_task(UnkObj_A_80_110 *obj, char *p) {
    return (Header *)(p + 0xC);
}

extern char D_089BAB08;
extern char D_089BAEA4;

char *func_09AB4308_game_task(char *arg0) {
    *(char **)arg0 = &D_089BAB08;
    *(s32 *)(arg0 + 0x1B4) = 0;
    *(s32 *)(arg0 + 0x234) = 0;
    *(s32 *)(arg0 + 0x14C) = 0;
    *(s32 *)(arg0 + 0x148) = 0;
    *(s32 *)(arg0 + 0x144) = 0;
    *(char **)arg0 = &D_089BAEA4;
    return arg0;
}

s32 func_09AB4340_game_task(char *arg0) {
    s32 var_v0;
    var_v0 = *(s32 *)(arg0 + 4);
    if (*(s32 *)arg0 & 0x80000000) {
        var_v0 -= 1;
    }
    return var_v0;
}

#pragma optimize_for_size off

s32 func_09AB4368_game_task(UnkObj_A_80 *arg0, UnkObj_A_80_110 *arg1, char *arg2, float arg3, float arg4, float arg5) {
    float mtx[16];
    s32 i;
    char *p;
    Block *blk;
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
            p = func_08860758(sizeof(UnkObj_A_80_110), (UnkObj_A_80_110 *)((char *) arg1 + i * sizeof(UnkObj_A_80_110)));
            if (p != 0) {
                func_09AB4630_game_task(p);
            }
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

#pragma optimize_for_size reset

}
