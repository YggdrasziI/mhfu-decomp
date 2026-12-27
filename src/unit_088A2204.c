/* unit_088A2204: 0x088A2204-0x088A2244 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_atrac3.h"

typedef int s32;

extern char D_09A0D258;
extern void func_088A177C(char *);
extern void func_088A178C(char *);
extern void func_088A2244(Unk09A0D260 *);

void func_088A2204(Unk09A0D260 *arg0) {
    func_088A177C(&D_09A0D258);
    func_088A2244(arg0);
    func_088A178C(&D_09A0D258);
}
