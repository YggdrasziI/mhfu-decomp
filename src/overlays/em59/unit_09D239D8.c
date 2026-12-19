/* unit_09D239D8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D239D8_em59.
 */
/* func_09D239D8_em59: state machine on the byte at +0x1D5 (states 0 to 2);
 * state 1 speeds +0x244 up to 100; the height +0x204 is kept at or above +0x2CC. */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Obj {
    char pad000[0x1D5 - 0x0];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 ang[3]; /* 0x1F0 */
    char pad1FC[0x204 - 0x1FC];
    f32 f204; /* 0x204 */
    char pad208[0x244 - 0x208];
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    char pad414[0x4B4 - 0x414];
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x790 - 0x4B5];
    s32 w790[20]; /* 0x790 */
} Obj;

void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09AC92B0(Obj *o, s32 a, s32 b);
void func_09D1D8B8_em59(char *a0);
void func_09AC8CF8(Obj *o, s32 *q);

void func_09D239D8_em59(Obj *o) {
    u8 *s;
    u8 st;

    o->b4B4 = 5;
    o->h35E = 5;
    s = (u8 *)o->w790;
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->w410 &= ~2;
        o->b280 = 2;
        func_09AC5228(o, 0x12, 0, 0);
        s[0x10] = 0;
        func_08865E40(o);
        o->f244 = 10.0f;
        func_09AC92B0(o, 0, 0);
        func_09D1D8B8_em59((char *)o);
        break;
    case 1:
        func_09AC8CF8(o, o->ang);
        if (o->f204 > 500.0f + o->f2CC) {
            if (o->f244 < 100.0f) {
                o->f244 += 0.75f;
            }
        }
        if (o->f204 >= 50000.0f) {
            o->state++;
            func_08865E40(o);
            o->f248 = 10.0f;
        }
        break;
    case 2:
        func_09AC8CF8(o, o->ang);
        break;
    }
    if (o->f204 < o->f2CC) {
        o->f204 = o->f2CC;
    }
}
