/* unit_09AFA2F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFA2F0_lobby_task.
 * Fade in of the effect between its steps 20 and 30.
 */
#include "unk_vec.h"
#include "unk_effects.h"

#pragma exceptions off

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Row {
    u16 anim;
    s16 dist;
    s16 x;
    s16 y;
    u8 start;
    u8 kind;
} Row;

typedef struct Ent {
    u8 state;
    u16 start;
    f32 scale;
    f32 ang;
    f32 step;
    Vec pos;
} Ent;

typedef struct Ent2 {
    u8 state;
    u16 time;
    f32 ang;
    f32 step;
    f32 x;
    f32 y;
    char pad14[0xC];
    Vec pos;
} Ent2;

void Unk089BB1AC::func_09AFA2F0_lobby_task() {
    switch (this->unk34) {
    case 0:
        if (this->unk580 < 0x14) {
            break;
        }
        this->unk34++;
    case 1:
        if (this->unk580 < 0x1E) {
            this->unk38 = 0.1f * (f32)(this->unk580 - 0x14);
        } else {
            this->unk38 = 1.0f;
        }
        break;
    }
}
