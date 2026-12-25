/*
 * game_task.ovl: func_09B0DD60_game_task.
 * Unit bounds are a hypothesis (one function).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09B0D820_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1);
void func_09B0D9E0_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1);
void func_09B0DBA0_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1);
void func_09B0DD60_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1);
}

void func_09B0DD60_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1)
{
    switch (self->unk299) {
    case 0:
        func_09B0D820_game_task(self, arg1);
        break;
    case 1:
        func_09B0D9E0_game_task(self, arg1);
        break;
    case 2:
        func_09B0DBA0_game_task(self, arg1);
        break;
    }
}
