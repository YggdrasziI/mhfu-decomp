/* unit_09D1ED90: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ED90_em59.
 * Same code as func_09D1ED00_em59 (src/overlays/em59/unit_09D1ED00.c) with other symbols and constants.
 */
/* func_09D1ED90_em59: steps the byte state at +0x1D5; state 0 starts
 * animation 0x43, state 1 calls func_09D1DFA8_em59 once bit 0 of +0xBC
 * is clear. The byte at +0x4B6 is set to 2 (cleared before the call). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Obj {
    char pad000[0xBC];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x4B6 - 0x281];
    u8 byte4B6; /* 0x4B6 */
} Obj;

void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Obj *o, s32 i);
void func_09D1DFA8_em59(Obj *o);

void func_09D1ED90_em59(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228(obj, 0x43, 0, 0);
        func_09AC73B0(obj, 0);
        obj->byte4B6 = 2;
        break;
    case 1:
        obj->byte4B6 = 2;
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->byte4B6 = 0;
            func_09D1DFA8_em59(obj);
        }
        break;
    }
}
