/* unit_09BB5DD8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB5DD8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern s32 func_09AA5EB0_game_task(UnkObj_A *);
extern void func_09BB67C8_game_task(Unk09A652A0 *, s32);
extern u8 func_09BB6A68_game_task(Unk09A652A0 *);
extern void func_09BB6C10_game_task(char *);
extern void func_09BB6C40_game_task(char *);

static inline bool is_self(Unk09A652A0 *p) {
    return p->unk1E6 == D_089CC438->unk28;
}

void func_09BB5DD8_game_task(Unk09A652A0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_088D5C74((UnkObj_A *)p, 0x3F1, 4, 0);
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        func_08865A64((UnkObj_A *)p, 0x2001000);
        p->unk414 = 0;
        func_09BB6C10_game_task((char *)p);
        break;
    case 1:
    default:
        func_09BB6C10_game_task((char *)p);
        if (is_self(p) == 1) {
            if (func_09AA5EB0_game_task((UnkObj_A *)p) == 0) {
                func_09A67778_game_task((UnkObj_A *)p, 1, 9, 4);
            } else if (p->unk1124 != 2 || p->unk55A <= 0) {
                if (func_09BB6A68_game_task(p) == 0) {
                    func_09BB6C40_game_task((char *)p);
                    func_09A67778_game_task((UnkObj_A *)p, 1, 0xE, 4);
                } else {
                    func_09BB6C40_game_task((char *)p);
                    func_09A67778_game_task((UnkObj_A *)p, 1, 0, 4);
                }
            } else {
                func_09BB67C8_game_task(p, 0);
            }
        }
        break;
    }
}

}
