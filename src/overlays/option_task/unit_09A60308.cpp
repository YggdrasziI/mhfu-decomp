/* unit_09A60308: 0x09A60308-0x09A60448, overlay option_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A60308_option_task.
 */
#include "unk_task.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09A60308_option_task: copies a 0x14-byte box description from the
 * overlay data to the stack, sets a field of the main state, then draws a
 * text box with a string chosen from a byte of D_089CC438. */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct Box {
    u16 w0;
    u16 w2;
    u16 w4;
    u16 w6;
    u8 b8;
    u8 b9;
    u8 bA;
    u8 bB;
    u16 wC;
    u16 wE;
    u32 l10;
} Box;

extern "C" {
extern u16 D_09A60CA0_option_task;
extern u16 D_09A60CA2_option_task;
extern u16 D_09A60CA4_option_task;
extern u16 D_09A60CA6_option_task;
extern u8 D_09A60CA8_option_task;
extern u8 D_09A60CA9_option_task;
extern u8 D_09A60CAA_option_task;
extern u8 D_09A60CAB_option_task;
extern u16 D_09A60CAC_option_task;
extern u16 D_09A60CAE_option_task;
extern u32 D_09A60CB0_option_task;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089ACF80[];

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_0882FC50(Unk089CBBEC *, Box *, char *, s32);
}

void Unk089BAC0C::func_09A60308_option_task() {
    Box box;
    Unk089CBBEC *st;
    s32 idx;
    s8 mode;

    box.w0 = D_09A60CA0_option_task;
    box.w2 = D_09A60CA2_option_task;
    box.w4 = D_09A60CA4_option_task;
    box.w6 = D_09A60CA6_option_task;
    box.b8 = D_09A60CA8_option_task;
    box.b9 = D_09A60CA9_option_task;
    box.bA = D_09A60CAA_option_task;
    box.bB = D_09A60CAB_option_task;
    box.wC = D_09A60CAC_option_task;
    box.wE = D_09A60CAE_option_task;
    box.l10 = D_09A60CB0_option_task;
    st = D_089CBBEC;
    ((char *)st)[0x534] = 10;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)st);
    box.wE = 0x6A;
    mode = D_089CC438->unk6ADD9;
    if (mode == 2) {
        idx = 8;
    } else if (mode == 3) {
        idx = 9;
    }
    func_0882FC50(D_089CBBEC, &box, func_0885151C(D_089CC438, D_089ACF80[idx]), 0xFF);
}
