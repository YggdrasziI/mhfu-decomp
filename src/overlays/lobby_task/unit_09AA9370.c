/* unit_09AA9370: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA9370_lobby_task.
 */
#include "unk_task.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x5F2];
    u8 b5F2;
    char pad5F3[0x19];
    s16 h60C;
} Obj;

extern Unk09A0FDC4 *D_09A0FDC4;

extern void func_088CE5D4(UnkObj_A *);
extern void func_088DA940(UnkObj_A *, char *);
extern void func_09AAEFD0_lobby_task(UnkObj_A *);
extern void func_088DAAA0(UnkObj_A *);
extern u8 func_088DAB94(UnkObj_A *, s16);

void func_09AA9370_lobby_task(Obj *o) {
    func_088CE5D4((UnkObj_A *)o);
    func_088DA940((UnkObj_A *)o, (char *)&D_09A0FDC4->unk40);
    func_09AAEFD0_lobby_task((UnkObj_A *)o);
    func_088DAAA0((UnkObj_A *)o);
    o->b5F2 = func_088DAB94((UnkObj_A *)o, o->h60C);
}
