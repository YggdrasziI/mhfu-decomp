/* unit_09C58FA0: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C58FA0_game_sub.
 */
#include "unk_objects.h"

/* func_09C58FA0_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C2D7B0_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores two bytes, a float, a vector copied from
 * vec (VFPU), a flag set for some kinds (or a byte from the owner), and
 * pushes it at the head of the list at D_09D19760_game_sub + 0x19030
 * (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char pad0C[0x4];
    Vec pos;
    char pad20[0x4];
    u8 unk24;
    char pad25[0x4];
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
    char pad2C[0xE];
    s16 unk3A;
    f32 unk3C;
    u8 unk40;
} Obj;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2D7B0_game_sub(char *);
extern void func_09C56ED8_game_sub(char *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C58FA0_game_sub(char *owner, s16 kind, u8 b24, u8 b29, Vec *vec, f32 f) {
    Obj *o;
    char *w;

    if (owner != 0 && (func_08865BAC((UnkObj_A *)owner) & 0xFF)) {
        o = func_09C2D7B0_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub((char *)o);
            o->unk24 = b24;
            o->unk3C = f;
            vec_copy(&o->pos, vec);
            o->unk29 = b29;
            o->unk40 = 0;
            switch (kind) {
            case 9:
            case 0xB:
            case 0xD:
            case 0xF:
            case 0xA:
            case 0xC:
            case 0xE:
            case 0x10:
            case 0x24:
                o->unk2A = 1;
                break;
            default:
                o->unk2A = 0;
                if (*(u8 *)(owner + 0x1E9) == 1) {
                    o->unk40 = *(u8 *)(owner + 0x1E8);
                }
                break;
            }
            o->unk2B = 0;
            o->unk3A = 0;
            w = D_09D19760_game_sub;
            o->prev = 0;
            o->next = 0;
            if (*(Obj **)(w + 0x19030) != 0) {
                o->next = *(Obj **)(w + 0x19030);
                (*(Obj **)(w + 0x19030))->prev = o;
            }
            *(Obj **)(w + 0x19030) = o;
            (*(s32 *)(w + 0x19034))++;
        }
    }
}
