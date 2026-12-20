/* unit_09AB52B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB52B0_lobby_task.
 */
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

static inline void set_handler(char *o) {
    PMF pm = &C::v38;
    if (pm) {
        *(PMF *)(o + 0x3FC) = pm;
    }
}

extern "C" {
extern void *memset(void *, s32, u32);
extern void func_088626E4(char *);

void func_09AB52B0_lobby_task(char *arg0) {
    func_088626E4(arg0);
    memset(arg0 + 0x1F0, 0, 0x10);
    memset(arg0 + 0x200, 0, 0x10);
    memset(arg0 + 0x210, 0, 0x10);
    *(s32 *)(arg0 + 0x228) = 0x3F800000;
    *(s32 *)(arg0 + 0x224) = 0x3F800000;
    *(s32 *)(arg0 + 0x220) = 0x3F800000;
    *(u16 *)(arg0 + 0x32A) = 0;
    *(u16 *)(arg0 + 0x328) = 0;
    *(u16 *)(arg0 + 0x326) = 0;
    *(u16 *)(arg0 + 0x324) = 0;
    *(s32 *)(arg0 + 0x2AC) = -1;
    *(s32 *)(arg0 + 0x2B0) = -1;
    *(s32 *)(arg0 + 0x2B4) = -1;
    *(u8 *)(arg0 + 0x10FC) = 0;
    *(u8 *)(arg0 + 0x230) = 0xFF;
    vec_set((Vec *)(arg0 + 0x1100), 0.0f, 0.0f, 0.0f, 0.0f);
    set_handler(arg0);
}
}
