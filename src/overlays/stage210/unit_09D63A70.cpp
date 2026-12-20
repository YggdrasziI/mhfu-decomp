/* unit_09D63A70: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63A70_stage210.
 */
/* func_09D63A70_stage210: places the object above its grid cell
 * (0x36/0x37, y = 4), clears the angle and timer, calls virtual +0x18 and
 * installs the member-function pointer of D_09D64E60 at 0x1C.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

struct C { void m(); };
typedef void (C::*PMF)();

struct Self {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    char pad4[0x18];
    PMF fn;     /* 0x1C */
    char pad28[0xC];
    u8 phase;   /* 0x34 */
    u8 mode;    /* 0x35 */
    u8 cx;      /* 0x36 */
    u8 cz;      /* 0x37 */
    u16 ang;    /* 0x38 */
    u16 timer;  /* 0x3A */
    f32 speed;  /* 0x3C */
    f32 x;      /* 0x40 */
    f32 y;      /* 0x44 */
    f32 z;      /* 0x48 */
};

extern "C" {

extern F2 D_09D64E60_stage210;
extern f32 D_09D64E68_stage210;
extern s32 __ptmf_test(f32 *);

void func_09D63A70_stage210(Self *s) {
    F3 sp14;

    s->ang = 0;
    s->x = 5100.0f + 500.0f * (f32)(u32)s->cx;
    s->y = 4.0f;
    s->z = 5000.0f + 500.0f * (f32)(u32)s->cz;
    s->timer = 0;
    s->vfunc_18();
    sp14.a = D_09D64E60_stage210.a;
    sp14.b = D_09D64E60_stage210.b;
    sp14.c = D_09D64E68_stage210;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        s->fn = *(PMF *)&sp14;
    }
}

}
