/* unit_0884DBB8: 0x0884DBB8-0x0884DE34 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"
#include "unk_queue.h"
#include "unk_pad.h"
#include "unk_save.h"

/* func_0884DBB8: 0x0884DBB8-0x0884DE34 (ULES01213)
 *
 * The first D_089CC438 read goes through a volatile access: the original
 * reloads the global there instead of reusing the cached copy.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A44C60 *D_09A44C60;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C64 *D_08A62C64;
extern char D_089CC020[];
extern char D_0899A170[];

extern char *func_08851680(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_088BFEF8(Unk09A44C60 *, char *);
extern void func_088B8A58(Unk089CC434 *);

void func_0884DBB8(Unk089CC434 *arg0) {
    char *p;
    s32 msg;
    s32 sub;
    char *a;

    switch (arg0->unk2FBE4) {
    case 0:
        p = (char *)D_09A44C60;
        if (*(u8 *)(p + 0x970) == 0 && *(u8 *)(p + 0x971) == 0 &&
            arg0->unk2FBE0 != 0) {
            D_089CC438->unk6ADDE = 0;
            if (arg0->unk2FBDC != 0) {
                switch (arg0->unk2FBE0) {
                case 1: sub = 0x41; msg = 0x40; break;
                case 2: sub = 0x42; msg = 0x40; break;
                case 3: sub = 0x43; msg = 0x40; break;
                case 4: sub = 0; msg = 0x40; break;
                case 5: sub = 0x45; msg = 0x44; break;
                case 6: sub = 0x46; msg = 0x44; break;
                case 7: sub = 0x47; msg = 0x44; break;
                case 8: sub = 0; msg = 0x44; break;
                case 9: sub = 0x45; msg = 0x48; break;
                case 10: sub = 0x46; msg = 0x48; break;
                case 11: sub = 0x47; msg = 0x48; break;
                case 12: sub = 0; msg = 0x48; break;
                }
                p = (char *)D_089CC438;
                if (*(u8 *)(p + 0x480) != 0 && msg == 0x44) {
                    msg = 0x65;
                }
                if (sub != 0) {
                    a = func_08851680((Unk089CC438 *)(*(char * volatile *)&(char *)D_089CC438), msg);
                    sprintf(D_089CC020, a, func_08851680((Unk089CC438 *)p, sub));
                } else {
                    sprintf(D_089CC020, func_08851680((Unk089CC438 *)p, msg), D_0899A170);
                }
                func_088BFEF8(D_09A44C60, D_089CC020);
                D_08A62C64->unk17 = 1;
                (arg0->unk2FBE4)++;
            }
        }
        break;
    case 1:
        if (D_09A44C60->unk971 == 0) {
            arg0->unk2FBE4 = 0;
            arg0->unk2FBE0 = 0;
            D_08A62C64->unk17 = 0;
        }
        break;
    }
    func_088B8A58(arg0);
}
