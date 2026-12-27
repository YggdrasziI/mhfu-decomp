/* unit_09AEF468: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEF468_lobby_task.
 * Same code as func_0884B234 (src/unit_0884B234.c) with other symbols.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_singleton.h"

/* Nothing but its destructor reads its pointer; the size is the place of the pointer. */
struct Unk09B23B10;
extern "C" Unk09B23B10 *D_09B23B10_lobby_task;
struct Unk09B23B10 : public UnkSingleton<Unk09B23B10, &D_09B23B10_lobby_task> {
    Unk09B23B10() {}
    ~Unk09B23B10();
    char pad0[0x60];
};

/* the object, then its pointer */
Unk09B23B10 D_09B23AB0_lobby_task;
Unk09B23B10 *D_09B23B10_lobby_task;

Unk09B23B10::~Unk09B23B10() {
}
