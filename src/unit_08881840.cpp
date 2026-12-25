/* unit_08881840: 0x08881840-0x08881970 (ULES01213)
 *
 * func_08881840: unless the 0x40 virtual method of D_089CC434 (argument 2)
 * returns true, dispatches on the state word at +0x8B94 (1, 6); then,
 * unless the 0x38 virtual method returns true, dispatches on it again
 * (2 to 5).
 *
 * C++: two virtual calls returning an s32 tested as u8.
 */
#include "unk_queue.h"
#include "unk_sound.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CC434 *D_089CC434;

extern void func_088825FC(Unk08A62D8C *);
extern void func_08882750(Unk08A62D8C *);
extern void func_08881A30(Unk08A62D8C *);
extern void func_08881CE0(Unk08A62D8C *);
extern void func_08882014(Unk08A62D8C *);
extern void func_088823B0(Unk08A62D8C *);

void func_08881840(Unk08A62D8C *arg0) {
    if ((u8)D_089CC434->vfunc_40(2) == 0) {
        switch (arg0->unk8B94) {
        case 1:
            func_088825FC(arg0);
            break;
        case 6:
            func_08882750(arg0);
            break;
        }
    }
    if ((u8)D_089CC434->vfunc_38() == 0) {
        switch (arg0->unk8B94) {
        case 2:
            func_08881A30(arg0);
            break;
        case 3:
            func_08881CE0(arg0);
            break;
        case 4:
            func_08882014(arg0);
            break;
        case 5:
            func_088823B0(arg0);
            break;
        case 0:
            break;
        }
    }
}

}
