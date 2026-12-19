/* unit_09D1C610: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C610_em58.
 */
/* func_09D1C610_em58: three-step state machine on +0x1D5. Step 0 starts motion 4
 * and sets the byte at +0x7D8 when the second argument is not 0; step 1 waits
 * for the flag of +0xBC to clear or for +0x204 to exceed +0x5D4, then starts
 * motion 0xB; step 2 waits for the flag to clear and calls func_09D1B788_em58.
 * +0x204 is then kept at or above +0x2CC. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Sub {
    char pad00[0x48];
    u8 unk48;
} Sub;

typedef struct Obj {
    char pad000[0xBC];
    u16 unk0BC;
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x204 - 0x1D6];
    f32 unk204;
    char pad208[0x280 - 0x208];
    u8 unk280;
    char pad281[0x2CC - 0x281];
    f32 unk2CC;
    char pad2D0[0x5D4 - 0x2D0];
    f32 unk5D4;
    char pad5D8[0x790 - 0x5D8];
    Sub sub790;
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1A200_em58(Obj *p, s32 a1);
extern u8 func_09D1A530_em58(Obj *p);
extern void func_09D1B788_em58(Obj *p);

void func_09D1C610_em58(Obj *p, s32 a1)
{
    Sub *sub = &p->sub790;

    switch (p->state) {
    case 0:
        p->state++;
        p->unk280 = 2;
        func_09AC5228(p, 4, 0, 0);
        func_09D1A200_em58(p, 2);
        if (a1 != 0) {
            sub->unk48 = 1;
        }
        break;
    case 1:
        func_09D1A530_em58(p);
        if ((s32) ((p->unk0BC & 1) != 0) == 0 || p->unk204 > p->unk5D4) {
            p->state++;
            func_09AC5228(p, 0xB, 0, 0);
            func_09D1A200_em58(p, 3);
        }
        break;
    case 2:
        func_09D1A530_em58(p);
        if ((s32) ((p->unk0BC & 1) != 0) == 0) {
            p->state++;
            func_09D1B788_em58(p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
