/* unit_09BAE378: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAE378_game_task.
 * Owns jtbl_09C10A78_game_task (36 entries, cases 4..39).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09BAE5E0_game_task(Unk09A652A0 *, s32, s32);
extern void func_09BAEB20_game_task(Unk09A652A0 *, s32);
extern void func_09BAEF08_game_task(UnkObj_A *);
extern void func_09BAF1C0_game_task(UnkObj_A *);
extern void func_09BAF3F0_game_task(UnkObj_A *, s32);
extern void func_09BAF6D0_game_task(Unk09A652A0 *, s32);
extern void func_09BAF848_game_task(UnkObj_A *, s32);
extern void func_09BAFC70_game_task(UnkObj_A *, s32);
extern void func_09BAFE50_game_task(UnkObj_A *);
extern void func_09BAFFF8_game_task(Unk09A652A0 *);

void func_09BAE378_game_task(UnkObj_A *p) {
    switch (p->unk299) {
    case 4:
        func_09BAE5E0_game_task((Unk09A652A0 *)(char *)p, 0, 1);
        break;
    case 5:
        func_09BAE5E0_game_task((Unk09A652A0 *)(char *)p, 1, 1);
        break;
    case 6:
        func_09BAE5E0_game_task((Unk09A652A0 *)(char *)p, 2, 1);
        break;
    case 7:
        func_09BAE5E0_game_task((Unk09A652A0 *)(char *)p, 3, 1);
        break;
    case 9:
        func_09BAEB20_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 10:
        func_09BAEF08_game_task((UnkObj_A *)(char *)p);
        break;
    case 11:
        func_09BAF1C0_game_task((UnkObj_A *)(char *)p);
        break;
    case 12:
        func_09BAF3F0_game_task((UnkObj_A *)(char *)p, 0);
        break;
    case 14:
        func_09BAF6D0_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 15:
        func_09BAF848_game_task((UnkObj_A *)(char *)p, 0);
        break;
    case 16:
        func_09BAF848_game_task((UnkObj_A *)(char *)p, 1);
        break;
    case 17:
        func_09BAF848_game_task((UnkObj_A *)(char *)p, 2);
        break;
    case 18:
        func_09BAF848_game_task((UnkObj_A *)(char *)p, 3);
        break;
    case 19:
        func_09BAFC70_game_task((UnkObj_A *)(char *)p, 0);
        break;
    case 20:
        func_09BAFE50_game_task((UnkObj_A *)(char *)p);
        break;
    case 22:
        func_09BAE5E0_game_task((Unk09A652A0 *)(char *)p, 3, 2);
        break;
    case 23:
        func_09BAF848_game_task((UnkObj_A *)(char *)p, 4);
        break;
    case 24:
        func_09BAFFF8_game_task((Unk09A652A0 *)(char *)p);
        break;
    case 25:
        func_09BAEB20_game_task((Unk09A652A0 *)(char *)p, 3);
        break;
    case 26:
        func_09BAFC70_game_task((UnkObj_A *)(char *)p, 1);
        break;
    case 27:
        func_09BAFC70_game_task((UnkObj_A *)(char *)p, 2);
        break;
    case 28:
        func_09BAF848_game_task((UnkObj_A *)(char *)p, 5);
        break;
    case 29:
        func_09BAF848_game_task((UnkObj_A *)(char *)p, 6);
        break;
    case 30:
        func_09BAF848_game_task((UnkObj_A *)(char *)p, 7);
        break;
    case 31:
        func_09BAF848_game_task((UnkObj_A *)(char *)p, 8);
        break;
    case 32:
        func_09BAF848_game_task((UnkObj_A *)(char *)p, 9);
        break;
    case 33:
        func_09BAF848_game_task((UnkObj_A *)(char *)p, 10);
        break;
    case 34:
        func_09BAF848_game_task((UnkObj_A *)(char *)p, 11);
        break;
    case 35:
        func_09BAF3F0_game_task((UnkObj_A *)(char *)p, 1);
        break;
    case 36:
        func_09BAE5E0_game_task((Unk09A652A0 *)(char *)p, 3, 3);
        break;
    case 37:
        func_09BAEB20_game_task((Unk09A652A0 *)(char *)p, 4);
        break;
    case 38:
        func_09BAF6D0_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    case 39:
        func_09BAE5E0_game_task((Unk09A652A0 *)(char *)p, 3, 4);
        break;
    }
}
