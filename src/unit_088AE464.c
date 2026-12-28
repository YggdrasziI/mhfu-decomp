/* unit_088AE464: 0x088AE464-0x088AE4A0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef int s32;

extern Unk09A1FDE0 D_09A1FDE0;
extern char D_09A202D0;
extern int func_088AB028(char *);
extern void func_088ACD38(void);

void func_088AE464(Unk088B48A4_0 *arg0) {
    arg0->unk22 = (u8) (arg0->unk22 + 1);
    func_088AB028(&D_09A202D0);
    func_088ACD38();
    D_09A1FDE0.unk4E8 = 0;
}
