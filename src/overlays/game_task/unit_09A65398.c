/* unit_09A65398: 0x09A65398-0x09A654F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A65398_game_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern void func_088CE298(char *);
extern void func_088DAAA0(char *);
extern u8 func_088DAB94(char *, s16);
extern void func_088D6924(char *);
extern void func_09C60CA0(char *, s32, s32, s32, s32, float);
extern void func_09C5F6E0(char *, s32, s32, s32);
extern void func_09C5ADD0(char *, s32);
extern void func_09CB8130(char *);
extern void func_09CB1C58(char *, s32, float);

void func_09A65398_game_task(char *p) {
    s32 i;
    s16 v;

    func_088CE298(p);
    *(s32 *)(p + 0x111C) = 0;
    func_088DAAA0(p);
    v = *(s16 *)(p + 0x60C);
    *(s16 *)(p + 0x10F2) = v;
    *(u8 *)(p + 0x5F2) = func_088DAB94(p, v);
    if (*(u16 *)(p + 0x1E6) == D_089CC438->unk28) {
        func_088D6924(p);
    }
    func_09C60CA0(p, 7, 0, 1, 0, 1.0f);
    switch (*(u8 *)(p + 0x1E8)) {
    case 6:
        func_09C5F6E0(p, -1, 3, 0);
        func_09C5ADD0(p, 0);
        break;
    case 10:
        if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
            func_09CB8130(p);
        }
        break;
    case 8:
        func_09CB1C58(p, 7, 1.0f);
        break;
    }
    for (i = 0; i < 16; i++) {
        *(s16 *)(p + 0x33E + i * 2) = 0;
    }
    *(u8 *)(p + 0x398) = 0;
    *(u8 *)(p + 0x43E) = 0;
}
