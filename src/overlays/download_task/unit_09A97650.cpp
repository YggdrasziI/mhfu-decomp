/* unit_09A97650: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A97650_download_task.
 */
#include "unk_task.h"
#include "unk_save.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" {
extern u8 D_09BA4D00_download_task;
extern s8 D_09BA4D08_download_task;
extern Unk09A44C60 *D_09A44C60;

extern s32 func_08906E44(s32, char *, s32);
extern void func_08907774(void);
extern s32 func_0890782C(s32, s32);
extern void func_08907B74(s32);
extern void func_088C0084(Unk09A44C60 *);
extern s32 sceUtilityOskUpdate(s32);
extern void func_09A657C0_download_task(void);
extern void func_09A78F18_download_task(s32, f32, f32, f32, f32);
}

/* One frame: the page, then a black cover whose opacity follows D_09BA4D00. */
void Unk089BACA8::func_09A97650_download_task() {
    func_08906E44(0, (char *)this->unk38, 0x50000);
    func_08907B74(7);
    func_09A657C0_download_task();
    if (D_09BA4D00_download_task == 0) {
        this->unk3C -= 0x10;
        if (this->unk3C < 0) {
            this->unk3C = 0;
        }
    } else {
        this->unk3C += 0x10;
        if (this->unk3C > 0xC0) {
            this->unk3C = 0xC0;
        }
    }
    func_09A78F18_download_task((u8)this->unk3C << 24, 0.0f, 0.0f, 480.0f, 272.0f);
    func_08907774();
    func_0890782C(0, 0);
    if (D_09BA4D08_download_task != 0) {
        sceUtilityOskUpdate(2);
        D_09BA4D08_download_task = 0;
    }
    func_088C0084(D_09A44C60);
}
