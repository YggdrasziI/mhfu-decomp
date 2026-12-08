/* unit_09AEE5D8: 0x09AEE5D8-0x09AEE6F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEE5D8_game_task.
 */

/* func_09AEE5D8_game_task (game_task.ovl, ULES01213)
 *
 * Steps the byte state at +0x1D5 (states 0 and 1). State 0 clears bit 1 of
 * +0x410, calls func_09ABAEF0_game_task, starts animation 0x7E and resets
 * the speeds; state 1 moves, picks the byte at +0x280 from the floats at
 * +0x204 and +0x2A0, and once +0x204 is below +0x2CC clamps it and calls
 * the virtual slot 0x88 with (4, 0x10, 2). VObj is a placeholder class;
 * field names are their offsets. C++ for the virtual call.
 */

#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
};

struct VObj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x250 - 0x208];
    f32 f250; /* 0x250 */
    f32 f254; /* 0x254 */
    f32 f258; /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280; /* 0x280 */
    char pad281[0x2A0 - 0x281];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2CC - 0x2A4];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 w410; /* 0x410 */
    char pad414[0x790 - 0x414];
    Sub sub; /* 0x790 */
};

extern "C" {
void func_09ABAEF0_game_task(VObj *o);
void func_09AC5228_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
void func_09AC8DE0_game_task(VObj *o, s32 *q);
void func_09AEE5D8_game_task(VObj *o);
}

void func_09AEE5D8_game_task(VObj *o)
{
    Sub *s;

    s = &o->sub;
    switch (o->state) {
    case 0:
        o->state++;
        o->w410 &= ~2;
        func_09ABAEF0_game_task(o);
        func_09AC5228_game_task(o, 0x7E, 0, 0);
        o->b280 = 2;
        o->f254 = -3.0f;
        o->f250 = 0.0f;
        o->f258 = 0.0f;
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        s->w24 = o->w1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->f204 >= o->f2A0) {
            o->b280 = 2;
        } else {
            o->b280 = 4;
        }
        if (o->f204 < o->f2CC) {
            o->state++;
            o->b280 = 0;
            o->f204 = o->f2CC;
            o->v88(4, 0x10, 2);
        }
        break;
    }
}
