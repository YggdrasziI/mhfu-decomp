/* unit_09AAFBF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAFBF0_lobby_task.
 * Its jump table: jtbl_09B0F258_lobby_task (18 words, cases 0-17).
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern void func_09AAFD30_lobby_task(UnkObj_A *);
extern void func_09AAFE30_lobby_task(UnkObj_A *);
extern void func_09AAFF20_lobby_task(UnkObj_A *);
extern void func_09AB0010_lobby_task(UnkObj_A *);
extern void func_09AB0110_lobby_task(UnkObj_A *);
extern void func_09AB0210_lobby_task(UnkObj_A *);
extern void func_09AB0310_lobby_task(UnkObj_A *, s32);
extern void func_09AB03C8_lobby_task(UnkObj_A *);
extern void func_09AB04C8_lobby_task(UnkObj_A *);
extern void func_09AB05C8_lobby_task(UnkObj_A *);
extern void func_09AB06C8_lobby_task(UnkObj_A *);
extern void func_09AB07C8_lobby_task(UnkObj_A *);
extern void func_09AAFB68_lobby_task(UnkObj_A *);

void func_09AAFBF0_lobby_task(UnkObj_A *o) {
    switch (o->unk299) {
    case 2: func_09AAFD30_lobby_task(o); break;
    case 3: func_09AAFE30_lobby_task(o); break;
    case 4: func_09AAFF20_lobby_task(o); break;
    case 5: func_09AB0010_lobby_task(o); break;
    case 7: func_09AB0110_lobby_task(o); break;
    case 8: func_09AB0210_lobby_task(o); break;
    case 9: func_09AB0310_lobby_task(o, 0); break;
    case 10: func_09AB03C8_lobby_task(o); break;
    case 11: func_09AB04C8_lobby_task(o); break;
    case 13: func_09AB0310_lobby_task(o, 1); break;
    case 14: func_09AB05C8_lobby_task(o); break;
    case 15: func_09AB0310_lobby_task(o, 3); break;
    case 16: func_09AB06C8_lobby_task(o); break;
    case 17: func_09AB07C8_lobby_task(o); break;
    }
    if (o->unk1E6 != D_089CC438->unk28) {
        func_09AAFB68_lobby_task(o);
    }
}
