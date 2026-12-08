/* unit_09AEEC20: 0x09AEEC20-0x09AEEEB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEEC20_game_task.
 * Obj is a placeholder layout; field names are their offsets.
 */

/* func_09AEEC20_game_task (game_task.ovl, ULES01213): eight-step state at
 * 0x1D5 (jump table jtbl_09C0D560_game_task). Step 0 sets up the move
 * (func_09AC5228_game_task with 0x7E) and, when 0x1E8 is 8 and the second
 * argument is 1, passes a vector to func_09AD7A08_game_task; steps 1 and 2
 * update the angle and compare floats at 0x204/0x2A0; steps 3 to 7 advance
 * once bit 0 of 0xBC is clear.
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
    u8 pad1D6[0x1E8 - 0x1D6];
    u8 f1E8;
    u8 pad1E9[0x1F4 - 0x1E9];
    s32 f1F4;
    u8 pad1F8[0x200 - 0x1F8];
    f32 f200;
    f32 f204;
    f32 f208;
    u8 pad20C[0x244 - 0x20C];
    f32 f244;
    u8 pad248[0x254 - 0x248];
    f32 f254;
    u8 pad258[0x280 - 0x258];
    u8 f280;
    u8 pad281[0x2A0 - 0x281];
    f32 f2A0;
    u8 pad2A4[0x2A8 - 0x2A4];
    f32 f2A8;
    u8 pad2AC[0x2CC - 0x2AC];
    f32 f2CC;
    u8 pad2D0[0x410 - 0x2D0];
    s32 f410;
    u8 pad414[0x790 - 0x414];
    s32 f790[0xC];
} Obj;

extern void func_09ABAEF0_game_task(Obj *);
extern void func_09AC5228_game_task(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09AD7A08_game_task(Obj *, void *, s32);
extern void func_09AC8DE0_game_task(Obj *, s32 *);
extern void func_09AC8CF8_game_task(Obj *, s32 *);
extern void func_09AF18D8_game_task(Obj *, f32);
extern void func_09AE93A8_game_task(Obj *);

static inline u8 test_bit0(Obj *p)
{
    return (p->fBC & 1) ? 1 : 0;
}

void func_09AEEC20_game_task(Obj *p, s32 mode)
{
    u8 st = p->f1D5;
    s32 *s = p->f790;
    f32 v[4];

    switch (st) {
    case 0:
        p->f1D5 = st + 1;
        p->f410 &= ~2;
        func_09ABAEF0_game_task(p);
        func_09AC5228_game_task(p, 0x7E, 0, 0);
        func_08865E40(p);
        p->f244 = 100.0f;
        p->f254 = -2.75f;
        s[8] = 0;
        s[10] = 0;
        if (p->f1E8 == 8 && (u8)mode == 1) {
            v[0] = p->f200;
            v[1] = p->f2A0;
            v[2] = p->f208;
            func_09AD7A08_game_task(p, v, 0);
        }
        break;
    case 1:
        s[9] = p->f1F4;
        if (p->f204 >= p->f2A0 - p->f2A8) {
            p->f280 = 2;
            p->f244 = 80.0f;
            func_09AC8DE0_game_task(p, s + 8);
            p->f1D5++;
            func_09AF18D8_game_task(p, 8.0f);
        } else {
            p->f280 = 4;
            func_09AC8CF8_game_task(p, s + 8);
        }
        break;
    case 2:
        s[9] = p->f1F4;
        func_09AC8DE0_game_task(p, s + 8);
        if (p->f204 < p->f2A0 && p->f244 < 0.0f) {
            p->f1D5++;
            p->f280 = 0;
            p->f204 = p->f2CC;
            func_09AC5228_game_task(p, 0x79, 0, 0);
        }
        break;
    case 3:
        if (!test_bit0(p)) {
            p->f1D5 = st + 1;
            func_09AC5228_game_task(p, 0x4B, 0, 0);
        }
        break;
    case 4:
    case 5:
        if (!test_bit0(p)) {
            p->f1D5 = st + 1;
        }
        break;
    case 6:
        if (!test_bit0(p)) {
            p->f1D5 = st + 1;
            func_09AC5228_game_task(p, 0x47, 0, 0);
        }
        break;
    case 7:
        if (!test_bit0(p)) {
            p->f1D5 = st + 1;
            func_09AE93A8_game_task(p);
        }
        break;
    }
}
