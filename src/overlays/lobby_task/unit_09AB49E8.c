/* unit_09AB49E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB49E8_lobby_task.
 */
#include "unk_objects.h"

/* State byte at +0x1D5; the word at D_09CFBBF0 + 8 is the step shared by the scene. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern char *D_09CFBBF0;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);

#define W(o, k) (*(s32 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09AB49E8_lobby_task(char *p) {
    if (W(D_09CFBBF0, 8) == 4) {
        func_088D5C74((UnkObj_A *)p, 0x72E, 0, 0x66);
        B(p, 0x1D5) = 2;
    }
    switch (B(p, 0x1D5)) {
    case 0:
        func_088D5C74((UnkObj_A *)p, 0x72E, 8, 0);
        B(p, 0x1D5)++;
        break;
    case 1:
        if (!(UH(p, 0xBC) & 1)) {
            W(D_09CFBBF0, 8) = 5;
            B(p, 0x1D5)++;
        }
        break;
    case 2:
        break;
    }
}
