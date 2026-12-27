/* unit_0889FB94: 0x0889FB94-0x0889FD08 (ULES01213) */

#include "unk_snddrv.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09A0C838 *func_0889F4BC(void);
extern Unk09A0C838 *func_0889F4F0(void);
extern void func_088A0A9C(Unk09A0C838_38 *);
extern u32 func_088A3554(void);
extern s32 func_0889FD08(Unk09A0C838 *);
extern void func_088A42F0(Unk09A0E3CC *);
extern u32 func_088A3560(void);
extern s32 func_088A00B0(Unk09A0C838 *);
extern s32 func_088A00D0(void);

s32 func_0889FB94(void) {
    Unk09A0C838 *obj;
    u32 v;

    for (obj = func_0889F4BC(); obj != 0; obj = func_0889F4F0()) {
        obj->unk4++;
        obj->unkC = (obj->unkC > 16) ? obj->unkC - 16 : 0;
        func_088A0A9C(&obj->unk38);
        func_088A0A9C(&obj->unk40);
        if (obj->unk0 == 1 && obj->unk10->unk4 == 0) {
            v = obj->unk10->unk0;
            if (v != func_088A3554()) {
                obj->unk0 = 2;
                obj->unk10->unk4 = 1;
            }
            continue;
        }
        if (obj->unk0 != 0 && obj->unk0 != 7) {
            func_0889FD08(obj);
        }
        if (obj->unk8 != 0 && obj->unk8 < obj->unk4) {
            obj->unk0 = 3;
        }
        if (obj->unk0 == 4) {
            obj->unk0 = 3;
        }
        if (obj->unk0 == 3) {
            func_088A42F0(obj->unk10);
            obj->unk0 = 5;
        }
        if (obj->unk10->unk8 & func_088A3560()) {
            func_088A00B0(obj);
            obj->unk0 = 7;
        }
    }
    func_088A00D0();
    return 0;
}
