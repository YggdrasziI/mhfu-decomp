/* unit_09AB4928: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB4928_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"

/* State byte at +0x1D5; the word at D_09CFBBF0 + 8 is the step shared by the scene. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk09CFBBF0 *D_09CFBBF0;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);

#define W(o, k) (*(s32 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09AB4928_lobby_task(UnkObj_A *p) {
    if (D_09CFBBF0->unk8 == 4) {
        func_088D5C74(p, 0x72D, 0, 0x42);
        p->unk1D5 = 2;
    }
    switch (p->unk1D5) {
    case 0:
        func_088D5C74(p, 0x72D, 4, 0);
        p->unk1D5++;
        break;
    case 1:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            D_09CFBBF0->unk8 = 5;
            p->unk1D5++;
        }
        break;
    case 2:
        break;
    }
}
