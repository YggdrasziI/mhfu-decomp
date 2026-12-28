/* unit_088AE598: 0x088AE598-0x088AE610 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"
#include "unk_net.h"

typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

extern Unk09A2851C D_09A2851C;
extern Unk088AFE78_r *func_088AFE78(void);
extern void func_088AFE90(Unk088AFE78_r *, u16);
extern void func_088AFFD0(Unk088AFE78_r *);
extern void func_088B00DC(Unk088AFE78_r *, char *, u16);
extern int func_088B012C(Unk088AFE78_r *);
extern void func_088B01BC(u8, char *);
extern void func_088B0284(Unk088AFE78_r *, Unk09A291BC *);

void func_088AE598(char *arg0) {
    Unk088AFE78_r *temp_s0;

    temp_s0 = func_088AFE78();
    func_088B01BC(0, 0);
    func_088AFE90(temp_s0, 0xA);
    func_088B0284(temp_s0, &D_09A2851C.unk360.unk8);
    func_088B00DC(temp_s0, arg0, ((Unk088B099C_0 *) arg0)->unk300);
    func_088AFFD0(temp_s0);
    func_088B012C(temp_s0);
}
