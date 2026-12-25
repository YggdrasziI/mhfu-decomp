/* unit_09BB0B50: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB0B50_game_task.
 * Owns the initial values of two local arrays, 0x09C0BC00 (4 bytes) and 0x09C0BC08 (4 bytes).
 */
#include "unk_task.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A44C5C *D_09A44C5C;
extern u16 D_089B55A4[];
extern u8 D_09C0BBF8_game_task[];
extern char D_09C0BC10_game_task[];
extern char D_09C0BC18_game_task[];
extern char D_09C0BC28_game_task[];
extern u8 D_09C0BC38_game_task[][4];
extern int sprintf(char *, char *, ...);
extern char *func_09A63198_game_task(Unk09A44C5C *, s32);
extern u8 func_08830850(Unk089CBBEC *, char *);

void func_09BB0B50_game_task(char *o, u8 id) {
    u8 a[4] = {0xE2, 0x99, 0xAA, 0};
    u8 b[4] = {0xEF, 0xBC, 0x9A, 0};
    char buf[256];
    s32 i;
    u8 *p;
    u8 n;

    if ((s32)(*(u16 *)(o + 0x1E6) == D_089CC438->unk28) != 0) {
        n = *(u8 *)(o + 0x5F1) & 0x3F;
        sprintf(buf, D_09C0BC10_game_task);
        i = 3;
        p = &D_09C0BC38_game_task[n][3];
        for (; i >= 0; i--, p--) {
            u8 c;

            if ((c = *p) != 0) {
                if (!((s32)c & 0x80)) {
                    sprintf(buf, D_09C0BC18_game_task, buf, D_09C0BBF8_game_task[c], a);
                }
            }
        }
        sprintf(buf, D_09C0BC28_game_task, buf, b, func_09A63198_game_task(D_09A44C5C, D_089B55A4[id]));
        func_08830850(D_089CBBEC, buf);
    }
}
