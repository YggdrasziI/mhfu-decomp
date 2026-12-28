/* unit_09ADB7E0: 0x09ADB7E0-0x09ADBB50, overlay lobby_task.ovl (ULES01213)
 *
 * func_09ADB7E0_lobby_task: same code as func_088DC40C (BOOT.BIN).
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

static inline void func_09ADBAA8_lobby_task(float *m);
inline Unk0886005C_1 *func_09ADBAC0_lobby_task(UnkObj_A_80_110 *a, Unk0886005C_1 *b);
inline void func_09ADBAD0_lobby_task(UnkObj_A_80_110 *self, UnkObj_A_80_110 *value);
inline void func_09ADBAD8_lobby_task(UnkObj_A_80_110 *obj, UnkObj_A_80_110 *value);
inline void func_09ADBAE0_lobby_task(UnkObj_A_80_110 *obj, UnkObj_A_80_110 *value);
inline Unk0886005C_1 *func_09ADBAE8_lobby_task(UnkObj_A_80_110 *a, Header *b);
inline Header *func_09ADBAF8_lobby_task(UnkObj_A_80_110 *obj, char *p);
inline s32 func_09ADBB28_lobby_task(char *arg0);

s32 func_09ADB7E0_lobby_task(UnkObj_A_80 *arg0, UnkObj_A_80_110 *arg1, char *arg2, float arg3, float arg4, float arg5) {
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
        n = func_09ADBB28_lobby_task(arg2);
        arg0->unk124 = n;
        for (i = 0; i < n; i++) {
            new ((char *)arg1 + i * sizeof(UnkObj_A_80_110)) UnkObj_A_80_110;
        }
        hdr = func_09ADBAF8_lobby_task(arg1, arg2);
        blk = func_09ADBAE8_lobby_task(arg1, hdr);
        arg0->unk122 = 0;
        for (k = 0; k < n; k++) {
            func_0886005C(&arg1[k], blk);
            if (blk->unk10 != -1) {
                func_09ADBAE0_lobby_task(&arg1[k], &arg1[blk->unk10]);
            }
            if (blk->unk14 != -1) {
                func_09ADBAD8_lobby_task(&arg1[k], &arg1[blk->unk14]);
            }
            if (blk->unk18 != -1) {
                func_09ADBAD0_lobby_task(&arg1[k], &arg1[blk->unk18]);
            }
            if (arg0->unk122 <= blk->unk50) {
                arg0->unk122 = blk->unk50 + 1;
            }
            blk = func_09ADBAC0_lobby_task(&arg1[k], blk);
        }
        idx = hdr->index;
        for (j = 0; j < hdr->count; j++) {
            arg0->unk110[j] = &arg1[idx[j]];
        }
        arg0->unk120 = hdr->count;
        func_09ADBAA8_lobby_task(mtx);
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
static inline void func_09ADBAA8_lobby_task(float *m) {
    asm {
        vmidt.q E000
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

inline Unk0886005C_1 *func_09ADBAC0_lobby_task(UnkObj_A_80_110 *a, Unk0886005C_1 *b) {
    return (Unk0886005C_1 *)((char *)b + b->unk8);
}

inline void func_09ADBAD0_lobby_task(UnkObj_A_80_110 *self, UnkObj_A_80_110 *value) {
    self->unk148 = value;
}

inline void func_09ADBAD8_lobby_task(UnkObj_A_80_110 *obj, UnkObj_A_80_110 *value) {
    obj->unk14C = value;
}

inline void func_09ADBAE0_lobby_task(UnkObj_A_80_110 *obj, UnkObj_A_80_110 *value) {
    obj->unk144 = value;
}

inline Unk0886005C_1 *func_09ADBAE8_lobby_task(UnkObj_A_80_110 *a, Header *b) {
    return (Unk0886005C_1 *)((char *)b + b->unk8);
}

inline Header *func_09ADBAF8_lobby_task(UnkObj_A_80_110 *obj, char *p) {
    return (Header *)(p + 0xC);
}

}

#include "unk_model_new.h"

extern "C" {

inline s32 func_09ADBB28_lobby_task(char *arg0) {
    s32 var_v0;
    return node_count((UnkObj_A_50_0 *)arg0);
}

}
