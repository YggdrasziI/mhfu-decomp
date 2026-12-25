/* unit_09ADBB50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADBB50_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_stage.h"
#include "unk_game.h"
#include "unk_classes.h"
#pragma optimize_for_size off
#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

/* Creates the characters of stage `arg1`: the ones of the list of D_09CFB898
 * and the three companions on stage 0xD, then the entries of the stage's list
 * that func_09ADC478_lobby_task accepts. Each one is appended to list 7 of
 * D_08A62C5C and to the group. */

#define NEXT(o) (*(UnkObj_A **)((char *)(o) + 0x1C4))
#define PREV(o) (*(UnkObj_A **)((char *)(o) + 0x1C8))
#define LIST(o) (*(s32 *)((char *)(o) + 0x1C0))
#define HEAD(g, k) ((g)->head[k])
#define TAIL(g, k) ((g)->tail[k])

struct Heap {
    char pad0[0x80000];
    char alloc[0x28];
    UnkObj_A *head[15];
    UnkObj_A *tail[15];
    s32 count;
};

struct Entry {
    u8 kind;
    char pad1[0x17];
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Heap *D_08A62C5C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09CFB898 *D_09CFB898;
extern Entry *D_09B0AD68_lobby_task[];
extern u8 D_09B0AD80_lobby_task[];

extern int memset(void *, s32, s32);
extern UnkObj_A *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, UnkObj_A *);
extern u16 func_088C722C(Unk09A4F060 *, s32, u16);
extern s32 func_09C1B318(Unk09CFB898 *);
extern u8 func_09C1B3A0(Unk09CFB898 *);
extern u8 func_09C1B3E8(Unk09CFB898 *, s32);
extern u16 func_09C1B480(s32, s32);
extern void func_09ABE4E0_lobby_task(UnkObj_A *, s32);
extern void func_09ADB350_lobby_task(Unk09B23A98 *, UnkObj_A *);
extern u8 func_09ADC478_lobby_task(Unk09B23A98 *, s32, u16);

}

#define CREATE(var, size, T) \
    { \
        T *v; \
        T *r; \
        Heap *g = D_08A62C5C; \
        UnkObj_A *tmp = func_08859B44(g->alloc, size, 0x10); \
        if (tmp != 0) { \
            memset(tmp, 0, size); \
            v = new (tmp) T; \
            if (v == 0) { \
                func_08859C40(g->alloc, tmp); \
            } \
            r = v; \
        } else { \
            r = 0; \
        } \
        var = r; \
    }

static inline void append(Heap *g, UnkObj_A *obj, s32 k) {
    if (HEAD(g, k) == 0) {
        HEAD(g, k) = obj;
    } else {
        NEXT(TAIL(g, k)) = obj;
        PREV(obj) = TAIL(g, k);
    }
    LIST(obj) = k;
    TAIL(g, k) = obj;
    g->count++;
}

extern "C" void func_09ADBB50_lobby_task(Unk09B23A98 *arg0, u16 arg1) {
    Unk089BB034 *obj;
    s32 i;
    s32 n;
    s32 base;
    s32 cnt;
    Entry *e;

    if (arg1 == 0xD) {
        n = func_09C1B318(D_09CFB898);
        for (i = 0; i < n; i++) {
            CREATE(obj, 0x510, Unk089BB034);
            if (obj != 0) {
                append(D_08A62C5C, obj, 7);
                func_09ADB350_lobby_task(arg0, obj);
                obj->unk1E6 = func_09C1B480((s32)D_09CFB898, i);
                obj->unk481 = func_09C1B3E8(D_09CFB898, i);
                obj->unk29A = arg1;
                obj->vfunc_10();
                obj->vfunc_14();
            }
        }
        if (func_09C1B3A0(D_09CFB898) == 1) {
            cnt = D_09B0AD80_lobby_task[func_088C722C(D_09A4F060, 0, arg1)];
            e = D_09B0AD68_lobby_task[func_088C722C(D_09A4F060, 0, arg1)];

            for (i = 0; i < cnt; i++, e++) {
                if (e->kind == 0x20) {
                    base = i;
                    break;
                }
            }
            for (i = 0; i < 3; i++) {
                if (D_089CC438->unk4A0.unk6974C[i].unk0 != 0) {
                    Unk089BB034 *o;

                    CREATE(o, 0x510, Unk089BB034);
                    if (o != 0) {
                        append(D_08A62C5C, o, 7);
                        func_09ADB350_lobby_task(arg0, o);
                        o->unk1E6 = i;
                        o->unk481 = base + i;
                        o->unk29A = arg1;
                        o->vfunc_10();
                        func_09ABE4E0_lobby_task(o, i);
                        o->vfunc_14();
                    }
                }
            }
        }
    }
    {
        cnt = D_09B0AD80_lobby_task[func_088C722C(D_09A4F060, 0, arg1)];

        for (i = 0; i < cnt; i++) {
            if (func_09ADC478_lobby_task(arg0, i, arg1) == 1) {
                Unk089BB034 *o;

                CREATE(o, 0x510, Unk089BB034);
                if (o != 0) {
                    append(D_08A62C5C, o, 7);
                    func_09ADB350_lobby_task(arg0, o);
                    o->unk1E6 = i;
                    o->unk481 = i;
                    o->unk29A = arg1;
                    o->vfunc_10();
                    o->vfunc_14();
                }
            }
        }
    }
}
