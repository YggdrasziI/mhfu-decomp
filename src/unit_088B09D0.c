/* unit_088B09D0: 0x088B09D0-0x088B0A58 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B09A4 and unit_088B0A58.
 *
 * When func_088B04B4 accepts arg0, runs request 0xC for it (func_088AE718,
 * reply dropped) and sends event 0 with arg2 / arg3; otherwise sends event
 * 0x8000. Returns 0.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef int s32;

extern s32 func_088B04B4(char *);
extern void func_088AE718(Unk088B21D0_0 *, char *, char *);
extern void func_088B6A08(unsigned short, Unk088B7078_Fn, void *);

s32 func_088B09D0(char *arg0, char *arg1, Unk088B7078_Fn arg2, void *arg3) {
    Unk088B21D0_0 id;

    if (!func_088B04B4(arg0)) {
        func_088B6A08(0x8000, arg2, arg3);
        return 0;
    }
    func_088AE718(&id, arg0, arg1);
    func_088B6A08(0, arg2, arg3);
    return 0;
}
