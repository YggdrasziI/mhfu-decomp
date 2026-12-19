/* unit_09D1C760: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C760_em58.
 */
/* em58 0x09D1C760: two-step action: start motion 2, then wait for the end flag
 * (+0xBC bit 0); the float at +0x204 is kept at or above +0x2CC. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Obj {
    /* 0x000 */ u8 pad0[0xBC];
    /* 0x0BC */ u16 flags;
    /* 0x0BE */ u8 padBE[0x1D5 - 0xBE];
    /* 0x1D5 */ u8 state;
    /* 0x1D6 */ u8 pad1D6[0x204 - 0x1D6];
    /* 0x204 */ f32 unk204;
    /* 0x208 */ u8 pad208[0x280 - 0x208];
    /* 0x280 */ u8 unk280;
    /* 0x281 */ u8 pad281[0x2CC - 0x281];
    /* 0x2CC */ f32 unk2CC;
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1A200_em58(Obj *o, s32 a1);
extern u8 func_09D1A530_em58(Obj *o);
extern void func_09D1B788_em58(Obj *o);

void func_09D1C760_em58(Obj *o, s32 flag) {
    u8 *sub = (u8 *)o + 0x790;

    switch (o->state) {
    case 0:
        o->state++;
        o->unk280 = 2;
        func_09AC5228(o, 2, 0, 0);
        func_09D1A200_em58(o, 0);
        if (flag != 0) {
            sub[0x48] = 1;
        }
        break;
    case 1:
        func_09D1A530_em58(o);
        if ((s32)((o->flags & 1) != 0) == 0) {
            o->state++;
            func_09D1B788_em58(o);
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
