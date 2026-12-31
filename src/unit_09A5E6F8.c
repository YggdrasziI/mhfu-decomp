/* unit_09A5E6F8: 0x09A5E6F8-0x09A5F1A0 (ULES01213), .bss
 *
 * Variables of several units (hypothesis on the bounds): two buffers of the text messages,
 * the state of the graphics library, its memory pools, the lists of the C++ runtime. The
 * last ones before the overlay area (0x09A5F200).
 */
#include "unk_displist.h"

struct Pool; /* unk_image.h */

/* func_0890C2D8: destructors of the global objects */
typedef struct DtorChain {
    struct DtorChain *next;
    void (*dtor)(void *, int);
    void *obj;
} DtorChain;

/* func_0890DB28: tables of the exceptions of a module */
typedef struct {
    void *unk0;
    void *unk4;
} Pair;

/* the last one first: the compiler lays them out in the reverse order */
Pair D_09A5F120[16] __attribute__((aligned(16)));
int __ptmf_null[3]; /* null pointer to member of the C++ runtime (name of the compiler) */
DtorChain *D_09A5F110;
struct Pool *D_09A5F104[3];
struct Pool *D_09A5F0F8[3];
char D_09A5ECF8[0x400]; /* stack of the display list (D_08932F44) */
Swap D_09A5ECE8;
Ctx D_09A5E7B0;
Sig D_09A5E780;
char D_09A5E71C[0x64]; /* func_088F1664, 0x62 bytes used */
char D_09A5E6F8[0x24]; /* func_088F012C, 0x22 bytes used */
