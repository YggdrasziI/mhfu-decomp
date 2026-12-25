/* unit_09AF5070: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF5070_game_task.
 * Owns the jump table jtbl_09C0D718_game_task (17 words + 1 pad word).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern "C" {
extern void func_09AF46B8_game_task(Unk09AC46B0 *obj);
extern void func_09AF4740_game_task(Unk09AC46B0 *obj);
extern void func_09AF47B8_game_task(Unk09AC46B0 *obj, int arg1);
extern void func_09AF4868_game_task(Unk09AC46B0 *obj);
extern void func_09AF48E0_game_task(Unk09AC46B0 *obj);
extern void func_09AF49B8_game_task(Unk09AC46B0 *obj);
extern void func_09AF4A20_game_task(Unk09AC46B0 *obj);
extern void func_09AF4A98_game_task(Unk09AC46B0 *obj);
extern void func_09AF4B48_game_task(Unk09AC46B0 *obj);
extern void func_09AF4BC8_game_task(Unk09AC46B0 *obj);
extern void func_09AF4C88_game_task(Unk09AC46B0 *obj);
extern void func_09AF4D90_game_task(Unk09AC46B0 *obj);
extern void func_09AF4E20_game_task(Unk09AC46B0 *obj);
extern void func_09AF4F48_game_task(Unk09AC46B0 *obj);
extern void func_09AF5000_game_task(Unk09AC46B0 *obj);
void func_09AF5070_game_task(Unk09AC46B0 *obj);
}

void func_09AF5070_game_task(Unk09AC46B0 *obj) {
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
    switch (obj->unk299) {
    case 0: func_09AF46B8_game_task(obj); break;
    case 1: func_09AF4740_game_task(obj); break;
    case 2: func_09AF47B8_game_task(obj, 0); break;
    case 3: func_09AF47B8_game_task(obj, 1); break;
    case 4: func_09AF47B8_game_task(obj, 2); break;
    case 5: func_09AF4868_game_task(obj); break;
    case 6: func_09AF48E0_game_task(obj); break;
    case 7: func_09AF49B8_game_task(obj); break;
    case 8: func_09AF4A20_game_task(obj); break;
    case 9: func_09AF4A98_game_task(obj); break;
    case 10: func_09AF4B48_game_task(obj); break;
    case 11: func_09AF4BC8_game_task(obj); break;
    case 12: func_09AF4C88_game_task(obj); break;
    case 13: func_09AF4D90_game_task(obj); break;
    case 14: func_09AF4E20_game_task(obj); break;
    case 15: func_09AF4F48_game_task(obj); break;
    case 16: func_09AF5000_game_task(obj); break;
    }
}
