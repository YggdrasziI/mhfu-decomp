/* unit_08832C60: 0x08832C60-0x08832CE4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Rec {
    u16 a;
    u16 b;
    s16 x;
    s16 y;
} Rec;

extern Rec D_0893878C[];
extern u16 D_089ACAD8;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void *func_0885151C(Unk089CC438 *, u16);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);

void func_08832C60(Unk089CBBEC *arg0, s32 arg1) {
    Rec *temp_s0;

    temp_s0 = &D_0893878C[arg1 & 0xFF];
    func_0882A9DC(arg0, (s32) temp_s0->a, (s32) temp_s0->b, 0x38);
    func_08890DE8(D_08A631A8, 0xE, 0xEU);
    func_088915B0(D_08A631A8, temp_s0->x, temp_s0->y, 0, func_0885151C(D_089CC438, D_089ACAD8));
}
