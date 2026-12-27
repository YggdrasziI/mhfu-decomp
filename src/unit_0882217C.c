/* unit_0882217C: 0x0882217C-0x08822210 (ULES01213) */
#include "unk_equip.h"
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A62C54 *D_08A62C54;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC9D4[];
extern char D_08938478;

extern u8 func_0885CDB8(Unk08A62C54 *, Unk089CC438_4C0 *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08892148(Unk08A631A8 *, s16, s16, signed char, char *, ...);

void func_0882217C(Unk089CBBEC *arg0, Unk089CC438_4C0 *arg1, u16 x, u16 y) {
    char *s;

    s = func_0885151C(D_089CC438, D_089AC9D4[func_0885CDB8(D_08A62C54, arg1) % 3]);
    func_08892148(D_08A631A8, (s16)(x + 0x70), (s16)y, 0, &D_08938478, s);
}
