/* func_09AB2FF0_game_task: releases the 20 objects at +0x1220: drops the
 * reference of their slot, runs func_088688C8, takes each one out of its
 * list of D_08A62C5C, destroys and frees it; then clears +0x1270 and calls
 * func_08812264 for 0x25-0x28.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_draw.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef int s32;

#define NEXT(o) (*(UnkObj_A **)((char *) (o) + 0x1C4))
#define PREV(o) (*(UnkObj_A **)((char *) (o) + 0x1C8))
#define LIST(o) (*(s32 *)((char *) (o) + 0x1C0))
#define HEAD(g, k) (*(UnkObj_A **) &(g)->unk80028[k])
#define TAIL(g, k) (*(UnkObj_A **) &(g)->unk80064[k])
#define COUNT(g) ((g)->unk800A0)

extern "C" {

extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern Unk08A62C5C *D_08A62C5C;
extern Unk089CBBE0 *D_089CBBE0;

extern signed char func_088DE060(Unk09A4F0D0 *, s32);
extern void func_09C33EE0(Unk09D19760 *, u8);
extern void func_088688C8(Unk08A62C5C *, UnkObj_A *);
extern void func_08859C40(void *, UnkObj_A *);
extern void func_08812264(Unk089CBBE0 *, u8);

static inline void unlink(UnkObj_A *obj, Unk08A62C5C *g) {
    UnkObj_A *next = NEXT(obj);
    UnkObj_A *prev = PREV(obj);

    if (next == 0 && prev == 0) {
        if (HEAD(g, LIST(obj)) != obj) {
            return;
        }
        HEAD(g, LIST(obj)) = 0;
    }
    if (next != 0) {
        if (prev != 0) {
            PREV(next) = prev;
        } else {
            HEAD(g, LIST(obj)) = next;
            PREV(next) = 0;
        }
    }
    if (prev != 0) {
        if (next != 0) {
            NEXT(prev) = next;
        } else {
            NEXT(prev) = 0;
            TAIL(g, LIST(obj)) = prev;
        }
    }
    COUNT(g)--;
}

#pragma optimize_for_size off

void func_09AB2FF0_game_task(Unk09C121B0 *arg0) {
    s32 i;
    UnkObj_A *obj;
    Unk08A62C5C *g;

    for (i = 0; i < 20; i++) {
        if (*(UnkObj_A * *)&arg0->unk1220[i] != 0) {
            func_09C33EE0(D_09D19760,
                          func_088DE060(D_09A4F0D0, *(u8 *)((char *) *(UnkObj_A * *)&arg0->unk1220[i] + 0x1E8)));
            func_088688C8(D_08A62C5C, *(UnkObj_A * *)&arg0->unk1220[i]);
            unlink(*(UnkObj_A * *)&arg0->unk1220[i], D_08A62C5C);
            obj = *(UnkObj_A * *)&arg0->unk1220[i];
            g = D_08A62C5C;
            delete obj;
            func_08859C40(&g->unk80000, obj);
            *(UnkObj_A * *)&arg0->unk1220[i] = 0;
        }
    }
    arg0->unk1270 = 0;
    func_08812264(D_089CBBE0, 0x25);
    func_08812264(D_089CBBE0, 0x26);
    func_08812264(D_089CBBE0, 0x27);
    func_08812264(D_089CBBE0, 0x28);
}

}
