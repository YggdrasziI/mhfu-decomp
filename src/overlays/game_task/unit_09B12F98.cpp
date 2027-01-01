/* unit_09B12F98: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B12F98_game_task.
 * Owns the jump table jtbl_09C0E128_game_task (0x09C0E128, 9 words + 1 pad word).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern "C" {
void func_09B13060_game_task(Unk09AC46B0 *obj, int flag);
void func_09B130E8_game_task(Unk09AC46B0 *obj);
void func_09B13210_game_task(Unk09AC46B0 *obj);
void func_09B13390_game_task(Unk09AC46B0 *obj);
void func_09B13418_game_task(Unk09AC46B0 *obj);
void func_09B135D0_game_task(Unk09AC46B0 *obj);
void func_09B136E8_game_task(Unk09AC46B0 *obj);
void func_09B13860_game_task(Unk09AC46B0 *obj);
void func_09B12F98_game_task(Unk09AC46B0 *obj);
}

void func_09B12F98_game_task(Unk09AC46B0 *obj) {
    switch (*((u8 *)&obj->unk299)) {
    case 0:
        func_09B13060_game_task(obj, 0);
        break;
    case 1:
        func_09B130E8_game_task(obj);
        break;
    case 2:
        func_09B13210_game_task(obj);
        break;
    case 3:
        func_09B13390_game_task(obj);
        break;
    case 4:
        func_09B13418_game_task(obj);
        break;
    case 5:
        func_09B135D0_game_task(obj);
        break;
    case 6:
        func_09B136E8_game_task(obj);
        break;
    case 7:
        func_09B13860_game_task(obj);
        break;
    case 8:
        func_09B13060_game_task(obj, 1);
        break;
    }
}
