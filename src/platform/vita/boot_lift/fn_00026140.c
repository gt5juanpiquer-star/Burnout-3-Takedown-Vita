// @difftest args=s0:k00500000 ret=u8 calls=fn_000261B0:eax,ecx,ebx,s0:pop|fn_0010E070:s0,s1,s2,esi,edi:pop|fn_00125500:esi,s0,fs1,s2:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x00026140 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern uint32_t fn_000261B0(uint32_t eax, uint32_t ecx, uint32_t a_s0);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint8_t fn_00026140(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 128 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_26140: ;
    /* 26140: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 26141: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 26142: mov esi, dword ptr [esp + 0xc] */
    esi = U32((esp + 0xCu), 0);
    /* 26146: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 26147: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 26149: mov eax, esi */
    eax = esi;
    /* 2614B: call 0x261b0 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_000261B0)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 26150: movsx eax, byte ptr [esi + 0x19bc] */
    eax = SX8(U8((esi + 0x19BCu), 0));
    /* 26157: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 2615A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2615D: mov ebx, dword ptr [ecx + 0x64b73c] */
    ebx = U32((ecx + 0x64B73Cu), 0);
    /* 26163: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 26164: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 26165: push 0x64b098 */
    esp -= 4;
    U32(esp, 0) = 0x64B098u;
    /* 2616A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2616C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2616E: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(U32(esp, 0), U32(esp, 4), U32(esp, 8), esi, edi);
    esp += 12;
    /* 26173: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 26179: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2617C: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2617D: push 0x3e99999a */
    esp -= 4;
    U32(esp, 0) = 0x3E99999Au;
    /* 26182: push 0xa */
    esp -= 4;
    U32(esp, 0) = 0xAu;
    /* 26184: mov esi, ebx */
    esi = ebx;
    /* 26186: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 2618B: mov ebx, dword ptr [ebx + 0xcc4] */
    ebx = U32((ebx + 0xCC4u), 0);
    /* 26191: mov al, byte ptr [ebx + 0x1015] */
    SET_LO8(eax, U8((ebx + 0x1015u), 0));
    /* 26197: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 26198: or al, 0x18 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x18u, 0xFFu, 0x80u));
    /* 2619A: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2619B: mov byte ptr [ebx + 0x1015], al */
    U8((ebx + 0x1015u), 0) = (uint8_t)(LO8(eax));
    /* 261A1: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 261A2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
