/* unit_09D25E58: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25E58_em54.
 */
/* func_09D25E58_em54: state machine on the byte at +0x1D5 (states 0 and 1). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    char pad000[0x80];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x280 - 0x1F8];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 w410; /* 0x410 */
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern u8 func_08864408(f32, char *, s32);
extern void func_09D211F8_em54(Obj *o, s32 a1, s32 a2);

void func_09D25E58_em54(Obj *o) {
    u8 st;

    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 0;
        o->w410 &= ~2;
        func_09AC5228(o, 0x38, 0, 0);
        break;
    case 1:
        if (func_08864408(40.0f, o->sub80, 0) != 0) {
            if (func_08864408(60.0f, o->sub80, 0) == 0) {
                o->w1F4 -= 0x444;
            }
        }
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state++;
        func_09D211F8_em54(o, 0, 0);
        break;
    }
}
