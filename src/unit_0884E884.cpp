/* unit_0884E884: 0x0884E884-0x0884E998 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_queue.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern s32 func_08903A94(void *, void *, s32);
extern s32 func_08903C64(void *, void *);
extern s32 func_08903E60(void *);
extern s32 func_089040A0(void *, s32, void *);
}

void Unk089BAAA8::func_0884E884(Unk089CC434_4 *arg1) {
    char *temp_s2;
    u8 temp_v1;

    temp_v1 = arg1->unk19;
    temp_s2 = arg1->unk4 + arg1->unkC;
    if ((temp_v1 != 0) && (arg1->unk1A != 0)) {
        func_089040A0(temp_s2, arg1->unk8, unk2FB4C);
        return;
    }
    if (temp_v1 != 0) {
        func_08903E60(unk2FB60);
        func_08903A94(unk2FB60, temp_s2, arg1->unk8);
        return;
    }
    if ((temp_v1 == 0) && (arg1->unk1A == 0)) {
        func_08903A94(unk2FB60, temp_s2, arg1->unk8);
        return;
    }
    func_08903A94(unk2FB60, temp_s2, arg1->unk8);
    func_08903C64(unk2FB60, unk2FB4C);
}
