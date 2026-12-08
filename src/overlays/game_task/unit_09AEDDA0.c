/* unit_09AEDDA0: 0x09AEDDA0-0x09AEDF40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEDDA0_game_task.
 * Obj is a placeholder layout; field names are their offsets.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    u8 pad000[0x80];
    char f80[0xBC - 0x80];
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
    f32 f258;
    u8 pad25C[0x280 - 0x25C];
    u8 f280;
    u8 pad281[0x2A0 - 0x281];
    f32 f2A0;
    u8 pad2A4[0x2A8 - 0x2A4];
    f32 f2A8;
    u8 pad2AC[0x410 - 0x2AC];
    s32 f410;
    s32 f414;
    u8 pad418[0x790 - 0x418];
    s32 f790[0xC];
} Obj;

extern char *D_089CBBE4;

extern void func_09AC5228_game_task(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_08812F90(char *arg0, s32 arg1, Obj *arg2);
extern s32 func_08864348(char *, s32, float);
extern s32 func_08864408(char *, s32, float);
extern void func_09AC8DE0_game_task(Obj *, s32 *);
extern void func_09AE93E8_game_task(Obj *);

static inline u8 test_bit0(Obj *p)
{
    return (p->fBC & 1) ? 1 : 0;
}

void func_09AEDDA0_game_task(Obj *p)
{
    u8 st = p->f1D5;
    s32 *s = p->f790;

    switch (st) {
    case 0:
        p->f1D5 = st + 1;
        p->f410 &= ~2;
        p->f280 = 2;
        func_09AC5228_game_task(p, 0x71, 0, 0);
        func_08865E40(p);
        p->f244 = 16.0f;
        p->f248 = 100.0f;
        p->f254 = -0.8f;
        s[8] = 0;
        s[10] = 0;
        func_08812F90(D_089CBBE4, 3, p);
        break;
    case 1:
        if (func_08864348(p->f80, 0, 54.0f)) {
            p->f414 = 18;
            p->f258 = -p->f248 / (f32)p->f414;
        }
        if (func_08864408(p->f80, 0, 84.0f)) {
            if (p->f204 <= p->f2A0 - p->f2A8) {
                p->f244 = 0.0f;
                p->f254 = 0.0f;
            }
        }
        s[9] = p->f1F4;
        func_09AC8DE0_game_task(p, s + 8);
        if (p->f248 <= 0.0f) {
            p->f248 = 0.0f;
            p->f258 = 0.0f;
        }
        if (!test_bit0(p)) {
            p->f280 = 4;
            p->f1D5++;
            func_09AE93E8_game_task(p);
        }
        break;
    }
}
