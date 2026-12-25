/* unit_09D1F188: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F188_em07.
 * Same code as func_09AFF500_game_task (src/overlays/game_task/unit_09AFF500.c) with other symbols and its own case layout (from the jump table).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D1EC78_em07(Unk09AC46B0 *arg0);
void func_09D1ED60_em07(Unk09AC46B0 *arg0);
void func_09D1EE30_em07(Unk09AC46B0 *arg0);
void func_09D1EEC8_em07(Unk09AC46B0 *arg0);
void func_09D1EF48_em07(Unk09AC46B0 *arg0);
void func_09D1EFE0_em07(Unk09AC46B0 *arg0);
void func_09D1F0E0_em07(Unk09AC46B0 *arg0);
void func_09D1F188_em07(Unk089BE7F0 *arg0);
}

void func_09D1F188_em07(Unk089BE7F0 *arg0) {
    switch (arg0->unk299) {
    case 0:
        break;
    case 1:
        func_09D1EC78_em07((Unk09AC46B0 *)((void *)arg0));
        break;
    case 2:
        func_09D1ED60_em07((Unk09AC46B0 *)((void *)arg0));
        break;
    case 3:
        func_09D1EE30_em07((Unk09AC46B0 *)((void *)arg0));
        break;
    case 4:
        func_09D1EEC8_em07((Unk09AC46B0 *)((void *)arg0));
        break;
    case 5:
        func_09D1EF48_em07((Unk09AC46B0 *)((void *)arg0));
        break;
    case 6:
        func_09D1EFE0_em07((Unk09AC46B0 *)((void *)arg0));
        break;
    case 7:
        func_09D1F0E0_em07((Unk09AC46B0 *)((void *)arg0));
        break;
    }
}
