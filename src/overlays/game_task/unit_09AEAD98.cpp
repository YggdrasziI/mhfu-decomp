/* unit_09AEAD98: 0x09AEAD98-0x09AEAF60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEAD98_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

/* Placeholder layout; field names are their offsets. */
static inline u8 bit0(u16 x)
{
    return (x & 1) ? 1 : 0;
}

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09ACF980_game_task(UnkObj_A *, char *, f32, f32);
extern void func_09AC8CF8_game_task(UnkObj_A *, char *);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_09AE93E8_game_task(Unk09AC46B0 *);
void func_09AEAD98_game_task(Unk089BC26C *p);
}

void func_09AEAD98_game_task(Unk089BC26C *p)
{
    Unk089BC26C_790 *s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        p->unk280 = 4;
        func_09AC5228_game_task((UnkObj_A *)p, 0x65, 0, 0);
        func_08865E40((UnkObj_A *)p);
        p->unk248 = 5.0f;
        p->unk258 = 1.0f;
        break;
    case 1:
        func_09ACF980_game_task((UnkObj_A *)p, (char *)&s->unk20, 0.0f, 0.0f);
        s->unk24 = p->unk1F4;
        s->unk28 = 0;
        func_09AC8CF8_game_task((UnkObj_A *)p, (char *)&s->unk20);
        if (p->unk248 >= 50.0f) {
            p->unk248 = 50.0f;
        }
        if (func_09AD9A10_game_task((UnkObj_A *)p, 0x40, 2) == 1) {
            p->unk1D5 = 10;
            func_09AE93E8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        if (bit0(p->unk80.unk10[0].unk2C) == 0) {
            p->unk1D5++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x66, 0, 0);
        }
        break;
    case 2:
        func_09ACF980_game_task((UnkObj_A *)p, (char *)&s->unk20, 0.0f, 0.0f);
        s->unk24 = p->unk1F4;
        s->unk28 = 0;
        func_09AC8CF8_game_task((UnkObj_A *)p, (char *)&s->unk20);
        if (p->unk248 >= 50.0f) {
            p->unk248 = 50.0f;
        }
        p->unk76C -= p->unk248;
        if (p->unk76C <= 0.0f) {
            p->unk1D5++;
            func_09AE93E8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
