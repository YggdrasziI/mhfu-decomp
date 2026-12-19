/* unit_09D24928: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24928_em17.
 */
/* func_09D24928_em17: steps the byte state at +0x1D5 (four states): state 0
 * caps the float at +0x244 at -50, state 1 waits for the float at +0x204 to
 * reach the one at +0x2CC, states 2 and 3 wait for bit 0 of the halfword at
 * +0xBC to clear. */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Sub {
    char pad00[0x40];
    s32 v40[3]; /* 0x40 */
} Sub;

typedef struct Obj {
    char pad000[0xBC - 0x0];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x204 - 0x1D6];
    f32 f204; /* 0x204 */
    char pad208[0x244 - 0x208];
    f32 f244; /* 0x244 */
    char pad248[0x254 - 0x248];
    f32 f254; /* 0x254 */
    char pad258[0x280 - 0x258];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 flags410; /* 0x410 */
    char pad414[0x4B6 - 0x414];
    u8 b4B6; /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    Sub sub; /* 0x790 */
} Obj;

extern void func_09ABAEF0(Obj *o);
extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC8DE0(Obj *o, s32 *q);
extern void func_08865E40(Obj *o);
extern void func_09D1E7B8_em17(Obj *o);

void func_09D24928_em17(Obj *o) {
    Sub *sub = &o->sub;

    o->b4B6 = 2;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 2;
        o->flags410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x4D, 0, 0);
        if (o->f244 > -50.0f) {
            o->f244 = -50.0f;
        }
        o->f254 = -10.0f;
        sub->v40[0] = 0;
        sub->v40[2] = 0;
        break;
    case 1:
        func_09AC8DE0(o, sub->v40);
        if (o->f204 <= o->f2CC) {
            o->state++;
            o->f204 = o->f2CC;
            o->b280 = 0;
            func_09AC5228(o, 0x4E, 0, 0);
            func_08865E40(o);
        }
        break;
    case 2:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 0x76, 6, 0);
        }
        break;
    case 3:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            func_09D1E7B8_em17(o);
            func_08865E40(o);
        }
        break;
    }
}
