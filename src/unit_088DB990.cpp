/* unit_088DB990: 0x088DB990-0x088DBB5C (ULES01213)
 *
 * Bounds (hypothesis): 2 functions between func_088DB608, still in assembly
 * (text_088DB608), and unit_088DBB5C.
 *
 * func_088DB990 runs func_088DB608 for the six slots whose 0x8C-byte record
 * of D_089CC438 (+0x30) starts with a non-zero byte. func_088DBA0C removes
 * the object of a slot: clears the slot, takes the object out of its list
 * of D_08A62C5C (heads at +0x80028, tails at +0x80064, count at +0x800A0),
 * destroys it through its first virtual function and frees it.
 *
 * C++: bool conversion and virtual call.
 */
#include "unk_objects.h"
#include "unk_models.h"
#include "unk_player.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

#define NEXT(o) (*(Unk09A652A0 **)((char *) (o) + 0x1C4))
#define PREV(o) (*(Unk09A652A0 **)((char *) (o) + 0x1C8))
#define LIST(o) (*(s32 *)((char *) (o) + 0x1C0))
#define HEAD(g, k) (((Unk09A652A0 **) (g)->unk80028)[k])
#define TAIL(g, k) (((Unk09A652A0 **) (g)->unk80064)[k])
#define COUNT(g) ((g)->unk800A0)

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C5C *D_08A62C5C;

extern void func_08859C40(void *, Unk09A652A0 *);
extern void func_08868498(Unk08A62C5C *, Unk09A652A0 *);
extern void func_08868680(Unk08A62C5C *, Unk09A652A0 *);
extern void func_088DB49C(Unk09A4F0C4 *, Unk09A652A0 *);
extern Unk09A652A0 *func_088DB608(Unk09A4F0C4 *, s32);

void func_088DB990(Unk09A4F0C4 *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if ((bool) *(u8 *)&D_089CC438->unk30[(u8) i] != 0) {
            func_088DB608(arg0, i);
        }
    }
}

static inline void unlink(Unk08A62C5C *g, Unk09A652A0 *obj) {
    Unk09A652A0 *next = NEXT(obj);
    Unk09A652A0 *prev = PREV(obj);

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

void func_088DBA0C(Unk09A4F0C4 *arg0, s32 arg1) {
    Unk09A652A0 *obj = (Unk09A652A0 *)arg0->unkC[arg1];
    Unk08A62C5C *g;

    func_088DB49C(arg0, obj);
    arg0->unkC[arg1] = 0;
    func_08868498(D_08A62C5C, obj);
    func_08868680(D_08A62C5C, obj);
    unlink(D_08A62C5C, obj);
    g = D_08A62C5C;
    delete obj;
    func_08859C40(&g->unk80000, obj);
}

}
