/* unit_09AB1A58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1A58_lobby_task.
 * Same code as func_09B1A388_game_task (src/overlays/game_task/unit_09B1A388.c) with other symbols.
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09AB1B20_lobby_task(UnkObj_A *obj);
void func_09AB1C08_lobby_task(UnkObj_A *obj);
void func_09AB1CA8_lobby_task(UnkObj_A *obj);
void func_09AB1D18_lobby_task(UnkObj_A *obj);
void func_09AB1D60_lobby_task(UnkObj_A *obj);
void func_09AB1E48_lobby_task(UnkObj_A *obj);
void func_09AB1EF8_lobby_task(UnkObj_A *obj);
void func_09AB1F88_lobby_task(UnkObj_A *obj);
void func_09AB2050_lobby_task(UnkObj_A *obj);

void func_09AB1A58_lobby_task(UnkObj_A *obj) {
    switch (obj->unk299) {
    case 0:
        func_09AB1B20_lobby_task(obj);
        break;
    case 1:
        func_09AB1C08_lobby_task(obj);
        break;
    case 2:
        func_09AB1CA8_lobby_task(obj);
        break;
    case 3:
        func_09AB1D18_lobby_task(obj);
        break;
    case 4:
        func_09AB1D60_lobby_task(obj);
        break;
    case 5:
        func_09AB1E48_lobby_task(obj);
        break;
    case 6:
        func_09AB1EF8_lobby_task(obj);
        break;
    case 7:
        func_09AB1F88_lobby_task(obj);
        break;
    case 8:
        func_09AB2050_lobby_task(obj);
        break;
    }
}
