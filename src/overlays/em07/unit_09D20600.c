/* unit_09D20600: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20600_em07.
 * Close to func_09D20568_em07 (src/overlays/em07/unit_09D20568.c).
 */
/* func_09D20600_em07: three-state step on the byte at +0x1D5. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Obj {
    char pad000[0xBC];
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 w410; /* 0x410 */
} Obj;

void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(Obj *o);
void func_09D1EC00_em07(Obj *o);

void func_09D20600_em07(Obj *o) {
    u8 st = o->state;

    switch (st) {
    case 0:
        o->state = st + 1;
        o->w410 &= ~2;
        o->b280 = 0;
        func_09AC5228(o, 0x3E, 0, 0);
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state = st + 1;
        func_09AC5228(o, 0xF, 0, 0);
        break;
    case 2:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state = st + 1;
        o->b280 = 1;
        func_09D1EC00_em07(o);
        break;
    }
}
