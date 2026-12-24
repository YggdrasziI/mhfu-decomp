/* unit_09CA7F28: 0x09CA7F28-0x09CA8098, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA7F28_game_sub.
 */
#include "unk_objects.h"

/* func_09CA7F28_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates two objects with func_09C2FB78_game_sub; each is
 * initialised (func_09C56ED8_game_sub), gets the owner and its index byte;
 * object 0 gets a scale by mode (0..3), object 1 the mode byte; each is
 * pushed at the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034). Field names are hypotheses. */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    char pad10[0x14];
    u8 idx;
    char pad25[0x6];
    u8 mode;
    char pad2C[0x10];
    s32 scale; /* f32 bit pattern */
} Obj;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2FB78_game_sub(char *);
extern void func_09C56ED8_game_sub(char *);

void func_09CA7F28_game_sub(char *owner, s32 mode) {
    s32 i;
    Obj *o;
    char *w;

    if (owner != 0 && (func_08865BAC((UnkObj_A *)owner) & 0xFF)) {
        i = 0;
        do {
            o = func_09C2FB78_game_sub(D_09D19760_game_sub);
            if (o == 0) {
                return;
            }
            func_09C56ED8_game_sub((char *)o);
            o->owner = owner;
            o->idx = i;
            switch (i) {
            case 0:
                switch ((u8)mode) {
                case 0:
                    o->scale = 0x3F4CCCCD;
                    break;
                case 1:
                    o->scale = 0x3F99999A;
                    break;
                case 2:
                    o->scale = 0x3F99999A;
                    break;
                case 3:
                    o->scale = 0x40000000;
                    break;
                }
                break;
            case 1:
                o->mode = mode;
                break;
            }
            w = D_09D19760_game_sub;
            o->prev = 0;
            o->next = 0;
            if (*(Obj **)(w + 0x19030) != 0) {
                o->next = *(Obj **)(w + 0x19030);
                (*(Obj **)(w + 0x19030))->prev = o;
            }
            *(Obj **)(w + 0x19030) = o;
            (*(s32 *)(w + 0x19034))++;
            i++;
        } while (i < 2);
    }
}
