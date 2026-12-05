// @difftest args=esi:ptr,eax:u32,ecx:u32,edx:u32,s0:idx4 ret=u8 campos=a0+0x4:ptr,a0+0x8:ptr,a0+0x10:idx16,a0+0x8:=a0+0x300,a0+0x340:=a0+0x380,a0+0x344:idx1,a0+0x390:=a0+0x400,a0+0x400:idx1 globales=D_004D5730:vobj,D_004D55DC:ptr,D_0073A548:u8 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop|fn_0004E570:eax|fn_001588E0:s0,s1:u8 virtuales=t0 vret=idx4 cases=1500 min=50
/* 0x00056FB0 — initializes the race HUD marker. ESI is the object,
 * EAX/ECX the anchor parameters, EDX the flag mask, and stack argument 0
 * the player index (ret 4). Preserve the neighbouring HUD objects: this
 * object ends at +0x143, not at the offsets used by the former conversion. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*hud_query)(uint32_t self);
uint8_t fn_00056FB0(uint32_t o, uint32_t a, uint32_t b, uint32_t flags, uint32_t player)
{
    XB_COV(237);
    { extern void xb_sin_ent(const char *); xb_sin_ent("fn_00056FB0"); }
    fn_0004E310(player, 2, o, 4, 2, b, a);
    if (U32(U32(o, 4), 0x170) == 2) {
        U32(U32(o, 8), 8) = U32(0x003A59B8, 0);
        U32(U32(o, 8), 0xC) = U32(0x003A59B8, 0);
    }
    fn_0004E570(o);
    U32(o, 0xD0) = player;
    U32(o, 0xC8) = 0x0073A580u + player * 0x27E0u;
    U32(o, 0xCC) = U32(o, 0xC8) + 0x10D0u;
    U8(o, 0x13E) = (flags & 0x10u) != 0x10u;
    U8(o, 0x13F) = (flags & 1u) != 0;
    U8(o, 0x140) = (flags & 2u) == 2u;
    U8(o, 0x141) = (flags & 4u) == 4u;
    U8(o, 0x142) = (flags & 8u) == 8u;
    U8(o, 0x121) = 0;
    uint32_t main = U32(0x004D5730u, 0);
    if (main && U32(main, 0x1BC) == 0x004D55D0u) {
        uint32_t p = U32(0x004D55DCu, 0);
        if (p) {
            U8(o, 0x121) = fn_001588E0(U32(p, 8), U32(p, 0xC));
            main = U32(0x004D5730u, 0);
        }
    }
    uint32_t count = XFNV(hud_query, U32(U32(main, 0), 0x18))(main);
    if (U8(0x0073A548u, 0) || (int32_t)count <= 1) U8(o, 0x140) = 0;
    U32(o, 0x110) = U32(0x003B1A80u, 0);
    const uint32_t zero[] = {0xD4,0xD8,0x108,0x10C,0x114,0x20,0x24,0x28,0xE4,0xDC,0xE0,0x2C};
    for (unsigned i = 0; i < sizeof zero / sizeof zero[0]; ++i) U32(o, zero[i]) = 0;
    for (unsigned i = 0x11C; i <= 0x120; ++i) U8(o, i) = 0;
    U32(o, 0x124) = U32(0x003B1A54u, 0);
    uint32_t owner = U32(o, 8), pool = U32(owner, 0x40), n = U32(pool, 0x10);
    if (n) {
        uint32_t next = U32(n, 0);
        U32(pool, 0x10) = next;
        if (next) U32(next, 4) = 0;
        uint32_t head = U32(owner, 0x44);
        U32(n, 0) = head;
        if (head) U32(head, 4) = n;
        U32(owner, 0x44) = n;
    }
    U32(n, 0x50) = owner;
    uint32_t sprite = n + 8;
    U32(o, 0x30) = sprite;
    U32(sprite, 0) = U32(sprite, 4) = 0;
    for (unsigned i = 8; i < 0x20; i += 4) U32(sprite, i) = U32(0x003B1A4Cu, 0);
    U32(o, 0xB4) = 0;
    U32(o, 0xC0) = 0;
    U16(o, 0xC4) = U16(o, 0x10);
    U32(o, 0x138) = 0;
    U16(o, 0x13C) = 0;
    U32(o, 0x130) = U32(0x003B1AA4u, 0);
    U32(o, 0x134) = 0;
    U32(o, 0x118) = U32(0x003A7D10u, 0);
    return 1;
}
