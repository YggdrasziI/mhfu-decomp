/* unit_09AF7250: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF7250_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
typedef void (C::*PMF)();

extern "C" {



void func_09AF7250_lobby_task(C *o) {
    *(s16 *)((char *)o + 0x38) = 0;
    *(s32 *)((char *)o + 0x48) |= 0x10;
    o->v6();
    {
        PMF pm = &C::v6;
        if (pm) {
            *(PMF *)((char *)o + 0x4C) = pm;
        }
    }
}

}
