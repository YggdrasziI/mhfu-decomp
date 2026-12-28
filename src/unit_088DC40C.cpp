/* unit_088DC40C: 0x088DC40C-0x088DC76C (ULES01213)
 *
 * func_088DC40C builds a tree of `n` 0x250-byte nodes in `arg1` from the
 * data `arg2`: constructs the nodes, links each to the nodes of its three
 * indices (-1: none), records the root nodes at +0x110 and their count at
 * +0x120, the depth at +0x122, then applies the identity matrix scaled by
 * 1 / (arg3, arg4, arg5) to the roots.
 *
 * Bounds (hypothesis): this function, then the inline functions that it calls. The compiler makes a
 * copy of each of these after it, in the order of their definitions; the constructor of a node is one
 * of them.
 */

#include "unk_model.h"
#include "unk_objects.h"
#include "unk_model_size.h"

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

extern "C" {

extern void func_0886005C(UnkObj_A_80_110 *, Unk0886005C_1 *);
extern void func_0886053C(UnkObj_A_80_110 *, float *);
extern void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern void func_088641C0(UnkObj_A_80 *);
extern void func_088642FC(UnkObj_A_80 *);

static inline void func_088DC6D0(float *m);
inline Unk0886005C_1 *func_088DC6E8(UnkObj_A_80_110 *a, Unk0886005C_1 *b);
inline void func_088DC6F4(UnkObj_A_80_110 *self, UnkObj_A_80_110 *value);
inline void func_088DC6FC(UnkObj_A_80_110 *obj, UnkObj_A_80_110 *value);
inline void func_088DC704(UnkObj_A_80_110 *obj, UnkObj_A_80_110 *value);
inline Unk0886005C_1 *func_088DC70C(UnkObj_A_80_110 *a, Header *b);
inline Header *func_088DC718(UnkObj_A_80_110 *obj, char *p);
inline s32 func_088DC748(char *arg0);

s32 func_088DC40C(UnkObj_A_80 *arg0, UnkObj_A_80_110 *arg1, char *arg2, float arg3, float arg4, float arg5) {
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
        n = func_088DC748(arg2);
        arg0->unk124 = n;
        for (i = 0; i < n; i++) {
            new ((char *)arg1 + i * sizeof(UnkObj_A_80_110)) UnkObj_A_80_110;
        }
        hdr = func_088DC718(arg1, arg2);
        blk = func_088DC70C(arg1, hdr);
        arg0->unk122 = 0;
        for (k = 0; k < n; k++) {
            func_0886005C(&arg1[k], blk);
            if (blk->unk10 != -1) {
                func_088DC704(&arg1[k], &arg1[blk->unk10]);
            }
            if (blk->unk14 != -1) {
                func_088DC6FC(&arg1[k], &arg1[blk->unk14]);
            }
            if (blk->unk18 != -1) {
                func_088DC6F4(&arg1[k], &arg1[blk->unk18]);
            }
            if (arg0->unk122 <= blk->unk50) {
                arg0->unk122 = blk->unk50 + 1;
            }
            blk = func_088DC6E8(&arg1[k], blk);
        }
        idx = hdr->index;
        for (j = 0; j < hdr->count; j++) {
            arg0->unk110[j] = &arg1[idx[j]];
        }
        arg0->unk120 = hdr->count;
        func_088DC6D0(mtx);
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

/* The inline functions: after the function that calls them, which would have them inside otherwise. */
static inline void func_088DC6D0(float *m) {
    asm {
        vmidt.q E000
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

inline Unk0886005C_1 *func_088DC6E8(UnkObj_A_80_110 *a, Unk0886005C_1 *b) {
    return (Unk0886005C_1 *)((char *)b + b->unk8);
}

inline void func_088DC6F4(UnkObj_A_80_110 *self, UnkObj_A_80_110 *value) {
    self->unk148 = value;
}

inline void func_088DC6FC(UnkObj_A_80_110 *obj, UnkObj_A_80_110 *value) {
    obj->unk14C = value;
}

inline void func_088DC704(UnkObj_A_80_110 *obj, UnkObj_A_80_110 *value) {
    obj->unk144 = value;
}

inline Unk0886005C_1 *func_088DC70C(UnkObj_A_80_110 *a, Header *b) {
    return (Unk0886005C_1 *)((char *)b + b->unk8);
}

inline Header *func_088DC718(UnkObj_A_80_110 *obj, char *p) {
    return (Header *)(p + 0xC);
}

}

#include "unk_model_new.h"

extern "C" {

inline s32 func_088DC748(char *arg0) {
    s32 var_v0;
    return node_count((UnkObj_A_50_0 *)arg0);
}

}
