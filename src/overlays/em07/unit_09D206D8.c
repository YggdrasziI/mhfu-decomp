/* func_09D206D8_em07: five-state step on the byte at +0x1D5. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    char pad000[0x80];
    char a80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 w410; /* 0x410 */
    s32 w414; /* 0x414 */
} Obj;

void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(Obj *o);
s32 func_08864408(char *, s32, f32);
void func_09D1EC00_em07(Obj *o);

void func_09D206D8_em07(Obj *o) {
    u8 st = o->state;

    switch (st) {
    case 0:
        o->state = st + 1;
        o->w410 &= ~2;
        o->b280 = 1;
        func_09AC5228(o, 0x44, 0, 0);
        func_09ABAEF0(o);
        break;
    case 1:
        if (func_08864408(o->a80, 0, 28.0f) != 0) {
            o->state++;
            func_09AC5228(o, 0x3C, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state = st + 1;
        o->w414 = 300;
        break;
    case 3:
        if (--o->w414 > 0) break;
        o->state++;
        func_09AC5228(o, 0x3D, 0, 0);
        break;
    case 4:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state = st + 1;
        func_09D1EC00_em07(o);
        break;
    }
}
