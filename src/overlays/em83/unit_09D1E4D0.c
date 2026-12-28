/* unit_09D1E4D0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E4D0_em83.
 * Same code as func_09AE9028_game_task (src/overlays/game_task/unit_09AE9028.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed short s16;

extern void func_08865E40(UnkObj_A *);

void func_09D1E4D0_em83(Unk09AC46B0 *p, u8 mode) {
    Unk089BB4A4_790 *q;

    ((Unk089BB4A4_790 *)p->unk790)->unk48 = 0;
    ((Unk089BB4A4_790 *)p->unk790)->unk49 = 0;
    ((Unk089BB4A4_790 *)p->unk790)->unk4A = 0;
    ((Unk089BB4A4_790 *)p->unk790)->unk4B = mode;
    q = (Unk089BB4A4_790 *)p->unk790;
    switch (((Unk089BB4A4_790 *)p->unk790)->unk4B) {
    case 0:
        q->unk49 = 1;
        q->unk4A = 1;
        q->unk4C = 0;
        break;
    case 1:
        q->unk49 = 1;
        q->unk4A = 1;
        q->unk4C = 0;
        break;
    case 2:
        q->unk49 = 1;
        q->unk4A = 1;
        q->unk4C = 0;
        break;
    case 3:
        q->unk49 = 1;
        q->unk4C = 0x26;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
