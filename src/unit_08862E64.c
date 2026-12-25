/* unit_08862E64: 0x08862E64-0x08862FE0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_08862E64: writes GE commands for a flag word. */

#include "unk_model.h"

#include "unk_model.h"

typedef unsigned int u32;

extern u32 *D_089CC000;

void func_08862E64(UnkObj_A_50_C *arg0) {
    if (arg0->unk0 & 0x80000000) {
        if (arg0->unk0 & 1) {
            *D_089CC000 = 0x17000001;
            D_089CC000++;
        } else {
            *D_089CC000 = 0x17000000;
            D_089CC000++;
        }
        if (arg0->unk0 & 2) {
            *D_089CC000 = 0x1F000001;
            D_089CC000++;
        } else {
            *D_089CC000 = 0x1F000000;
            D_089CC000++;
        }
        if (arg0->unk0 & 4) {
            *D_089CC000 = 0x21000001;
            D_089CC000++;
            *D_089CC000 = arg0->unk4;
            D_089CC000++;
            if (arg0->unk4 == 0xDF0000A2) {
                *D_089CC000 = 0x27000001;
                D_089CC000++;
                *D_089CC000 = 0xD8000003;
                D_089CC000++;
                *D_089CC000 = 0xD9000000;
                D_089CC000++;
            }
        }
    }
}
