/* unit_09A66098: 0x09A66098-0x09A664F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A66098_game_task.
 */
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09A66098_game_task: per-frame update of an entity (p). Resets the
 * resource table entries 0x15-0x2A (table_rewind, inlined as in
 * unit_088DD8A8) and requests resource set `id` when slot 0x15 does not
 * already hold id + 0x16B0.
 *
 * func_088DE7C8 is defined (void) but the original passes D_09A4F0D0 in a0:
 * declared here with that argument. Optimized for speed (unrolled loop).
 * C++: virtual call through $t9 (Mgr::vfunc_40).
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct Mgr {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual s32 vfunc_18(u16);
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34(u16, s32, s32, s32, s32 *, s32);
    virtual s32 vfunc_38();
    virtual s32 vfunc_3C(u16);
    virtual s32 vfunc_40(s32);
};

struct Entry {
    u16 flags;
    u16 id;
    s32 ptr;
    s32 unk8;
};

struct Table {
    Entry e[43];
    u32 unk204;
    u32 unk208;
    u32 unk20C;
    u32 unk210;
    u8 unk214;
    u8 unk215;
    u8 unk216;
};

extern "C" {

extern Mgr *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern char *D_09A44C5C;
extern Unk09A4F060 *D_09A4F060;
extern Table *D_09A4F0D0;

extern void func_09A686C0_game_task(char *);
extern void func_08865BD0(UnkObj_A *);
extern s32 func_08814048(Unk089CBBE4 *, char *);
extern s32 func_09A631A8_game_task(char *);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_088C72B0(Unk09A4F060 *, char *);
extern void func_09A635D8_game_task(char *);
extern s32 func_088DE7C8(Table *);
extern u16 func_088C7424(Unk09A4F060 *, u16, char *);
extern s32 func_088564F8(Unk089CC438 *);
extern void func_088B87B0(Mgr *, u8);
extern void func_088DDA44(Table *);
extern void func_088DE6EC(Table *, s32);
extern void func_09A68A70_game_task(char *);
extern void func_09A702F0_game_task(char *);
extern void func_09A68AB0_game_task(char *);
extern void func_09A68CB0_game_task(char *);
extern void func_09A664F0_game_task(char *);
extern s16 func_09A92128_game_task(char *, s32);
extern void func_09A70498_game_task(char *, s32);

static inline u16 slot_id(Table *t, s32 i) {
    if (t->e[i].flags & 3) {
        return t->e[i].id;
    }
    return 0xFFFF;
}

static inline void table_rewind(Table *t) {
    s32 i;

    t->unk210 = t->unk204;
    t->unk20C = t->unk208;
    for (i = 0x15; i <= 42; i++) {
        t->e[i].flags &= ~2;
    }
    func_088B87B0(D_089CC434, 1);
}

static inline u16 slot_id2(Table *t, s32 i) {
    u16 r;
    if (t->e[i].flags & 3) {
        r = t->e[i].id;
    } else {
        r = 0xFFFF;
    }
    return r;
}
static inline bool same(u16 a, u16 b) { return a == b; }

void func_09A66098_game_task(char *p) {
    u16 id;

    if (*(u16 *)(p + 0x29A) != D_089CC438->unk6AF0E) {
        *(s32 *)(p + 4) |= 4;
        func_09A686C0_game_task(p);
        if (*(s16 *)(p + 0x6A0) > 0) {
            (*(s16 *)(p + 0x6A0))--;
        }
        func_08865BD0((UnkObj_A *)p);
        return;
    }
    if ((s32)((*(s32 *)(p + 4) & 4) != 0) != 0) {
        *(s32 *)(p + 4) &= ~4;
    }
    if (*(u8 *)(D_09A44C5C + 0x5C) == 0
        || ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1
            && (u8)func_08814048(D_089CBBE4, p) == 1)
        || ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 0
            && (s32)((*(s32 *)(p + 0x111C) & 2) != 0) == 0)) {
        *(s32 *)(p + 4) |= 4;
    }
    if (*(u16 *)(p + 0x1E6) == D_089CC438->unk28) {
        if (func_09A631A8_game_task(D_09A44C5C) != 0) {
            *(u8 *)(p + 0x2A4) = 1;
            *(s32 *)(D_09A44C5C + 0x54) |= 1;
        } else if (*(s16 *)(p + 0x2E4) <= 0 || func_0884FA5C(D_089CC438, 1) == 1) {
            if (func_088C72B0(D_09A4F060, p + 0x200) != 0) {
                func_09A635D8_game_task(D_09A44C5C);
            }
        }
        if (func_088DE7C8(D_09A4F0D0) != 0 && !func_0884FA5C(D_089CC438, 1)) {
            if (*(u8 *)(p + 0x298) != 3) {
                id = func_088C7424(D_09A4F060, *(u16 *)(p + 0x29A), p + 0x200);
            } else {
                id = (u16)func_088564F8(D_089CC438);
            }
            {
                u16 want = id + 0x16B0;
                u16 cur = slot_id(D_09A4F0D0, 0x15);
                if (cur != want) {
                    table_rewind(D_09A4F0D0);
                    func_088DDA44(D_09A4F0D0);
                    if (D_089CC434->vfunc_40(1) == 0) {
                        func_088DE6EC(D_09A4F0D0, id);
                    }
                }
            }
        } else {
            table_rewind(D_09A4F0D0);
        }
    }
    func_09A68A70_game_task(p);
    func_09A702F0_game_task(p);
    func_09A68AB0_game_task(p);
    func_09A68CB0_game_task(p);
    func_09A664F0_game_task(p);
    *(s16 *)(p + 0x7F2) = func_09A92128_game_task(p, 0);
    func_09A70498_game_task(p, *(s16 *)(p + 0x7F2));
}

}
