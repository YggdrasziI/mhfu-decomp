/* unit_09AF0E40: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF0E40_game_task.
 * Owns the jump table jtbl_09C0D698_game_task (24 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;

void func_09AEDF40_game_task(Unk09AC46B0 *p);
void func_09AEE028_game_task(Unk09AC46B0 *p);
void func_09AEE0B8_game_task(Unk09AC46B0 *p);
void func_09AEE148_game_task(Unk09AC46B0 *p);
void func_09AEE1D8_game_task(Unk09AC46B0 *p);
void func_09AEE2E8_game_task(Unk09AC46B0 *p, s16 arg);
void func_09AEE5D8_game_task(Unk09AC46B0 *p);
void func_09AEE6F8_game_task(Unk09AC46B0 *p);
void func_09AEE878_game_task(Unk09AC46B0 *p);
void func_09AEE9A0_game_task(Unk09AC46B0 *p);
void func_09AEEA38_game_task(Unk09AC46B0 *p);
void func_09AEEB38_game_task(Unk09AC46B0 *p);
void func_09AEEC20_game_task(Unk09AC46B0 *p, int arg);
void func_09AEEEB8_game_task(Unk09AC46B0 *p);
void func_09AEEF50_game_task(Unk09AC46B0 *p);

void func_09AF0E40_game_task(Unk09AC46B0 *p) {
    switch (p->unk299) {
    case 0: func_09AEDF40_game_task(p); break;
    case 1: func_09AEE028_game_task(p); break;
    case 2: func_09AEE0B8_game_task(p); break;
    case 3: func_09AEE148_game_task(p); break;
    case 4: func_09AEE1D8_game_task(p); break;
    case 5: func_09AEE2E8_game_task((Unk09AC46B0 *)(char *)p, 1); break;
    case 6: func_09AEE5D8_game_task((Unk09AC46B0 *)(char *)p); break;
    case 7: func_09AEE6F8_game_task((Unk09AC46B0 *)(char *)p); break;
    case 9: func_09AEE878_game_task((Unk09AC46B0 *)(char *)p); break;
    case 10: func_09AEE9A0_game_task(p); break;
    case 11: func_09AEEA38_game_task((Unk09AC46B0 *)(char *)p); break;
    case 16: func_09AEEB38_game_task((Unk09AC46B0 *)(char *)p); break;
    case 17: func_09AEEC20_game_task(p, 0); break;
    case 18: func_09AEEC20_game_task(p, 1); break;
    case 19: func_09AEEEB8_game_task(p); break;
    case 20: func_09AEE2E8_game_task((Unk09AC46B0 *)(char *)p, 0); break;
    case 21: func_09AEEF50_game_task((Unk09AC46B0 *)(char *)p); break;
    case 22: func_09AEE2E8_game_task((Unk09AC46B0 *)(char *)p, 3); break;
    case 23: func_09AEE2E8_game_task((Unk09AC46B0 *)(char *)p, 2); break;
    }
}
