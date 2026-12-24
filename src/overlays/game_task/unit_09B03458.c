/* unit_09B03458: 0x09B03458-0x09B038F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B03458_game_task.
 * Owns the jump table jtbl_09C0DC60_game_task (8 words, cases 0-6 in order).
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09B03458_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z;
} Vec;

#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(s16 *)(p + (o)))
#define UH(o) (*(u16 *)(p + (o)))
#define W(o) (*(s32 *)(p + (o)))
#define F(o) (*(f32 *)(p + (o)))

extern Unk08A62C7C *D_08A62C7C;
void func_0886AD0C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern u8 func_08864408(float, char *, s32);
extern void func_09AD8638_game_task(UnkObj_A *self);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);

void func_09B03458_game_task(char *p) {
    B(0x4B4) = 5;
    H(0x35E) = 5;
    switch (B(0x1D5)) {
    case 0:
        B(0x1D5) = B(0x1D5) + 1;
        func_09AD8638_game_task((UnkObj_A *)p);
        W(0x410) = W(0x410) & ~2;
        B(0x280) = 0;
        switch (H(0x4AE)) {
        case 3:
            func_09AC5228_game_task((UnkObj_A *)p, 4, 0, 0);
            F(0x200) = 10300.0f;
            F(0x204) = 0.0f;
            F(0x208) = 6200.0f;
            W(0x1F4) = 0x1555;
            break;
        case 2:
            func_09AC5228_game_task((UnkObj_A *)p, 6, 0, 0);
            F(0x200) = 11100.0f;
            F(0x204) = 0.0f;
            F(0x208) = 5700.0f;
            W(0x1F4) = 0xAAAB;
            break;
        default:
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
            F(0x200) = 10800.0f;
            F(0x204) = 0.0f;
            F(0x208) = 5000.0f;
            W(0x1F4) = 0xD555;
            break;
        }
        W(0x414) = 0x78;
        break;
    case 1:
        W(0x414) = W(0x414) - 1;
        if (W(0x414) > 0) {
            break;
        }
        B(0x1D5) = B(0x1D5) + 1;
        switch (H(0x4AE)) {
        case 3:
            func_09AC5228_game_task((UnkObj_A *)p, 4, 0, 0);
            break;
        case 2:
            func_09AC5228_game_task((UnkObj_A *)p, 6, 0, 0);
            break;
        default:
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
            break;
        }
        W(0x414) = 0x78;
        break;
    case 2:
        if (UH(0x324) != 0x3E9) {
            if ((s32)((UH(0xBC) & 1) != 0) == 0) {
                func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
            }
        }
        W(0x414) = W(0x414) - 1;
        if (W(0x414) > 0) {
            break;
        }
        B(0x1D5) = B(0x1D5) + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 5, 0, 0);
        W(0x414) = 0x28;
        break;
    case 3:
        W(0x414) = W(0x414) - 1;
        if (W(0x414) > 0) {
            break;
        }
        B(0x1D5) = B(0x1D5) + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x15, 1, 0);
        W(0x414) = 100;
        if (H(0x4AE) == 3) {
            W(0x1F4) = 0x38E4;
        }
        break;
    case 4:
        if (func_08864408(42.0f, p + 0x80, 0)) {
            if (!func_08864408(170.0f, p + 0x80, 0)) {
                W(0x1F4) = W(0x1F4) + (u16)(u32)(256.0f * F(0x4B0));
            }
        }
        W(0x414) = W(0x414) - 1;
        if (W(0x414) > 0) {
            break;
        }
        B(0x1D5) = B(0x1D5) + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0xD, 1, 0);
        switch (H(0x4AE)) {
        case 3:
            F(0x5D0) = 10400.0f;
            F(0x5D4) = 0.0f;
            F(0x5D8) = 2500.0f;
            break;
        case 2:
            F(0x5D0) = 10400.0f;
            F(0x5D4) = 0.0f;
            F(0x5D8) = 3000.0f;
            break;
        default:
            F(0x5D0) = 10600.0f;
            F(0x5D4) = 0.0f;
            F(0x5D8) = 2400.0f;
            break;
        }
        W(0x1F4) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        W(0x414) = 0xDC;
        break;
    case 5:
        W(0x414) = W(0x414) - 1;
        if (W(0x414) > 0) {
            break;
        }
        B(0x1D5) = B(0x1D5) + 1;
        W(0x414) = 100;
        break;
    case 6:
        W(0x414) = W(0x414) - 1;
        B(0x230) = (u32)(255.0f * ((f32)W(0x414) / 100.0f));
        if (W(0x414) <= 0) {
            func_0886AD0C(D_08A62C7C, (UnkObj_A *)p);
            B(0x1D4) = B(0x1D4) + 1;
            W(0x638) = W(0x638) & 0xFFFF7FFF;
        }
        break;
    }
}
