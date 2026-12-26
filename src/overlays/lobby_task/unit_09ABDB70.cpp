/* unit_09ABDB70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABDB70_lobby_task.
 */
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Pair {
    f32 a, b;
} Pair;

extern "C" {

extern Pair D_09B08A80_lobby_task[];
extern Pair D_09B08A84_lobby_task[];

void Unk089BB034::func_09ABDB70_lobby_task(f32 *a, f32 *b) {
    s32 i = this->unk1E8;

    *a = D_09B08A80_lobby_task[i].a;
    *b = D_09B08A84_lobby_task[i].a;
    *a *= this->unk220.x;
    *b *= this->unk220.z;
}

}
