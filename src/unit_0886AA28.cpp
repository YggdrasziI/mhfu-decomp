/* unit_0886AA28: 0x0886AA28-0x0886AB7C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_stage.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_objects.h"

/* func_0886AA28: same id helpers as unit_08813594 / unit_088CC828, with the D_09CE5008_game_sub
 * test against a flag read from D_09CE4808_game_sub. C++.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern Unk08A631A0 *D_08A631A0;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
}

typedef struct Ent { u16 id; u16 n; s32 off; } Ent;
typedef struct Pt { s32 a; f32 x; f32 y; f32 z; } Pt;

/* An enumeration, not an integer: its conversion to s32 in base_id decides the register
 * of the flag. The third value only makes it 32 bits wide (names and values unknown). */
typedef enum { FLAG_0, FLAG_1, FLAG_FORCE_32 = 0x7FFFFFFF } Flag;

static inline Flag cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808_game_sub[g->unk284] == 0xFFFF) {
        return FLAG_0;
    }
    return FLAG_1;
}

static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(Unk09A4F060 *g, u16 id) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008_game_sub[id]) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    Unk09A4F060 *g = D_09A4F060;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(g, id);
}

extern "C" u8 func_0886AA28(Unk08A62C7C *arg0, Unk09AC46B0 *arg1) {
    s32 base = arg0->unk50;
    Ent *e = (Ent *)(arg0->unk4C->unk20 + base);
    Pt *p;

    while (1) {
        if (e->id == 0xFFFF) {
            return 0;
        }
        if (arg1->unk29A == conv_id(e->id)) {
            break;
        }
        e++;
    }
    p = (Pt *)(e->off + base);
    p += (u16)func_088900C4(D_08A631A0, 0) % e->n;
    arg1->unk1F4 = p->a;
    arg1->unk200.x = p->x;
    arg1->unk200.y = p->y;
    arg1->unk200.z = p->z;
    return 1;
}
