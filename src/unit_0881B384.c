/* unit_0881B384: 0x0881B384-0x0881B408 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_0881B384: draws the name text of an entry at (x, y). */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 unk0;
    u8 kind;
    u16 id;
} Item;

extern Unk08A62C54 *D_08A62C54;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC8AC[];
extern char D_08938478[];

extern u8 func_0885CD18(Unk08A62C54 *, u8, u16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

void func_0881B384(Unk089CBBEC *arg0, s16 x, s16 y, Item *it)
{
    func_08891474(D_08A631A8, x, y, D_08938478,
                  func_0885151C(D_089CC438,
                                D_089AC8AC[func_0885CD18(D_08A62C54, it->kind, it->id)]));
}
