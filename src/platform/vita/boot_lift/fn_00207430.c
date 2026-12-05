// @difftest args=s0:ptr,s1:u32,s2:ptr,s3:u32,s4:ptr,s5:u32 ret=u32 calls=fn_00205FC0:eax,s0,s1,s2|fn_00206B80:ebx,s0,s1,s2 zonas=16 cases=1500 min=150 finitos=1
/* 0x00207430 — elevado automáticamente de 144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t fn_00205FC0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
extern uint32_t fn_00206B80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00207430(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
L_207430: ;
    /* 207430: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 207434: mov ecx, dword ptr [esp + 4] */
    ecx = U32((esp + 0x4u), 0);
    /* 207438: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 207439: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20743A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20743C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20743E: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20743F: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 207442: jne 0x207448 */
    if (CC_NE(fl)) goto L_207448;
    /* 207444: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
L_207448: ;
    /* 207448: mov ebx, dword ptr [esp + 0x18] */
    ebx = U32((esp + 0x18u), 0);
    /* 20744C: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 20744E: movzx eax, byte ptr [ecx + 0xd] */
    eax = U8((ecx + 0xDu), 0);
    /* 207452: mov ecx, dword ptr [esp + 0x20] */
    ecx = U32((esp + 0x20u), 0);
    /* 207456: imul eax, esi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 207459: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20745B: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 20745F: je 0x2074ba */
    if (CC_E(fl)) goto L_2074BA;
    /* 207461: lea ebp, [ebx + ecx] */
    ebp = (ebx + ecx);
    /* 207464: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 207465: mov ecx, esi */
    ecx = esi;
    /* 207467: mov word ptr [esp + 0x28], dx */
    U16((esp + 0x28u), 0) = (uint16_t)(LO16(edx));
    /* 20746C: mov word ptr [esp + 0x2a], dx */
    U16((esp + 0x2Au), 0) = (uint16_t)(LO16(edx));
    /* 207471: mov edx, ecx */
    edx = ecx;
    /* 207473: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 207476: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207478: mov edi, ebp */
    edi = ebp;
    /* 20747A: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 20747C: mov ecx, edx */
    ecx = edx;
    /* 20747E: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 207481: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 207483: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 207487: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 207488: mov eax, dword ptr [esp + 0x24] */
    eax = U32((esp + 0x24u), 0);
    /* 20748C: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20748E: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 207492: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 207493: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 207494: call 0x205fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00205FC0)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 207499: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20749C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20749E: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20749F: jne 0x2074a5 */
    if (CC_NE(fl)) goto L_2074A5;
    /* 2074A1: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2074A2: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2074A3: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2074A4: ret  */
    goto Lret;
L_2074A5: ;
    /* 2074A5: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 2074A9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2074AA: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2074AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2074AD: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2074AE: call 0x206b80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00206B80)(ebx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 2074B3: mov eax, dword ptr [esp + 0x24] */
    eax = U32((esp + 0x24u), 0);
    /* 2074B7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2074BA: ;
    /* 2074BA: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2074BB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2074BC: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2074BD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
