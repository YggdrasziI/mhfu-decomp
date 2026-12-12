/* unit_09B19CE8: 0x09B19CE8-0x09B19E70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B19CE8_game_task.
 */

/* func_09B19CE8_game_task (game_task.ovl, ULES01213): steps the byte state
 * at 0x1D5 (states 0 to 2) with a record at 0x790 holding an angle vector
 * at 0x20; state 2 turns the word at 0x1F4 by -0x2AA until
 * func_08864408 succeeds, then advances and calls the virtual slot 0x88
 * with (0, 6, 0) unless bit 0 of the half-word at 0xBC is set. C++ for
 * the virtual call; speed setting for the float constants stored as
 * lui/ori bit patterns.
 */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} IVec;

struct Arg { /* record at 0x790 */
    char pad00[0x20];
    IVec ang; /* 0x20 */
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
    char pad004[0x80 - 0x4];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC;           /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state;          /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4;          /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204;          /* 0x204 */
    char pad208[0x244 - 0x208];
    f32 f244;          /* 0x244 */
    f32 f248;          /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254;          /* 0x254 */
    char pad258[0x280 - 0x258];
    u8 b280;           /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC;          /* 0x2CC */
};

extern "C" {

void func_08865E40(Obj *p);
s32 func_08864408(f32, char *, s32);
void func_09ABAEF0_game_task(Obj *p);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC8DE0_game_task(Obj *o, IVec *ang);

void func_09B19CE8_game_task(Obj *p) {
    Arg *a = (Arg *)((char *)p + 0x790);

    switch (p->state) {
    case 0:
        p->state++;
        func_09AC5228_game_task(p, 0x25, 0, 0);
        a->ang.x = 0;
        a->ang.y = (p->w1F4 - 0x4000) & 0xFFFF;
        a->ang.z = 0;
        func_08865E40(p);
        p->f244 = 23.35f;
        p->f248 = -27.0f;
        p->f254 = -2.0f;
        func_09ABAEF0_game_task(p);
        break;
    case 1:
        if (func_08864408(10.0f, p->sub80, 0)) {
            p->b280 = 2;
            func_09AC8DE0_game_task(p, &a->ang);
            if (p->f204 <= p->f2CC) {
                p->state++;
                p->b280 = 0;
                func_09AC5228_game_task(p, 0x26, 0, 0);
            }
        }
        break;
    case 2:
        if (!func_08864408(26.0f, p->sub80, 0)) {
            p->w1F4 -= 0x2AA;
        }
        if (((p->hBC & 1) != 0) == 0) {
            p->state++;
            p->vfunc_88(0, 6, 0);
        }
        break;
    }
}

}
