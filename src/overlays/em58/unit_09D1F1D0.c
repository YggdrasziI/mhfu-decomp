/* unit_09D1F1D0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F1D0_em58.
 */
/* em58 0x09D1F1D0: monster state machine on the u8 at +0x1D5. */
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0xBC];
    u16 unkBC;
    char padBE[0x1D5 - 0xBE];
    u8 state;
    char pad1D6[0x1F4 - 0x1D6];
    s32 unk1F4;
    char pad1F8[0x200 - 0x1F8];
    f32 unk200;
    f32 unk204;
    f32 unk208;
    char pad20C[0x280 - 0x20C];
    u8 unk280;
    char pad281[0x2BA - 0x281];
    s16 unk2BA;
    char pad2BC[0x2E4 - 0x2BC];
    s16 unk2E4;
    char pad2E6[0x410 - 0x2E6];
    s32 unk410;
    s32 unk414;
} Obj;

extern char *D_08A62C7C;
extern void func_0886AB7C(char *, Obj *o);
extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC92B0(Obj *o, s32 a, s32 b);
extern void func_09D1AF88_em58(Obj *o);
extern void func_09D1B0C0_em58(Obj *o);
extern void func_09D1B160_em58(Obj *o);
extern void func_09D1B748_em58(Obj *o);

#pragma optimize_for_size off

void func_09D1F1D0_em58(Obj *o) {
    o->unk2BA = 5;
    func_09AC92B0(o, 0, 0);
    switch (o->state) {
    case 0:
        o->state++;
        func_09AC5228(o, 0x3F, 0, 0);
        o->unk414 = 0;
        o->unk410 &= ~2;
        o->unk280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        o->unk200 = 9674.0f;
        o->unk208 = 10182.0f;
        o->unk1F4 = 0xC000;
        break;
    case 1:
        if ((s32)((o->unkBC & 1) != 0) == 0) {
            o->state++;
            func_09D1AF88_em58(o);
            o->unk410 &= ~1;
        }
        break;
    case 2:
        func_09D1B0C0_em58(o);
        break;
    case 99:
        o->state++;
        func_09D1B160_em58(o);
        o->unk2E4 = 0x3415;
        func_09D1B748_em58(o);
        break;
    }
}
