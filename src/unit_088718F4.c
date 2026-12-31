/* unit_088718F4: 0x088718F4-0x08871B34 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_monsters.h"
#include "unk_files.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0D0 *D_09A4F0D0;

extern s32 func_0887184C(Unk08A62C7C *, s32);
extern Unk08A62C7C_768_0 *func_0886DD3C(Unk08A62C7C *, UnkObj_A *);
extern void func_09AF4050(UnkObj_A *);
extern void func_0886AB7C(Unk08A62C7C *, UnkObj_A *);
extern void func_08871B34(Unk08A62C7C *, UnkObj_A *);
extern void func_09AB2E68(Unk09C121B0 *, s32);
extern void func_0886D2E4(Unk08A62C7C *, u16);
extern void func_09AB46A8(Unk09C121B0 *, u8);
extern void func_088DE3D4(Unk09A4F0D0 *, u32);
extern void *func_088697D4(Unk08A62C7C *, u16, s32, s8);

void func_088718F4(Unk08A62C7C *arg0) {
    s32 i;
    UnkObj_A *obj;
    Unk08A62C7C_768_0 *p;
    s32 *list;

    for (i = 0; i < 20; i++) {
        {
            Unk09C121B0 *base = D_09C121B0_game_task;
            if (i < 0 || i >= 20) {
                obj = 0;
            } else {
                obj = *(UnkObj_A **)(i * 4 + (char *)base + 0x1220);
            }
        }
        if (obj == 0) {
            continue;
        }
        if (func_0887184C(arg0, obj->unk1E8) == 0) {
            continue;
        }
        p = func_0886DD3C(arg0, obj);
        if (p != 0 && p->unk2E != 1) {
            if (obj->unk1E8 == 0x17) {
                func_09AF4050(obj);
            }
            if (obj->unk1D4 >= 2 || obj->unk298 == 5) {
                func_0886AB7C(arg0, obj);
                if (p->unk2E & 4) {
                    p->unk2E = 2;
                    p->unk32 = -1;
                }
            } else {
                p->unk32 = obj->unk2E4;
            }
            p->unk34 = -1;
        }
        func_08871B34(arg0, obj);
        func_09AB2E68(D_09C121B0_game_task, i);
    }
    func_0886D2E4(arg0, D_089CC438->unk6AF0E);
    func_09AB46A8(D_09C121B0_game_task, 0x12);
    func_09AB46A8(D_09C121B0_game_task, 0xA);
    func_09AB46A8(D_09C121B0_game_task, 0x4A);
    func_088DE3D4(D_09A4F0D0, 0x12);
    func_088DE3D4(D_09A4F0D0, 0xA);
    func_088DE3D4(D_09A4F0D0, 0x4A);
    list = func_088697D4(arg0, D_089CC438->unk6AF0E, 0, arg0->unk82);
    if (list == 0) {
        return;
    }
    while (*list != -1) {
        func_09AB46A8(D_09C121B0_game_task, *list);
        func_088DE3D4(D_09A4F0D0, *(u8 *)list);
        list++;
    }
}
