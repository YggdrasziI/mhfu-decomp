/* unit_09AF0B50: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF0B50_game_task, which owns the
 * jump table jtbl_09C0D5F0_game_task (31 cases, case 23 goes to the end).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09AEAA88_game_task(UnkObj_A *p);
extern void func_09AEAB20_game_task(UnkObj_A *p);
extern void func_09AEABB0_game_task(char *p);
extern void func_09AEACA8_game_task(UnkObj_A *p, u8 a1);
extern void func_09AEAD98_game_task(UnkObj_A *p);
extern void func_09AEAF60_game_task(UnkObj_A *p, u8 flag);
extern void func_09AEB0C0_game_task(Unk09AC46B0 *p);
extern void func_09AEB160_game_task(UnkObj_A *p);
extern void func_09AEB2B8_game_task(UnkObj_A *p);
extern void func_09AEB3F8_game_task(Unk09AC46B0 *p);
extern void func_09AEB520_game_task(Unk09AC46B0 *p);
extern void func_09AEB798_game_task(Unk09AC46B0 *p);
extern void func_09AEBA10_game_task(Unk09AC46B0 *p);
extern void func_09AEBB10_game_task(UnkObj_A *p);
extern void func_09AEBC10_game_task(Unk09AC46B0 *p, s32 flag);
extern void func_09AEBE00_game_task(UnkObj_A *p);
extern void func_09AEBEB8_game_task(Unk09AC46B0 *p);
extern void func_09AEC2C0_game_task(Unk09AC46B0 *p);
extern void func_09AEC6F0_game_task(Unk09AC46B0 *p);
extern void func_09AEC8A8_game_task(Unk09AC46B0 *p);
extern void func_09AEC930_game_task(Unk09AC46B0 *p);
extern void func_09AECB18_game_task(UnkObj_A *p);
extern void func_09AECBB8_game_task(UnkObj_A *p);
extern void func_09AECC50_game_task(Unk09AC46B0 *p);

/* func_09AF0B50_game_task: dispatches on the state byte at 0x299. */
void func_09AF0B50_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0: func_09AEAA88_game_task((UnkObj_A *)p); break;
    case 1: func_09AEAB20_game_task((UnkObj_A *)p); break;
    case 2: func_09AEABB0_game_task(p); break;
    case 3: func_09AEACA8_game_task((UnkObj_A *)p, 0); break;
    case 4: func_09AEAD98_game_task((UnkObj_A *)p); break;
    case 5: func_09AEAF60_game_task((UnkObj_A *)p, 0); break;
    case 6: func_09AEB0C0_game_task((Unk09AC46B0 *)p); break;
    case 7: func_09AEB160_game_task((UnkObj_A *)p); break;
    case 8: func_09AEB2B8_game_task((UnkObj_A *)p); break;
    case 9: func_09AEB3F8_game_task((Unk09AC46B0 *)p); break;
    case 10: func_09AEB520_game_task((Unk09AC46B0 *)p); break;
    case 11: func_09AEB798_game_task((Unk09AC46B0 *)p); break;
    case 12: func_09AEBA10_game_task((Unk09AC46B0 *)p); break;
    case 13: func_09AEBB10_game_task((UnkObj_A *)p); break;
    case 14: func_09AEBC10_game_task((Unk09AC46B0 *)p, 0); break;
    case 15: func_09AEBE00_game_task((UnkObj_A *)p); break;
    case 16: func_09AEBEB8_game_task((Unk09AC46B0 *)p); break;
    case 17: func_09AEC2C0_game_task((Unk09AC46B0 *)p); break;
    case 18: func_09AEC6F0_game_task((Unk09AC46B0 *)p); break;
    case 19: func_09AEB520_game_task((Unk09AC46B0 *)p); break;
    case 20: func_09AEB798_game_task((Unk09AC46B0 *)p); break;
    case 21: func_09AEC8A8_game_task((Unk09AC46B0 *)p); break;
    case 22: func_09AEC930_game_task((Unk09AC46B0 *)p); break;
    case 24: func_09AECB18_game_task((UnkObj_A *)p); break;
    case 25: func_09AECB18_game_task((UnkObj_A *)p); break;
    case 26: func_09AEACA8_game_task((UnkObj_A *)p, 1); break;
    case 27: func_09AEAF60_game_task((UnkObj_A *)p, 1); break;
    case 28: func_09AECBB8_game_task((UnkObj_A *)p); break;
    case 29: func_09AECC50_game_task((Unk09AC46B0 *)p); break;
    case 30: func_09AEBC10_game_task((Unk09AC46B0 *)p, 1); break;
    }
}
