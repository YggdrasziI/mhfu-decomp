/* unit_09AEB160: 0x09AEB160-0x09AEB2B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEB160_game_task.
 * Obj is a placeholder layout; field names are their offsets.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Sub {
    char pad0[0x20];
    s32 f20;
    s32 f24;
    s32 f28;
} Sub;

typedef struct Obj {
    char pad0[0xBC];
    u16 fBC;
    char pad1[0x1D5 - 0xBE];
    u8 state;
    char pad2[0x1F4 - 0x1D6];
    s32 f1F4;
    char pad3[0x204 - 0x1F8];
    f32 f204;
    char pad4[0x244 - 0x208];
    f32 f244;
    f32 f248;
    char pad5[0x254 - 0x24C];
    f32 f254;
    char pad6[0x280 - 0x258];
    u8 f280;
    char pad7[0x2A0 - 0x281];
    f32 f2A0;
    char pad8[0x2A8 - 0x2A4];
    f32 f2A8;
    char pad9[0x410 - 0x2AC];
    s32 f410;
    char padA[0x790 - 0x414];
    Sub sub;
} Obj;

extern void func_09AC5228_game_task(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09AC8DE0_game_task(Obj *, s32 *);
extern void func_09AF1808_game_task(Obj *, f32);
extern void func_09AE93E8_game_task(Obj *);

void func_09AEB160_game_task(Obj *p)
{
    Sub *s = &p->sub;
    u8 st = p->state;

    switch (st) {
    case 0:
        p->state = st + 1;
        p->f410 &= ~2;
        p->f280 = 4;
        func_09AC5228_game_task(p, 0x68, 0, 0);
        func_08865E40(p);
        p->f248 = 20.0f;
        p->f244 = 2.0f;
        p->f254 = 4.0f;
        s->f20 = 0;
        s->f28 = 0;
        break;
    case 1:
        s->f24 = p->f1F4;
        func_09AC8DE0_game_task(p, &s->f20);
        if (p->f244 > 50.0f) {
            p->f244 = 50.0f;
            p->f254 = 0.0f;
        }
        {
            f32 d = p->f2A0 - p->f2A8;
            if (p->f204 > d) {
                p->f204 = d;
                p->state++;
                func_09AC5228_game_task(p, 0x86, 0, 0);
                func_09AF1808_game_task(p, 8.0f);
            }
        }
        break;
    case 2:
        if ((s32)((p->fBC & 1) != 0) == 0) {
            p->state = st + 1;
            func_09AE93E8_game_task(p);
        }
        break;
    }
}
