/* unit_09D23D70: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23D70_em75.
 * Owns one pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09D542D0, 12 bytes each, 8-aligned.
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Owner {
    char pad0[0x94];
    f32 step;
    char pad98[0x1E8 - 0x98];
    u8 kind;
    char pad1E9[0x1F4 - 0x1E9];
    s32 angle;
    char pad1F8[0x2B8 - 0x1F8];
    u8 flags;
    char pad2B9[0x2CC - 0x2B9];
    f32 ground;
    char pad2D0[0x324 - 0x2D0];
    u16 anim;
} Owner;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    Owner *owner;
    Vec pos;
    u32 id;
    u8 state;
    char pad25[7];
    s32 w2C;
    s32 w30;
    char pad34[4];
    s16 h38;
    s16 h3A;
    char pad3C[5];
    u8 b41;
    char pad42[2];
    char *node;
    s32 flags;
    PMF pm;
    char pad58[8];
    u16 side;
    char pad62[2];
    u32 col;
    f32 timer;
    f32 ang;
    f32 size;
    f32 speed;
    f32 yaw;
    char pad7C[4];
    Vec scale;
    Vec dir;
    Vec base;
} Obj;

extern "C" {

void func_09D23D70_em75(Obj *o) {
    PMF pm;

    o->h38 = 0;
    o->h3A = 0;
    ((C *)o)->v6();
    pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

}
