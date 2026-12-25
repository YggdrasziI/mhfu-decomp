/* unit_09B320E0: 0x09B320E0-0x09B32228, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B320E0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B320E0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_09B31D38_game_task(UnkObj_A *p);
extern void func_09C9BAF0(char *p, s32 b, f32 f);
void func_09B320E0_game_task(Unk089BCC44 *p);
}

static inline u8 flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) != 0;
}

void func_09B320E0_game_task(Unk089BCC44 *p) {
    Unk089BCC44_790 *q = &p->unk790;
    s16 max;
    u8 type = p->unk1E8;

    switch (type) {
    case 0x35:
    default:
        max = 0xF;
        /* fall through */
    case 0x59:
        max = 0xF;
        break;
    case 0x34:
    case 0x55:
        if (flag20(p)) {
            max = 0x3C;
        } else {
            max = 0x96;
        }
        break;
    }

    if (flag20(p)) {
        switch (*(s8 *)&q->unk5F) {
        case 0:
            if (func_09B31D38_game_task((UnkObj_A *)p) == 1) {
                func_09C9BAF0((char *)p, 0x18, 1.0f);
            }
            (*(s8 *)&q->unk5F)++;
        case 1:
            (q->unk4E)++;
            if (q->unk4E > max) {
                q->unk4E = max;
                (*(s8 *)&q->unk5F)++;
            }
            break;
        case 2:
            q->unk4E = max;
            break;
        }
    } else {
        q->unk5F = 0;
        (q->unk4E)--;
        if (q->unk4E < 0) {
            q->unk4E = 0;
        }
    }
}
