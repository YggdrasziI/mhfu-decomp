/* unit_09AF7880: 0x09AF7880-0x09AF7EF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7880_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF7880_game_task: per-frame update of the object `o` (meaning is a
 * hypothesis). VObj is a placeholder class; fields are raw offsets. Owns the
 * jump table at 0x09C0D7B0 (19 words + 1 pad word). Speed setting (the
 * division by 1800 is a multiplication). The id field at +0x29A is read in
 * each cur_id() call (a u16 local loses the masked copies); the call results
 * are s32 locals masked with (u8); 3000.0f is stored as its bit pattern.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern Unk09C121B0 *D_09C121B0_game_task;

extern void func_09AD37F8_game_task(Unk09AC46B0 *o, s16 n);
extern s32 func_09AC76C8_game_task(Unk09AC46B0 *o, Unk09C121B0_0 *other);
extern s32 func_09AC9640_game_task(Unk09AC46B0 *o, u8 flag);
extern void func_09AB3460_game_task(Unk09C121B0 *s, Unk09C121B0_0 *id);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern u8 func_08865CB8(Unk09AC46B0 *, s32, s32);
extern void func_09AD3B10_game_task(Unk09AC46B0 *p, s32 a1);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09ACC558_game_task(Unk09AC46B0 *p);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern s32 func_09AB34A0_game_task(Unk09C121B0 *list, Unk09C121B0_0 *item);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09AF7EF0_game_task(Unk09AC46B0 *p);
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 cur_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void Unk089BC368::func_09AF7880_game_task() {
    Unk09AC46B0 *b = this;
    Unk089BC368_790 *p = &((Unk089BC368 *)b)->unk790;
    s32 r;
    s32 st;
    s32 out;

    if (cur_id(b->unk29A) == 0x94 || cur_id(b->unk29A) == 0xC4 ||
        cur_id(b->unk29A) == 0xDD) {
        if (b->unk4AE != 0) {
            b->unk35E = 10;
            b->unk2BA = 10;
        }
    }
    if (p->unk4C != 0) {
        p->unk4C = p->unk4C - 1;
    }
    if (b->unk4B9 == 1 && (s32)((b->unk638 & 0x20) != 0) == 1) {
        func_09AD37F8_game_task(this, b->unk570 / 1800);
    }
    r = (u8)func_09AC76C8_game_task(this, &p->unk20);
    if (p->unk5B == 0 && b->unk280 == 0 && b->unk4B9 == 0 &&
        r != 0 && func_09AC9640_game_task(this, 4) == 0) {
        b->unk4BB |= 4;
        p->unk5B = 2;
        b->unk4B6 = 1;
    }
    if (p->unk5B == 1) {
        func_09AB3460_game_task(D_09C121B0_game_task, &p->unk20);
        p->unk5B = 2;
    }
    st = (u8)func_09AC7908_game_task(this, &out);
    switch (st) {
    case 1:
    case 2:
        this->vfunc_88(5, 1, 2);
        break;
    case 5:
        if ((u8)func_08865CB8(this, 4, 1) == 0) {
            this->vfunc_88(4, 1, 2);
            func_09AD3B10_game_task(this, 0);
        }
        break;
    case 6:
        if ((u8)func_08865CB8(this, 4, 1) == 0) {
            func_09AC9A20_game_task(this);
            this->vfunc_88(4, 3, 2);
        }
        break;
    case 7:
        this->vfunc_88(4, 1, 2);
        func_09AD3B10_game_task(this, 0);
        break;
    case 8:
        if ((u8)func_08865CB8(this, 4, 1) == 0) {
            func_09AC9A58_game_task(this);
            this->vfunc_88(0, 12, 2);
        }
        break;
    case 10:
        b->unk4B6 = 0;
        func_09ACC558_game_task(this);
        this->vfunc_88(4, 1, 2);
        break;
    case 12:
    case 13:
        this->vfunc_88(4, 1, 2);
        func_09AD3B10_game_task(this, 0);
        break;
    case 14:
        if (b->unk280 == 2) {
            this->vfunc_88(4, 1, 2);
            func_09AD3B10_game_task(this, 0);
        } else {
            this->vfunc_88(4, 0, 2);
        }
        b->unk4B5 = 0;
        break;
    case 17:
        if (b->unk298 == 4 && b->unk299 == 4) {
            break;
        }
        if (b->unk298 == 4 && b->unk299 == 1) {
            break;
        }
        func_09AD8550_game_task(this);
        this->vfunc_88(4, 4, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 9:
    case 11:
    case 15:
    case 16:
    case 18:
        break;
    }
    if ((u8)st != 0) {
        p->unk4E = 0;
        b->unk4B6 = 0;
        if (p->unk5B == 0) {
            vec_set((Vec *)&p->unk20, b->unk200, b->unk204,
                    b->unk208, 1.0f);
            p->unk20.unk10 = 3000.0f;
            p->unk20.unk18 = b->unk29A;
            p->unk20.unk16 = 1;
            func_09AB34A0_game_task(D_09C121B0_game_task, &p->unk20);
            p->unk5B = 1;
        }
    }
    func_09AD8278_game_task(this);
    func_09AD8248_game_task(this);
    func_09AF7EF0_game_task(this);
    if (b->unk4B7 != 0) {
        func_09AF7EF0_game_task(this);
        b->unk4B7 = 0;
    }
}
