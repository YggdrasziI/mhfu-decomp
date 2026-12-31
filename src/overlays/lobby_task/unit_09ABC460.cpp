/* unit_09ABC460: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABC460_lobby_task.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09D1A060 *D_09D1A060_game_sub;

extern void func_09ABD270_lobby_task(UnkObj_A *);
extern void func_09ABD2E0_lobby_task(UnkObj_A *);
extern void func_09ABEA68_lobby_task(UnkObj_A *);
extern void func_09ABD318_lobby_task(UnkObj_A *);
extern void func_09ABDBC8_lobby_task(UnkObj_A *);
extern void func_09ABD4E8_lobby_task(UnkObj_A *);
extern void func_09ABD190_lobby_task(UnkObj_A *);
extern void func_09C3ED98(Unk09D1A060 *, UnkObj_A *, char *, char *, char *, char *);
void func_09ABC460_lobby_task(Unk089BB034 *self);
}

void func_09ABC460_lobby_task(Unk089BB034 *self) {
    self->unk2BA = 10;
    func_09ABD270_lobby_task(self);
    func_09ABD2E0_lobby_task(self);
    self->unk210.x = self->unk200.x;
    self->unk210.y = self->unk200.y;
    self->unk210.z = self->unk200.z;
    self->unk210.w = self->unk200.w;
    func_09ABEA68_lobby_task(self);
    func_09ABD318_lobby_task(self);
    if ((self->unk4E9 & 2) == 0) {
        self->unk80.unk10[0].unk4 = 2.0f * self->unk488;
        self->unk80.unk10[1].unk4 = 2.0f * self->unk488;
        self->unk80.unk10[2].unk4 = 2.0f * self->unk488;
        self->unk80.unk10[3].unk4 = 2.0f * self->unk488;
    }
    func_09ABDBC8_lobby_task(self);
    func_09ABD4E8_lobby_task(self);
    func_09ABD190_lobby_task(self);
    if ((self->unk4E9 & 1) == 0) {
        func_09C3ED98(D_09D1A060_game_sub, self, (char *)&self->unk200, ((char *)&self->unk290), (char *)&self->unk2CC, (char *)&self->unk2A0);
        if (self->unk280 != 2) {
            self->unk200.y = self->unk2CC;
        }
    }
}
