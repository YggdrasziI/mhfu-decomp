/* unit_08871BC4: 0x08871BC4-0x08871DCC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_monsters.h"
#include "unk_quest.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09C121B0 *D_09C121B0_game_task;
extern u16 D_09BC8400_game_task[][3];
extern s32 D_089ABD18[][2];

extern char *func_08869774(Unk08A62C7C *, s32);
extern char *func_09AB2958(Unk09C121B0 *, Unk08A62C7C_768_0 *);
extern void func_09AB35F0(Unk09C121B0 *);

void func_08871BC4(Unk08A62C7C *arg0) {
    Unk08A62C7C_768_0 *p;
    Unk09AC46B0 *obj;
    s32 count;
    s32 prev5F4;
    s32 prev1E8;
    s32 prev274;
    s32 x;

    p = (Unk08A62C7C_768_0 *)func_08869774(arg0, 1);
    prev274 = 0;
    prev1E8 = 0;
    prev5F4 = 0;
    count = 0;
    if (p != 0) {
        for (;;) {
            if (p->unk0 < 0) {
                break;
            }
            obj = (Unk09AC46B0 *)func_09AB2958(D_09C121B0_game_task, p);
            if (obj != 0 && p->unk35 != 0) {
                arg0->unk720 = (UnkObj_A *)obj;
                if (D_09BC8400_game_task[obj->unk1E8][0] == D_09BC8400_game_task[prev1E8][0]) {
                    x = obj->unk5F4;
                    prev5F4 = x - prev5F4;
                    if (prev5F4 < 0) {
                        prev5F4 = -prev5F4;
                    }
                    if (prev5F4 < 200) {
                        if (prev274 < obj->unk274) {
                            obj->unk5F4 = x - 200;
                            if (obj->unk5F4 < D_089ABD18[prev1E8][0]) {
                                obj->unk5F4 += 200;
                            }
                        } else if (obj->unk274 < prev274) {
                            obj->unk5F4 = x + 200;
                            if (obj->unk5F4 > D_089ABD18[prev1E8][1]) {
                                obj->unk5F4 -= 200;
                            }
                        } else {
                            obj->unk5F4 = x - 200;
                            if (obj->unk5F4 >= D_089ABD18[prev1E8][0]) {
                                break;
                            }
                            obj->unk5F4 += 200;
                            obj->unk5F4 += 200;
                            if (obj->unk5F4 > D_089ABD18[prev1E8][1]) {
                                obj->unk5F4 -= 200;
                            }
                        }
                    }
                }
            }
            if (count == 0) {
                prev5F4 = obj->unk5F4;
                prev1E8 = obj->unk1E8;
                prev274 = obj->unk274;
                count++;
            }
            p++;
        }
    }
    func_09AB35F0(D_09C121B0_game_task);
}
