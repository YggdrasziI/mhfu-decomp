/* unit_08847418: 0x08847418-0x088474DC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_types_boot.h"

/* func_08847418: draws a frame from three pieces (0x29, 0x2A, 0x2B). */

typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s16 unk4;
} Unk3AC;

extern Unk089391A8 D_089391A8[];

extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882AF70(Unk089CBBEC *, u16, u16, u16, u16, s32);

void func_08847418(Unk089CBBEC *arg0, u16 x, u16 y, u16 w, u16 h) {
    Unk3AC *s = (Unk3AC *)&D_089391A8[43];

    func_0882A9DC(arg0, x, y, 0x29);
    func_0882AF70(arg0, x + D_089391A8[41].unk4, y, w - D_089391A8[41].unk4 - s->unk4, h, 0x2A);
    func_0882A9DC(arg0, x + w - s->unk4, y, 0x2B);
}
