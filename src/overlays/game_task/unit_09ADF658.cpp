/*
 * game_task.ovl: func_09ADF658_game_task (0x09ADF658 - 0x09ADF6F8).
 * Unit bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern "C" {
extern void func_09ADDE20_game_task(Unk09AC46B0 *p);
extern void func_09ADDF48_game_task(Unk09AC46B0 *p);
extern void func_09ADDF50_game_task(Unk09AC46B0 *p);
extern void func_09ADDF58_game_task(Unk09AC46B0 *p);
extern void func_09ADEC68_game_task(Unk09AC46B0 *p);
void func_09ADF658_game_task(Unk09AC46B0 *p);
}

void func_09ADF658_game_task(Unk09AC46B0 *p)
{
    switch (p->unk299) {
    case 0:
        func_09ADDE20_game_task(p);
        break;
    case 1:
        func_09ADDF48_game_task(p);
        break;
    case 2:
        func_09ADDF50_game_task(p);
        break;
    case 3:
        func_09ADDF58_game_task(p);
        break;
    case 4:
        func_09ADEC68_game_task(p);
        break;
    }
}
