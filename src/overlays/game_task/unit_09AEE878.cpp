/* unit_09AEE878: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEE878_game_task.
 */

/* func_09AEE878_game_task: sets +0x4B6 to 2, then steps the byte state at
 * +0x1D5. State 0 clears bit 1 of +0x410 and sets up the motion; state 1
 * follows +0x1F4, picks the +0x280 mode from +0x204 against +0x2A0 and,
 * once +0x204 is below +0x2CC, lands on +0x2CC and calls the virtual
 * method at vtable +0x88 with (4, 0x10, 2). C++ for the virtual call.
 * Obj is a placeholder class; field names are their offsets. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
};

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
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
    char pad414[0x4B6 - 0x414];
    u8 b4B6; /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    Sub sub; /* 0x790 */
};

extern "C" {

void func_09ABAEF0_game_task(Obj *o);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC8DE0_game_task(Obj *o, s32 *q);

void func_09AEE878_game_task(Obj *o) {
    Sub *s;

    o->b4B6 = 2;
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
            o->vfunc_88(4, 0x10, 2);
        }
        break;
    }
}

}
