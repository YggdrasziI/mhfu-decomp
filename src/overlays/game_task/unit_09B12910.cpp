/* unit_09B12910: 0x09B12910-0x09B12AB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B12910_game_task.
 */

/* func_09B12910_game_task (game_task.ovl, ULES01213): steps the byte state
 * at 0x1D5 (states 0 to 3), turning the angle vector at 0x790 + 0x30 by
 * +/-0x38E per frame for a 0x48-frame countdown at 0x414, calls the virtual
 * slot 0x88 with (3, 6, 4), then raises the float at 0x204 to the one at
 * 0x2CC. C++ for the virtual call.
 */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} IVec;

struct Sub {
    char pad00[0x30];
    IVec ang; /* 0x30 */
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
    u8 state;          /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4;          /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204;          /* 0x204 */
    char pad208[0x244 - 0x208];
    f32 f244;          /* 0x244 */
    char pad248[0x280 - 0x248];
    u8 b280;           /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC;          /* 0x2CC */
    char pad2D0[0x414 - 0x2D0];
    s32 timer414;      /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 b6DB;           /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub sub;           /* 0x790 */
};

extern "C" {

void func_08865E40(Obj *p);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ACB610_game_task(Obj *o, s32 a1, s32 a2, s32 a3);
void func_09AC8DE0_game_task(Obj *o, IVec *ang);

void func_09B12910_game_task(Obj *p) {
    Sub *sub;

    sub = &p->sub;
    switch (p->state) {
    case 0:
        p->b280 = 2;
        p->state++;
        func_08865E40(p);
        func_09AC5228_game_task(p, 1, 0, 0);
        p->timer414 = 0x48;
        sub->ang.x = 0;
        sub->ang.y = p->w1F4;
        sub->ang.z = 0;
        func_08865E40(p);
        p->f244 = 10.0f;
        break;
    case 1:
        if (p->timer414 == 0x47) {
            func_09ACB610_game_task(p, 0xE, 0, 0);
        }
        func_09AC8DE0_game_task(p, &sub->ang);
        sub->ang.z += 0x38E;
        if (--p->timer414 <= 0) {
            p->state++;
            p->timer414 = 0x48;
        }
        break;
    case 2:
        func_09AC8DE0_game_task(p, &sub->ang);
        sub->ang.z -= 0x38E;
        if (--p->timer414 <= 0) {
            p->state++;
            p->vfunc_88(3, 6, 4);
        }
        break;
    case 3:
        if (p->b6DB) {
            p->vfunc_88(3, 6, 4);
        }
        break;
    }
    if (p->f204 < p->f2CC) {
        p->f204 = p->f2CC;
    }
}

}
