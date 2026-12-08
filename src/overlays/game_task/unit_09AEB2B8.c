/* unit_09AEB2B8: 0x09AEB2B8-0x09AEB3F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEB2B8_game_task.
 * Obj is a placeholder layout; field names are their offsets.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    u8 pad000[0xBC];
    u16 fBC;
    u8 pad0BE[0x1D5 - 0xBE];
    u8 f1D5;
    u8 pad1D6[0x1F4 - 0x1D6];
    s32 f1F4;
    u8 pad1F8[0x204 - 0x1F8];
    f32 f204;
    u8 pad208[0x244 - 0x208];
    f32 f244;
    f32 f248;
    u8 pad24C[0x254 - 0x24C];
    f32 f254;
    u8 pad258[0x280 - 0x258];
    u8 f280;
    u8 pad281[0x2CC - 0x281];
    f32 f2CC;
    u8 pad2D0[0x410 - 0x2D0];
    s32 f410;
    u8 pad414[0x790 - 0x414];
    s32 f790[0xC];
} Obj;

extern void func_09AC5228_game_task(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09AC8DE0_game_task(Obj *, s32 *);
extern void func_09AE93E8_game_task(Obj *);

static inline u8 test_bit0(Obj *p)
{
    return (p->fBC & 1) ? 1 : 0;
}

void func_09AEB2B8_game_task(Obj *p)
{
    u8 st = p->f1D5;
    s32 *s = p->f790;

    switch (st) {
    case 0:
        p->f1D5 = st + 1;
        p->f410 &= ~2;
        p->f280 = 4;
        func_09AC5228_game_task(p, 0x69, 0, 0);
        func_08865E40(p);
        p->f248 = 20.0f;
        p->f244 = -2.0f;
        p->f254 = -4.0f;
        s[8] = 0;
        s[10] = 0;
        break;
    case 1:
        s[9] = p->f1F4;
        func_09AC8DE0_game_task(p, s + 8);
        if (p->f244 < -50.0f) {
            p->f244 = -50.0f;
            p->f254 = 0.0f;
        }
        if (p->f204 < p->f2CC) {
            p->f204 = p->f2CC;
            p->f1D5++;
            func_09AC5228_game_task(p, 0x87, 0, 0);
        }
        break;
    case 2:
        if (!test_bit0(p)) {
            p->f1D5 = st + 1;
            func_09AE93E8_game_task(p);
        }
        break;
    }
}
