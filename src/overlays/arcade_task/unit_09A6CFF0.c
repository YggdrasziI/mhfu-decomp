/* unit_09A6CFF0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CFF0_arcade_task.
 */
#include "unk_pad.h"
#include "unk_text.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_ui.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62C58 *D_08A62C58;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u16 D_089B7ED2;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern char *func_09A6E348_arcade_task(char *, u16);
extern void func_088DB068(Unk09A4F0C4 *);
extern void func_088DB0A0(Unk09A4F0C4 *);
extern void func_088DB338(Unk09A4F0C4 *);
extern void func_088DB39C(Unk09A4F0C4 *);
extern void func_08815964(Unk089CBBE4 *);
extern void func_088607F8(Unk08A62C58 *);

/* Turns and shows the selected character, hides the other ones. */
void func_09A6CFF0_arcade_task(char *arg0) {
    s32 i;
    Unk088CE05C *o;

    *(s32 *)(arg0 + 0x90) += 0x100;
    i = 0;
    do {
        o = func_088DCEBC(D_09A4F0C4, i);
        if (*(s8 *)(arg0 + 0x9A) == i) {
            if (o != 0) {
                o->unk4 &= ~4;
                o->unk1F4 = *(s32 *)(arg0 + 0x90);
            } else if (D_08A631A0->unkF7A554 & 0x10) {
                if (*(u8 *)(arg0 + 0xC4) != 0) {
                    func_08890DE8(D_08A631A8, 0xE, 0xE);
                    func_08827918(D_089CBBEC, 0x96, 0x5A, func_09A6E348_arcade_task(arg0, D_089B7ED2), 0xE, 0x10);
                }
            }
        } else if (o != 0) {
            o->unk4 |= 4;
        }
        i++;
    } while (i <= 4);
    func_088DB068(D_09A4F0C4);
    func_088DB0A0(D_09A4F0C4);
    func_088DB338(D_09A4F0C4);
    func_088DB39C(D_09A4F0C4);
    func_08815964(D_089CBBE4);
    func_088607F8(D_08A62C58);
}
