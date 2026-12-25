/* unit_09ABB558: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABB558_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern void func_08864554(UnkObj_A *);
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_09ABE318_lobby_task(UnkObj_A *);

void func_09ABB558_lobby_task(char *self) {
    func_08864554((UnkObj_A *)self);
    func_08865ADC((UnkObj_A *)self, 0, 0, 0);
    *(u8 *)(self + 0x482) = 0;
    *(u8 *)(self + 0x483) = 0;
    *(u8 *)(self + 0x48F) = 0;
    *(u8 *)(self + 0x48E) = 0;
    *(u8 *)(self + 0x48D) = 0;
    *(u8 *)(self + 0x48C) = 0;
    *(s16 *)(self + 0x4D0) = 0;
    *(s16 *)(self + 0x4D6) = 0;
    *(f32 *)(self + 0x4D8) = 0.0f;
    *(f32 *)(self + 0x4DC) = 0.0f;
    *(u8 *)(self + 0x4EA) = 0;
    *(u8 *)(self + 0x4EB) = 0;
    *(u8 *)(self + 0x4EE) = 0;
    *(s16 *)(self + 0x4F0) = 0;
    *(s16 *)(self + 0x4F2) = 0;
    *(s16 *)(self + 0x4F4) = 0;
    *(s16 *)(self + 0x4F6) = 0;
    *(u16 *)(self + 0x4FE) = 0xFFFF;
    *(s16 *)(self + 0x4FC) = 0;
    *(s16 *)(self + 0x500) = 0;
    *(s16 *)(self + 0x506) = 0;
    *(u8 *)(self + 0x485) = 0;
    func_09ABE318_lobby_task((UnkObj_A *)self);
    *(s32 *)(self + 0x1C0) = 7;
}
