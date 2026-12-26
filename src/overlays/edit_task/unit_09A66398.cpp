/* unit_09A66398: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66398_edit_task.
 */
#include "unk_classes.h"

/* Same shape as func_08864554 (src/unit_08864554.c), with a pointer to a
 * virtual member {0, 0x38, 0} (vtable slot 0x38). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void *memset(void *, s32, u32);
extern void func_088626E4(char *);

void Unk089BAEFC::func_09A66398_edit_task() {
    void (UnkObj_A::*pm)();

    func_088626E4((char *)this);
    memset((char *)this + 0x1F0, 0, 0x10);
    *(u16 *)((char *)this + 0x320) = 0;
    memset((char *)&this->unk200, 0, 0x10);
    memset((char *)&this->unk210, 0, 0x10);
    *(s32 *)&this->unk220.z = 0x3F800000;
    *(s32 *)&this->unk220.y = 0x3F800000;
    *(s32 *)&this->unk220.x = 0x3F800000;
    this->unk32A = 0;
    this->unk328 = 0;
    this->unk326 = 0;
    this->unk324 = 0;
    this->unk2AC = -1;
    this->unk2B0 = -1;
    this->unk2B4 = -1;
    this->unk230 = 0xFF;
    this->unk482 = 0;
    this->unk483 = 0;
    this->unk484 = 0;
    *(s32 *)this->unk488 = 0xFFFFFF;
    pm = &UnkObj_A::vfunc_38;
    if (pm) {
        this->unk3FC = pm;
    }
}
}
