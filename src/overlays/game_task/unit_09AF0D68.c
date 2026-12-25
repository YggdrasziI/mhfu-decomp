/* unit_09AF0D68: 0x09AF0D68-0x09AF0E40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF0D68_game_task.
 * Owns the jump table jtbl_09C0D670_game_task (10 words, .rodata).
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern void func_09AECE70_game_task(UnkObj_A *p);
extern void func_09AECEF0_game_task(UnkObj_A *p);
extern void func_09AED070_game_task(UnkObj_A *p);
extern void func_09AED168_game_task(UnkObj_A *p);
extern void func_09AED470_game_task(UnkObj_A *p);
extern void func_09AED778_game_task(UnkObj_A *p);
extern void func_09AED950_game_task(Unk09AC46B0 *p, s32 mode);
extern void func_09AEDD20_game_task(UnkObj_A *p);
extern void func_09AEDDA0_game_task(UnkObj_A *p);

/* func_09AF0D68_game_task: dispatches on the byte state at +0x299. */
void func_09AF0D68_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09AECE70_game_task((UnkObj_A *)p);
        break;
    case 1:
        func_09AECEF0_game_task((UnkObj_A *)p);
        break;
    case 2:
        func_09AED070_game_task((UnkObj_A *)p);
        break;
    case 3:
        func_09AED168_game_task((UnkObj_A *)p);
        break;
    case 4:
        func_09AED470_game_task((UnkObj_A *)p);
        break;
    case 5:
        func_09AED778_game_task((UnkObj_A *)p);
        break;
    case 6:
        func_09AED950_game_task((Unk09AC46B0 *)p, 0);
        break;
    case 7:
        func_09AEDD20_game_task((UnkObj_A *)p);
        break;
    case 8:
        func_09AEDDA0_game_task((UnkObj_A *)p);
        break;
    case 9:
        func_09AED950_game_task((Unk09AC46B0 *)p, 1);
        break;
    }
}
