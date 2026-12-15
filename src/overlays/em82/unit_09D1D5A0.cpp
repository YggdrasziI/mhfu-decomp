/* unit_09D1D5A0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D5A0_em82.
 * Same code as func_09D1FCF8_em14 (src/overlays/em14/unit_09D1FCF8.cpp) with other symbols.
 */
/* func_09D1D5A0_em82: steps the byte state at +0x1D5: state 0 advances,
 * clears the byte at +0x280 and bit 1 of the word at +0x410 and calls
 * func_09AC5228(obj, 1, 0, 0); state 1 advances and calls
 * func_09D1D140_em82 once the byte at +0x6DB is set and bit 0 of the
 * halfword at +0xBC is clear. */

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

struct Obj {
    char pad000[0xBC];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    char pad414[0x6DB - 0x414];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09D1D140_em82(Obj *o);

void func_09D1D5A0_em82(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228(obj, 1, 0, 0);
        break;
    case 1:
        if (obj->flag6DB && (bool) (obj->flagsBC & 1) == 0) {
            obj->state++;
            func_09D1D140_em82(obj);
        }
        break;
    }
}
}
