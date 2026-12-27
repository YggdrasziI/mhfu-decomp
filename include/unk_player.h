#ifndef UNK_PLAYER_H
#define UNK_PLAYER_H

#include "unk_objects.h"
#include "unk_singleton.h"

/* Object of D_09A4F0C4, the six characters that use the player slots of Unk089CC438 (roles read from
 * the code that uses it). It is a static object at 0x09A4F07C; the next variable is D_09A4F0C4, at
 * + 0x48. Constructor func_088DAF18, destructor func_088DCEEC. */
#ifdef __cplusplus
struct Unk09A4F0C4;
extern "C" Unk09A4F0C4 *D_09A4F0C4;
struct Unk09A4F0C4 : public UnkSingleton<Unk09A4F0C4, &D_09A4F0C4> {
    Unk09A4F0C4(); /* func_088DAF18 */
    ~Unk09A4F0C4(); /* func_088DCEEC */
    void func_088DAFC8();
    void func_088DB1C0();
    void func_088DB250();
    /* 0x0 */ void (Unk09A4F0C4::*unk0)(); /* the function that runs, called by func_088DB068 */
#else
typedef struct Unk09A4F0C4 {
    /* 0x0 */ int unk0[3]; /* pointer to member function, called by func_088DB068 */
#endif
    /* 0xC */ Unk088CE05C *unkC[6]; /* returned by func_088DCEBC, NULL for none */
    /* 0x24 */ int unk24[6]; /* step of the loading of each one */
    /* 0x3C */ int unk3C; /* index of the one being loaded */
    /* 0x40 */ char *unk40; /* file, read by func_088D6108 */
    /* 0x44 */ int unk44;
#ifdef __cplusplus
};
#else
} Unk09A4F0C4;
#endif

#endif
