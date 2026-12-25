/* unit_09D1EDE8: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EDE8_em82.
 * Same code as func_09B1A388_game_task (src/overlays/game_task/unit_09B1A388.c) with other symbols and its own case layout (from the jump table).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D1EEB0_em82(Unk089BB5A0 *obj);
void func_09D1EF78_em82(Unk089BB5A0 *obj);
void func_09D1EF88_em82(Unk089BB5A0 *obj);
void func_09D1F050_em82(Unk089BB5A0 *obj);
void func_09D1F0F8_em82(Unk089BB5A0 *obj);
void func_09D1F1A0_em82(Unk089BB5A0 *obj);
void func_09D1F250_em82(Unk089BB5A0 *obj);
void func_09D1F378_em82(Unk089BB5A0 *obj);
void func_09D1F380_em82(Unk089BB5A0 *obj);
void func_09D1EDE8_em82(Unk089BB5A0 *obj);
}

void func_09D1EDE8_em82(Unk089BB5A0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D1EEB0_em82(obj);
        break;
    case 1:
        func_09D1EF78_em82(obj);
        break;
    case 2:
        func_09D1EF88_em82(obj);
        break;
    case 3:
        func_09D1F050_em82(obj);
        break;
    case 4:
        break;
    case 5:
        func_09D1F0F8_em82(obj);
        break;
    case 6:
        func_09D1F1A0_em82(obj);
        break;
    case 7:
        func_09D1F250_em82(obj);
        break;
    case 8:
        break;
    case 9:
        func_09D1F378_em82(obj);
        break;
    case 10:
        func_09D1F380_em82(obj);
        break;
    }
}
