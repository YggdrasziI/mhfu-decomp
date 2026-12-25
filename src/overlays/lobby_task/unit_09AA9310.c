/* unit_09AA9310: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA9310_lobby_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x410];
    u32 f410;
    char pad414[0x56];
    u8 b46A;
    char pad46B[0xE8];
    u8 b553;
    s32 w554;
    char pad558[0xD4];
    u8 b62C;
    char pad62D[0xACB];
    s32 f10F8;
} Obj;

extern void func_088CE298(Unk09A652A0 *);
extern void func_088D6924(UnkObj_A *);

void func_09AA9310_lobby_task(Obj *o) {
    func_088CE298((Unk09A652A0 *)o);
    o->f10F8 = 0;
    o->f10F8 &= ~1;
    o->b553 = 0;
    o->w554 = 0;
    o->b62C = 0;
    o->b46A = 0;
    func_088D6924((UnkObj_A *)o);
    o->f410 |= 1;
}
