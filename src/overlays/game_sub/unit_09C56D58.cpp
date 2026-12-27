/* unit_09C56D58: 0x09C56D58-0x09C56DA8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C56D58_game_sub.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_singleton.h"

/* No code reads its pointer; no field is known. */
struct Unk09D1A080;
extern Unk09D1A080 *D_09D1A080_game_sub;
struct Unk09D1A080 : public UnkSingleton<Unk09D1A080, &D_09D1A080_game_sub> {
    Unk09D1A080() {}
    ~Unk09D1A080();
};

/* the object, then its pointer */
Unk09D1A080 D_09D1A078_game_sub;
Unk09D1A080 *D_09D1A080_game_sub;

Unk09D1A080::~Unk09D1A080() {
}
