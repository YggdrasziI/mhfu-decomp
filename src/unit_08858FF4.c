/* unit_08858FF4: 0x08858FF4-0x088590B0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_draw.h"

/* func_08858FF4: display and GE initialisation. */

typedef int s32;
typedef unsigned char u8;

typedef struct {
    void *signal_func;
    void *signal_arg;
    void *finish_func;
    void *finish_arg;
} GeCallbackData;

extern int sceDisplaySetMode(s32, s32, s32);
extern int sceGeEdramSetAddrTranslation(s32);
extern s32 sceGeListEnQueue(char *, void *, s32, void *);
extern int sceGeListSync(s32, s32);
extern int sceGeSetCallback(GeCallbackData *);
extern void func_088592E4(Unk08A62C40 *);
extern void func_08859224(Unk08A62C40 *);
extern void func_08859768(void);
extern char D_0899CD94;
extern u8 D_08A62C45;

void func_08858FF4(Unk08A62C40 *arg0) {
    GeCallbackData cb;

    sceDisplaySetMode(0, 0x1E0, 0x110);
    sceGeEdramSetAddrTranslation(0x400);
    arg0->unk4 = 0;
    func_088592E4(arg0);
    sceGeListSync(sceGeListEnQueue(&D_0899CD94, 0, -1, 0), 0);
    cb.finish_func = func_08859768;
    cb.signal_func = 0;
    cb.signal_arg = 0;
    cb.finish_arg = 0;
    arg0->unk8019C = sceGeSetCallback(&cb);
    func_08859224(arg0);
    func_088592E4(arg0);
    D_08A62C45 = 1;
    arg0->unk801A0 = 0;
}
