/* unit_09A7B7E8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B7E8_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void func_09A7B718_download_task(Unk09B950F0 *);
extern void func_09A80840_download_task(Unk09B950F0 *, u8);
extern void func_09A7AF40_download_task(s32, f32, f32, f32, f32);
extern void func_09A7AFB8_download_task(s32, f32, f32, f32, f32);
extern void func_09A79668_download_task(s32, f32, f32, f32, f32, f32, f32);
extern void func_09A79590_download_task(s32, f32, f32, f32, f32);

void func_09A7B7E8_download_task(Unk09B950F0 *self) {
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;

    switch (self->unk2) {
    case 0x10:
    case 0xF:
        break;
    case 0xD:
        if (self->unk0 != 4) {
            return;
        }
        func_09A7B718_download_task(self);
        if (self->unk5 != 2) {
            return;
        }
        if (self->unk0 == 4) {
            break;
        }
    default:
        return;
    }
    if (self->unk24 > D_09AAD6E0_download_task->unk4 + 480 - D_09AAD6E0_download_task->unk28) {
        return;
    }
    if (self->unk24 < D_09AAD6E0_download_task->unk4 - self->unk30) {
        return;
    }
    if (self->unk28 < D_09AAD6E0_download_task->unk8 - self->unk34) {
        return;
    }
    if (self->unk28 > D_09AAD6E0_download_task->unk8 + 252) {
        return;
    }
    x0 = self->unk24 - D_09AAD6E0_download_task->unk4;
    y0 = self->unk28 - D_09AAD6E0_download_task->unk8;
    x1 = x0 + self->unk30;
    y1 = y0 + self->unk34;
    switch (self->unk2) {
    case 0xD:
        func_09A80840_download_task(self, self->unk6);
        break;
    case 0x10:
        switch (self->unk5) {
        case 1:
            if (self->unk8 == 0) {
                break;
            }
            if (self->unk3C <= 0) {
                if (D_09AAD6E0_download_task->unk14 == -1) {
                    func_09A79590_download_task(0xFFD0D0D0, x0, y0, x0 + (u32)self->unk8, y1);
                    func_09A79590_download_task(0xFFD0D0D0, x0, y0, x1, y0 + (u32)self->unk8);
                } else {
                    func_09A79590_download_task(-1, x0, y0, x0 + (u32)self->unk8, y1);
                    func_09A79590_download_task(-1, x0, y0, x1, y0 + (u32)self->unk8);
                }
                func_09A79590_download_task(0xFF606060, x1 - (u32)self->unk8, y0 + (u32)self->unk8, x1, y1);
                func_09A79590_download_task(0xFF606060, x0 + (u32)self->unk8, y1 - (u32)self->unk8, x1, y1);
                func_09A79668_download_task(0xFF606060, x0, y1, x0 + (u32)self->unk8, y1, x0 + (u32)self->unk8, y1 - (u32)self->unk8);
                func_09A79668_download_task(0xFF606060, x1, y0, x1, y0 + (u32)self->unk8, x1 - (u32)self->unk8, y0 + (u32)self->unk8);
            } else {
                func_09A79590_download_task(self->unk3C | 0xFF000000, x0, y0, x0 + (u32)self->unk8, y1);
                func_09A79590_download_task(self->unk3C | 0xFF000000, x0, y0, x1, y0 + (u32)self->unk8);
                func_09A79590_download_task(self->unk3C | 0xFF000000, x1 - (u32)self->unk8 - 1.0f, y0 + (u32)self->unk8, x1, y1);
                func_09A79590_download_task(self->unk3C | 0xFF000000, x0 + (u32)self->unk8, y1 - (u32)self->unk8 - 1.0f, x1, y1);
            }
            break;
        case 2:
            if (self->unk3C >= 0) {
                func_09A79590_download_task(self->unk3C | 0xFF000000, x0, y0, x1, y1);
            }
            return;
        }
        break;
    case 0xF:
        if (self->unk3C >= 0) {
            func_09A79590_download_task(self->unk3C | 0xFF000000, x0, y0, x1, y1);
        }
        if (self->unk8 != 0) {
            func_09A7AFB8_download_task(0xFF606060, x0, y0, x1, y0);
            func_09A7AF40_download_task(0xFF606060, x0, y0, x0, y1);
            if (D_09AAD6E0_download_task->unk14 == -1) {
                func_09A7AF40_download_task(0xFFD0D0D0, x1, y0, x1, y1);
                func_09A7AFB8_download_task(0xFFD0D0D0, x0, y1, x1, y1);
            } else {
                func_09A7AF40_download_task(-1, x1, y0, x1, y1 - 1.0f);
                func_09A7AFB8_download_task(-1, x0, y1 - 1.0f, x1, y1 - 1.0f);
            }
        }
        break;
    }
}
