/* unit_09AA6AB8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA6AB8_lobby_task.
 */
#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 unk0;
    char pad1[0x19];
} Rec;

typedef struct {
    s16 first;
    s16 last;
} Range;

extern Rec D_0893B818[];
extern Range D_09B239E0_lobby_task[];

extern void *memset(void *, int, u32);

void func_09AA6AB8_lobby_task(Unk09B23698 *arg0) {
    Rec *rec;
    s32 i;
    s32 kind;
    Range *r;

    memset(D_09B239E0_lobby_task, 0, 0x14);
    i = 0;
    rec = D_0893B818;
    kind = rec->unk0;
    r = &D_09B239E0_lobby_task[kind];
    r->first = 0;
    while (1) {
        s32 k = rec->unk0;
        if (k != kind) {
            kind = (u8)k;
            r->last = i - 1;
            if (kind == 0xFF) {
                break;
            }
            r = &D_09B239E0_lobby_task[kind];
            r->first = i;
        }
        rec++;
        i++;
    }
}
