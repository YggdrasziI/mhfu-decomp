/* unit_09AB52B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB52B0_lobby_task.
 */
#include "unk_objects.h"

/* Same shape as func_08864554 (src/unit_08864554.c), with a pointer to a
 * virtual member {0, 0x38, 0} (vtable slot 0x38). C and v08..v38 are
 * placeholders. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct C {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
};
typedef void (C::*PMF)();

typedef struct Vec {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_set(Vec *dst, float x, float y, float z, float w) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    float *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void set_handler(Unk09A652A0 *o) {
    PMF pm = &C::v38;
    if (pm) {
        *(PMF *)((char *)o + 0x3FC) = pm;
    }
}

extern "C" {
extern void *memset(void *, s32, u32);
extern void func_088626E4(char *);

void func_09AB52B0_lobby_task(Unk09A652A0 *arg0) {
    func_088626E4((char *)arg0);
    memset((char *)arg0 + 0x1F0, 0, 0x10);
    memset((char *)arg0 + 0x200, 0, 0x10);
    memset((char *)arg0 + 0x210, 0, 0x10);
    *(s32 *)&arg0->unk228 = 0x3F800000;
    *(s32 *)&arg0->unk224 = 0x3F800000;
    *(s32 *)&arg0->unk220 = 0x3F800000;
    arg0->unk32A = 0;
    arg0->unk328 = 0;
    arg0->unk326 = 0;
    arg0->unk324 = 0;
    arg0->unk2AC = -1;
    arg0->unk2B0 = -1;
    arg0->unk2B4 = -1;
    *(u8 *)&arg0->unk10FC = 0;
    arg0->unk230 = 0xFF;
    vec_set((Vec *)((char *)arg0 + 0x1100), 0.0f, 0.0f, 0.0f, 0.0f);
    set_handler(arg0);
}
}
