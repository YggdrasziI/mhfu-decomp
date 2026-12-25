/* unit_09D632A0: module stage097 (ULES01213)
 * Bounds (hypothesis): one function, func_09D632A0_stage097.
 */
#include "unk_stage.h"
#include "unk_quest.h"

typedef int s32;
typedef unsigned char u8;

extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F060 *D_09A4F060;
extern char D_09D63670_stage097[];
extern char D_09D63680_stage097[];
extern char D_09D636E0_stage097[];

extern s32 func_08872E2C(Unk08A62C7C *, s32);
extern void func_088C3948(Unk09A4F060 *, s32, char *, s32, s32, char *, s32);
extern void func_088C3C54(Unk09A4F060 *, s32, s32, char *, s32, s32, s32, s32, unsigned short, char *, char *);
extern void func_088CB004(char *);

void func_09D632A0_stage097(char *arg0) {
    if (*(u8 *)(arg0 + 0x460) == 0) {
        if ((u8)func_08872E2C(D_08A62C7C, 0) != 1) {
            goto end;
        }
        func_088C3948(D_09A4F060, 3, D_09D63670_stage097, 0xD, 0x10, D_09D63680_stage097, 0xC8);
        func_088C3C54(D_09A4F060, 1, 0xA4, D_09D636E0_stage097, 7, 0xC, 0, 0x100, 0, 0, 0);
        *(u8 *)(arg0 + 0x460) = 1;
    }
end:
    func_088CB004(arg0);
}
