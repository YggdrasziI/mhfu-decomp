/* func_09D24028_em02: state machine on the byte at +0x1D5 (states 0 to 3
 * and 0x63), timer at +0x414. Same shape as func_09D256C0_em14
 * (src/overlays/em14/unit_09D256C0.cpp) with other calls and constants. */
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad000[0xBC];
    u16 hBC; /* 0xBC */
    char padBE[0x1D4 - 0xBE];
    u8 b1D4; /* 0x1D4 */
    u8 state; /* 0x1D5 */
    char pad1D6[0x230 - 0x1D6];
    u8 b230; /* 0x230 */
    char pad231[0x280 - 0x231];
    u8 b280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    char pad29A[0x2BA - 0x29A];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x410 - 0x2BC];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x460 - 0x418];
    u8 b460; /* 0x460 */
    u8 b461; /* 0x461 */
    char pad462[0x638 - 0x462];
    s32 w638; /* 0x638 */
} Obj;

extern char *D_08A62C7C;
extern Unk089CC438 *D_089CC438;

void func_09AC92B0(Obj *o, s32 a, s32 b);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(char *, Obj *o);
void func_09D1F578_em02(Obj *o);
void func_09D1F7E0_em02(Obj *o);
void func_09D1F8B8_em02(Obj *o);
void func_09D1FA78_em02(Obj *o);

void func_09D24028_em02(Obj *o) {
    u8 st;

    o->h2BA = 5;
    func_09AC92B0(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        func_09AC5228(o, 0x1D, 0, 0);
        o->w410 &= ~2;
        o->b280 = 3;
        D_089CC438->unk419 |= 2;
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 1:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->timer = 0x1C2;
        o->state++;
        func_09D1F578_em02(o);
        o->w410 &= ~1;
        break;
    case 2:
        func_09D1F7E0_em02(o);
        break;
    case 3:
        if (--o->timer <= 0) {
            o->b1D4++;
            o->w638 &= ~0x8000;
            func_09D1F8B8_em02(o);
        } else {
            o->b230 = (u32)(255.0f * ((f32)o->timer / 150.0f));
        }
        break;
    case 0x63:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->b280 = 0;
        func_09D1FA78_em02(o);
        o->b460 = o->b298;
        o->b461 = o->b299;
        break;
    }
}
