/* unit_09D20218: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20218_em07.
 * Same code as func_09AE2A50_game_task (src/overlays/game_task/unit_09AE2A50.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D1F958_em07(Unk089BE7F0 *p);
void func_09D1F9D8_em07(Unk089BE7F0 *p);
void func_09D1FDB8_em07(Unk089BE7F0 *p);
void func_09D1FED0_em07(Unk089BE7F0 *p);
void func_09D20048_em07(Unk089BE7F0 *p);
void func_09D20128_em07(Unk089BE7F0 *p);
void func_09D20218_em07(Unk089BE7F0 *p);
}

void func_09D20218_em07(Unk089BE7F0 *p) {
    switch (p->unk299) {
    case 0:
        func_09D1F958_em07(p);
        break;
    case 1:
        func_09D1F9D8_em07(p);
        break;
    case 2:
        func_09D1FDB8_em07(p);
        break;
    case 3:
        func_09D1FED0_em07(p);
        break;
    case 4:
        func_09D20048_em07(p);
        break;
    case 5:
        func_09D20128_em07(p);
        break;
    }
}
