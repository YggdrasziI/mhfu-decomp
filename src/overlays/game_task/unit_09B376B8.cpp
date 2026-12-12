/* unit_09B376B8: 0x09B376B8-0x09B378D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B376B8_game_task.
 */

/* func_09B376B8_game_task: sets +0x4B4, +0x2BA and +0x35E to 5, then steps
 * the byte state at +0x1D5 (states 0 to 3); state 2 calls the virtual
 * method at vtable +0x88.
 * C++ for the virtual call at vtable +0x88. */

#pragma exceptions off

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

struct Sub {
    char pad00[0x10];
    s32 w10;
    s32 w14;
    s32 w18;
};

/* Placeholder class; field names are their offsets. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x80 - 0x4];
    char k080[0xBC - 0x80];  /* 0x080 */
    u16 hBC;                 /* 0x0BC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state;                /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8;                 /* 0x1E8 */
    char pad1E9[0x1F0 - 0x1E9];
    s32 w1F0;                /* 0x1F0 */
    s32 w1F4;                /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec v200;                /* 0x200; .y is 0x204 */
    char pad210[0x244 - 0x210];
    f32 f244;                /* 0x244 */
    f32 f248;                /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254;                /* 0x254 */
    char pad258[0x280 - 0x258];
    u8 b280;                 /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 h29A;                /* 0x29A */
    char pad29C[0x2BA - 0x29C];
    u16 h2BA;                /* 0x2BA */
    char pad2BC[0x2CC - 0x2BC];
    f32 f2CC;                /* 0x2CC */
    char pad2D0[0x2E0 - 0x2D0];
    u16 h2E0;                /* 0x2E0 */
    char pad2E2[0x35E - 0x2E2];
    u16 h35E;                /* 0x35E */
    char pad360[0x414 - 0x360];
    s32 timer;               /* 0x414 */
    char pad418[0x4B4 - 0x418];
    u8 b4B4;                 /* 0x4B4 */
    char pad4B5[0x4C0 - 0x4B5];
    u8 b4C0;                 /* 0x4C0 */
    char pad4C1[0x504 - 0x4C1];
    u16 h504;                /* 0x504 */
    u16 h506;                /* 0x506 */
    u16 h508;                /* 0x508 */
    char pad50A[0x523 - 0x50A];
    u8 b523;                 /* 0x523 */
    char pad524[0x53E - 0x524];
    u16 h53E;                /* 0x53E */
    u16 h540;                /* 0x540 */
    char pad542[0x5D0 - 0x542];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x5F7 - 0x5E0];
    u8 b5F7;                 /* 0x5F7 */
    char pad5F8[0x6DB - 0x5F8];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A;                /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub;                 /* 0x790 */
};

extern "C" {

void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09ACFC00_game_task(Obj *o, Vec *out);
u16 func_09AC8AF0_game_task(Obj *o, Vec *a, Vec *b);
void func_09AC8CF8_game_task(Obj *o, s32 *q);
s32 func_09C40040(u16 idx, Vec *pos);
void func_09B32C08_game_task(Obj *o);
void func_09ACFE38_game_task(Obj *o);
void func_09AB9070_game_task(Obj *o, Vec *v);

void func_09B376B8_game_task(Obj *o) {
    Sub *s;

    o->b4B4 = 5;
    o->h2BA = 5;
    o->h35E = 5;
    s = &o->sub;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 2;
        o->b5F7 = 0;
        o->b523 = 1;
        func_09AC5228_game_task(o, 0x11, 0, 0x38);
        func_08865E40(o);
        o->f248 = 70.0f;
        func_09ACFC00_game_task(o, &o->tgt);
        o->h76A = func_09AC8AF0_game_task(o, &o->v200, &o->tgt);
        o->w1F4 = o->h76A;
        o->timer = 300;
        s->w10 = o->w1F0;
        s->w14 = o->w1F4;
        s->w18 = 0;
        break;
    case 1:
        func_09AC8CF8_game_task(o, &s->w10);
        if ((u8)func_09C40040(o->h29A, &o->v200) == 0 || --o->timer <= 0) {
            o->state++;
        }
        break;
    case 2:
        o->state++;
        o->timer = 600;
        if (o->h2E0 == o->h540 || o->h540 == 0xFFFF) {
            func_09B32C08_game_task(o);
            o->v88(2, 9, 1);
        } else if (o->h2E0 == 0xFFFF) {
            o->h2E0 = o->h540;
            func_09B32C08_game_task(o);
            o->v88(2, 9, 1);
        } else {
            func_09ACFE38_game_task(o);
            if (o->b6DB != 0) {
                o->h504 = o->h2E0 = o->h540;
                o->h506 = 3;
                func_09AB9070_game_task(o, &o->tgt);
            }
            o->v88(2, 0xB, 1);
        }
        break;
    case 3:
        if (o->b6DB != 0) {
            o->state = 2;
        }
        break;
    }
}

}
