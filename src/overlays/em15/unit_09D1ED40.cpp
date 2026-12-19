/* unit_09D1ED40: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ED40_em15.
 */
/* func_09D1ED40_em15: steps the byte state at +0x1D5: state 0 advances, clears
 * the byte at +0x280 and bit 1 of the word at +0x410, calls
 * func_09AC5228(obj, 1, 0, 0) and sets the timer at +0x414 to 30; state 1, once
 * the byte at +0x6DB is set, advances and calls func_09D1EBE8_em15 when bit 0
 * of the halfword at +0xBC is clear or the timer runs out. */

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
    s32 timer; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09D1EBE8_em15(Obj *o);

void func_09D1ED40_em15(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228(obj, 1, 0, 0);
        obj->timer = 30;
        break;
    case 1:
        if (obj->flag6DB && ((bool) (obj->flagsBC & 1) == 0 || --obj->timer <= 0)) {
            obj->state++;
            func_09D1EBE8_em15(obj);
        }
        break;
    }
}
}
