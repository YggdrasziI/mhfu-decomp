/* unit_09A93F80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93F80_lobby_task.
 */
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"

/* Takes one of the chosen item from the pouch, or from the box when the pouch has none. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Ent {
    u16 id;
    u16 a; /* in the pouch */
    u16 b; /* in the box */
} Ent;

typedef struct Scene {
    s8 step;
    s8 unk1;
    s8 cur;
    s8 unk3[5];
    u16 item;  /* 0x8 */
    s32 count; /* 0xC */
    Ent ent[7]; /* 0x10 */
} Scene;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C50 *D_08A62C50;
extern Unk089CC438 *D_089CC438;

extern u16 func_0885ACA8(Unk08A62C50 *, u16, s16);
extern s16 func_0885B9E0(Unk08A62C50 *, u16, s16);
extern void func_088D893C(s32);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09A93F80_lobby_task(Scene *arg0) {
    arg0->item = arg0->ent[arg0->cur].id;
    if (arg0->ent[arg0->cur].a > 0) {
        func_0885ACA8(D_08A62C50, arg0->item, -1);
        func_088D893C((s32)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
    } else {
        func_0885B9E0(D_08A62C50, arg0->item, 1);
    }
}
