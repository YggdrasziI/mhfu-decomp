/* unit_09AB52B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB52B0_lobby_task.
 */
#include "unk_classes.h"

/* Same shape as func_08864554 (src/unit_08864554.c), with a pointer to a
 * virtual member {0, 0x38, 0} (vtable slot 0x38). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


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

static inline void set_handler(Unk089BAFB8 *o) {
    void (UnkObj_A::*pm)() = &UnkObj_A::vfunc_38;
    if (pm) {
        o->unk3FC = pm;
    }
}

extern "C" {
extern void *memset(void *, s32, u32);
extern void func_088626E4(char *);

void Unk089BAFB8::func_09AB52B0_lobby_task() {
    func_088626E4((char *)this);
    memset((char *)this + 0x1F0, 0, 0x10);
    memset((char *)this + 0x200, 0, 0x10);
    memset((char *)this + 0x210, 0, 0x10);
    *(s32 *)&this->unk228 = 0x3F800000;
    *(s32 *)&this->unk224 = 0x3F800000;
    *(s32 *)&this->unk220 = 0x3F800000;
    this->unk32A = 0;
    this->unk328 = 0;
    this->unk326 = 0;
    this->unk324 = 0;
    this->unk2AC = -1;
    this->unk2B0 = -1;
    this->unk2B4 = -1;
    *(u8 *)&this->unk10FC = 0;
    this->unk230 = 0xFF;
    vec_set((Vec *)((char *)this + 0x1100), 0.0f, 0.0f, 0.0f, 0.0f);
    set_handler(this);
}
}
