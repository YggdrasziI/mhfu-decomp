/* unit_09B0A6A0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B0A6A0_game_task.
 * Owns the jump table jtbl_09C0DE50_game_task (10 words, cases 0-9).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern void func_09B0A788_game_task(void *, int);
extern void func_09B0AA18_game_task(void *, int);
extern void func_09B0ACB8_game_task(void *, int);
extern void func_09B0AF50_game_task(void *, int);
extern void func_09B0B1E8_game_task(void *, int);
extern void func_09B0B518_game_task(UnkObj_A *, int);
extern void func_09B0B5D8_game_task(void *, int);
extern void func_09B0B770_game_task(void *, int);
extern void func_09B0B910_game_task(UnkObj_A *, int);
extern void func_09B0BAB0_game_task(void *, int);

void func_09B0A6A0_game_task(void *p, int a1) {
    *(s16 *)((char *)p + 0x35E) = 10;
    *(s16 *)((char *)p + 0x2BA) = 10;
    switch (*(u8 *)((char *)p + 0x299)) {
    case 0:
        func_09B0A788_game_task(p, a1);
        break;
    case 1:
        func_09B0AA18_game_task(p, a1);
        break;
    case 2:
        func_09B0ACB8_game_task(p, a1);
        break;
    case 3:
        func_09B0AF50_game_task(p, a1);
        break;
    case 4:
        func_09B0B1E8_game_task(p, a1);
        break;
    case 5:
        func_09B0B518_game_task((UnkObj_A *)p, a1);
        break;
    case 6:
        func_09B0B5D8_game_task(p, a1);
        break;
    case 7:
        func_09B0B770_game_task(p, a1);
        break;
    case 8:
        func_09B0B910_game_task((UnkObj_A *)p, a1);
        break;
    case 9:
        func_09B0BAB0_game_task(p, a1);
        break;
    }
}
