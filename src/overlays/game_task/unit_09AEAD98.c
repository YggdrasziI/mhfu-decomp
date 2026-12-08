/* unit_09AEAD98: 0x09AEAD98-0x09AEAF60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEAD98_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

/* Placeholder layout; field names are their offsets. */
typedef struct Obj {
    char pad0[0xBC];
    u16 fBC;
    char padBE[0x1D5 - 0xBE];
    u8 f1D5;
    char pad1D6[0x1F4 - 0x1D6];
    s32 f1F4;
    char pad1F8[0x248 - 0x1F8];
    f32 f248;
    char pad24C[0x258 - 0x24C];
    f32 f258;
    char pad25C[0x280 - 0x25C];
    u8 f280;
    char pad281[0x410 - 0x281];
    u32 f410;
    char pad414[0x76C - 0x414];
    f32 f76C;
    char pad770[0x790 - 0x770];
    char f790[0x30];
} Obj;

static inline u8 bit0(u16 x)
{
    return (x & 1) ? 1 : 0;
}

extern void func_09AC5228_game_task(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09ACF980_game_task(Obj *, char *, f32, f32);
extern void func_09AC8CF8_game_task(Obj *, char *);
extern u8 func_09AD9A10_game_task(Obj *, s32, u8);
extern void func_09AE93E8_game_task(Obj *);

void func_09AEAD98_game_task(Obj *p)
{
    char *s = p->f790;

    switch (p->f1D5) {
    case 0:
        p->f1D5++;
        p->f410 &= ~2;
        p->f280 = 4;
        func_09AC5228_game_task(p, 0x65, 0, 0);
        func_08865E40(p);
        p->f248 = 5.0f;
        p->f258 = 1.0f;
        break;
    case 1:
        func_09ACF980_game_task(p, s + 0x20, 0.0f, 0.0f);
        *(s32 *)(s + 0x24) = p->f1F4;
        *(s32 *)(s + 0x28) = 0;
        func_09AC8CF8_game_task(p, s + 0x20);
        if (p->f248 >= 50.0f) {
            p->f248 = 50.0f;
        }
        if (func_09AD9A10_game_task(p, 0x40, 2) == 1) {
            p->f1D5 = 10;
            func_09AE93E8_game_task(p);
        }
        if (bit0(p->fBC) == 0) {
            p->f1D5++;
            func_09AC5228_game_task(p, 0x66, 0, 0);
        }
        break;
    case 2:
        func_09ACF980_game_task(p, s + 0x20, 0.0f, 0.0f);
        *(s32 *)(s + 0x24) = p->f1F4;
        *(s32 *)(s + 0x28) = 0;
        func_09AC8CF8_game_task(p, s + 0x20);
        if (p->f248 >= 50.0f) {
            p->f248 = 50.0f;
        }
        p->f76C -= p->f248;
        if (p->f76C <= 0.0f) {
            p->f1D5++;
            func_09AE93E8_game_task(p);
        }
        break;
    }
}
