/* unit_09AB7758: 0x09AB7758-0x09AB8934, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB7758_game_task.
 */
#include "unk_objects.h"

/* func_09AB7758_game_task: skips one command of a byte stream: switch on
 * the command byte, each command advances the pointer by the size of its
 * operands (some sizes depend on a following type byte). Returns the
 * pointer past the command. */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern void func_09AB6678_game_task(Unk09AC46B0 *, u8 *);

u8 *func_09AB7758_game_task(Unk09AC46B0 *a, u8 *p)
{
    func_09AB6678_game_task(a, p);
    if (*p != 0) {
        func_09AB6678_game_task(a, p + 1);
    }
    switch (*p) {
    case 0x1: p += 2; break;
    case 0x2: p += 2; break;
    case 0x3: p += 2; break;
    case 0x4: p += 1; break;
    case 0x5: p += 4; break;
    case 0x6: if (p[1] == 3) { p += 5; } else { p += 4; } break;
    case 0x7: p += 2; break;
    case 0x8: p += 2; break;
    case 0x1F: p += 2; break;
    case 0x9: p += 2; break;
    case 0xA: p += 2; break;
    case 0xB:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0xC: p += 3; break;
    case 0xD: p += 2; break;
    case 0xE:
        p++;
        switch (*p) {
        case 0x0: p += 3; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0xF: p += 6; break;
    case 0x10: p += 1; break;
    case 0x11: p += 1; break;
    case 0x12: p += 1; break;
    case 0x13: p += 1; break;
    case 0x14:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x15:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 2; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x16: p += 2; break;
    case 0x17: p += 5; break;
    case 0x18: p += 1; break;
    case 0x19: p += 1; break;
    case 0x1A: p += 3; break;
    case 0x1B:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x1C:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x1D:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x1E: p += 1; break;
    case 0x20:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x21:
        p++;
        switch (*p) {
        case 0x0: p += 1; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x22:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x36:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x24:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: p += 1; break;
        }
        break;
    case 0x25: p += 1; break;
    case 0x26: p += 2; break;
    case 0x27:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x28: p += 2; break;
    case 0x29: p += 2; break;
    case 0x2A: p += 2; break;
    case 0x2B:
        p++;
        switch (*p) {
        case 0x0: p += 3; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x2C: case 0x70:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x2D: p += 1; break;
    case 0x2E: p += 2; break;
    case 0x2F: p += 2; break;
    case 0x30: p += 1; break;
    case 0x31: p += 1; break;
    case 0x32:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x33:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x34:
        p++;
        switch (*p) {
        case 0x0: p += 3; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x35: p += 2; break;
    case 0x38: p += 2; break;
    case 0x39: p += 2; break;
    case 0x3A: p += 2; break;
    case 0x3B: p += 2; break;
    case 0x3C: p += 2; break;
    case 0x3D:
        p++;
        switch (*p) {
        case 0x0: p += 3; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x3E:
        p++;
        switch (*p) {
        case 0x0: p += 3;
        case 0x1: p += 3; break;
        case 0x2: case 0x3: p += 1; break;
        }
        break;
    case 0x3F: p += 4; break;
    case 0x40: p += 2; break;
    case 0x41: p += 2; break;
    case 0x42:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x69:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x43: p += 2; break;
    case 0x44: p += 2; break;
    case 0x45: p += 2; break;
    case 0x46:
        p++;
        switch (*p) {
        case 0x0: p += 3; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x47: p += 2; break;
    case 0x48: p += 2; break;
    case 0x49: p += 2; break;
    case 0x4A: p += 2; break;
    case 0x4B: p += 1; break;
    case 0x4C: p += 1; break;
    case 0x4D: p += 1; break;
    case 0x4E: case 0x4F: case 0x50: p += 2; break;
    case 0x51: p += 2; break;
    case 0x52: p += 1; break;
    case 0x53: p += 1; break;
    case 0x54: p += 2; break;
    case 0x55: p += 2; break;
    case 0x56:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x57:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x58: p += 1; break;
    case 0x59: p += 2; break;
    case 0x5A:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x5B: p += 2; break;
    case 0x5C: p += 2; break;
    case 0x5D: p += 2; break;
    case 0x5E:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x5F: p += 1; break;
    case 0x60: p += 2; break;
    case 0x61: p += 1; break;
    case 0x62: p += 2; break;
    case 0x63:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x64:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x65: p += 1; break;
    case 0x66: p += 2; break;
    case 0x67: p += 2; break;
    case 0x68: p += 1; break;
    case 0x80:
        p++;
        switch (*p) {
        case 0x0: p += 3;
        case 0x1: case 0x2: case 0x3: case 0x4: case 0x5: case 0x6: case 0x7: case 0x8: case 0x9: case 0xA: case 0xB: case 0xC: case 0xD: p += 2; break;
        case 0xFF: p += 1; break;
        }
        break;
    case 0x85:
        p++;
        switch (*p) {
        case 0x0: p += 4;
        case 0x1: case 0x2: case 0x3: case 0x4: case 0x5: case 0x6: case 0x7: case 0x8: case 0x9: case 0xA: case 0xB: case 0xC: case 0xD: p += 2; break;
        case 0xFF: p += 1; break;
        }
        break;
    case 0x81: p += 2; break;
    case 0x82: p += 3; break;
    case 0x83:
        p++;
        switch (*p) {
        case 0x0: p += 4; break;
        case 0x1: case 0x2: case 0x3: case 0x4: case 0x5: case 0xFF: p += 1; break;
        }
        break;
    case 0x84: case 0x7B: p += 1; break;
    case 0x86: p += 3; break;
    case 0x87:
        p++;
        switch (*p) {
        case 0x0: p += 3; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0xFF: p += 2; break;
    case 0x90: p += 2; break;
    case 0x91: case 0x99: p += 2; break;
    case 0x92: case 0x93: p += 1; break;
    case 0x94:
        p++;
        switch (*p++) {
        case 0x0: p += 2;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x71:
        p++;
        switch (*p) {
        case 0x0: p += 2; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x75:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x76:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x77: p += 2; break;
    case 0x78:
        p++;
        switch (*p) {
        case 0x0: p += 3; break;
        case 0x1: case 0x2: p += 1; break;
        }
        break;
    case 0x79:
        p++;
        switch (*p++) {
        case 0x0: p += 4;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x7A:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    case 0x7C: p += 2; break;
    case 0x7D: p += 2; break;
    case 0x7E:
        p++;
        switch (*p++) {
        case 0x0: p += 3;
        case 0x1: p += 1; break;
        case 0x2: case 0x3: break;
        }
        break;
    }
    return p;
}
