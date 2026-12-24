/* unit_09A60F50: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A60F50_edit_task.
 */
#include "unk_parts.h"
#include "unk_sound.h"

/* Waits for the end of the on-screen keyboard, copies the typed name and goes
 * back to the previous step (+0x4, pointer to member function). */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    void func_09A60190_edit_task();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk08A62C60 *D_08A62C60;
extern Unk08A62D8C *D_08A62D8C;

extern void *memcpy(void *, const void *, u32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A61E28_edit_task(char *, u8);

void func_09A60F50_edit_task(char *arg0) {
    if (D_08A62C60->unk74 == 0) {
        memcpy(arg0 + 0x7E, arg0 + 0x6C, 0x12);
        {
            PMF pm = &C::func_09A60190_edit_task;

            if (pm) {
                *(PMF *)(arg0 + 0x4) = pm;
            }
        }
        if (D_08A62C60->unk40.unk2C == 2) {
            func_08883988(D_08A62D8C, 0, 0x18, 0, 0, 0, 0, 0, 0);
        }
    }
    func_09A61E28_edit_task(arg0, 1);
}

}
