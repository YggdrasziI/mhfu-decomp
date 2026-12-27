/* unit_088188B4: 0x088188B4-0x08818950 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"
#include "unk_ui.h"

/* func_088188B4: draws a Box, then a label from a record. */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Box Box;

extern Unk089CC438 *D_089CC438;
extern u16 D_089AC860;
extern Box D_0893B068;

extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_0881B408(Unk089CBBEC *, char *, s32);
extern char *func_0881ED64(Unk089CBBEC *, char *, u8, char *);
extern s32 func_08830078(Unk089CBBEC *, char *, s16, s16, s32, char *, s32);

void func_088188B4(Unk089CBBEC *arg0) {
    char buf[12];

    func_0882F580(arg0, &D_0893B068, func_0885151C(D_089CC438, D_089AC860),
                  arg0->unk57F, 0xFF, 0);
    func_0881B408(arg0, ((char *)arg0->unk530), 1);
    func_08830078(arg0, func_0881ED64(arg0, buf, arg0->unk57F, ((char *)arg0->unk530)),
                  8, 0x28, arg0->unk582 | 0x100, 0, 1);
}
