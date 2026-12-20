/* unit_09D2A140: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A140_em75.
 */
/* func_09D2A140_em75: state machine on the byte at +0x1D5 (states 0 to 3). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Sub {
    char pad00[0x18];
    u8 b18; /* 0x18 */
    char pad19[2];
    u8 b1B; /* 0x1B */
    char pad1C[0x24];
    s32 rot40[3]; /* 0x40 */
    char pad4C[8];
    s32 w54; /* 0x54 */
} Sub;

typedef struct Obj {
    char pad000[0x80 - 0x0];
    char anim80[4]; /* 0x80 */
    char pad084[0xBC - 0x84];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    char pad414[0x790 - 0x414];
    Sub sub; /* 0x790 */
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern s32 func_08864348(f32, char *, s32);
extern void func_09D3D260_em75(Obj *o, s32 a1);
extern s32 func_09D3D538_em75(Obj *o);
extern void func_09D26230_em75(Obj *o, u8 a1);

void func_09D2A140_em75(Obj *o, u8 skip) {
    Sub *sub = &o->sub;

    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        if (skip == 0) {
            func_09AC5228(o, 0x1F, 0, 0);
        } else {
            o->state++;
            func_09AC5228(o, 0x12, 0, 0);
            func_09D3D260_em75(o, 3);
            sub->b18 = 0;
        }
        break;
    case 1:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 0x12, 0, 0);
            func_09D3D260_em75(o, 3);
            sub->b18 = 0;
        }
        break;
    case 2:
        if (func_08864348(60.0f, o->anim80, 0) != 0) {
            o->state++;
            o->b280 = 2;
            func_09D3D538_em75(o);
        }
        break;
    case 3:
        func_09D3D538_em75(o);
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            func_09D26230_em75(o, 0);
        }
        break;
    }
}
