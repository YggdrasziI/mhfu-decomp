/* unit_09A95EE8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95EE8_lobby_task.
 */

#include "unk_objects.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u16 flag;
    u16 id;
    u16 again;
} Line;

typedef struct {
    Line *line;
    s32 kind;
} Set;

extern Set D_09B062A0_lobby_task[];
extern Unk09CFB798 *D_09CFB798_game_sub;

extern u8 func_09C19080(Unk09CFB798 *, u16);

void func_09A95EE8_lobby_task(Unk09B22D70 *p, UnkObj_A *a1) {
    Set *s = D_09B062A0_lobby_task;
    s32 i;
    Line *l;

    for (;;) {
        l = s->line;
        if (l == 0) {
            p->unk2C.unk0 = 0;
            p->unk2C.unk10 = 0;
            return;
        }
        if (s->kind == a1->unk480) {
            i = 0;
            do {
                if (l->flag == 0xFFFF) {
                    break;
                }
                if (func_09C19080(D_09CFB798_game_sub, l->flag) == 1) {
                    break;
                }
                i++;
                l++;
            } while (i < 100);
            if (i != 100) {
                if (((s8) ((Unk089BB034 *) a1)->unk483) == 0) {
                    p->unk2C.unk10 = l->id;
                } else {
                    p->unk2C.unk10 = l->again;
                }
            } else {
                p->unk2C.unk10 = 0;
            }
            return;
        }
        s++;
    }
}
