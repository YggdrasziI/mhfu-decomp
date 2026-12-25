/* unit_09AF3FC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF3FC8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_draw.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[3];
    u8 step;
    char pad29[2];
    u8 b2B;
    char *mdl;
    char *tex;
    char pad34[4];
    s16 h38;
    s16 h3A;
    char pad3C[8];
    char *node;
    u32 flags;
    char pad4C[12];
    char pad58[8];
    u16 part;
    u16 life;
    char pad64[12];
    Vec base;
    Vec speed;
    Vec turn;
    Vec ang;
    Vec scale;
    char *scaleKeys;
    char *colKeys;
} Obj;

extern Unk089CBFFC *D_089CBFFC;
extern Unk09CFB898 *D_09CFB898;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern s32 func_09C1C108(Unk09CFB898 *);

void func_09AF3FC8_lobby_task(Obj *o) {
    if (o->kind != 1 || func_09C1C108(D_09CFB898) != 6) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)o->node, o->node + 0x10, 0);
    }
}
