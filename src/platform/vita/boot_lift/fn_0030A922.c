// @difftest args=s0:ptr,s1:u32,s2:ptr ret=u32 calls=fn_0030A902: campos=a0+0x0:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x0030A922 — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0030A902(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0030A922(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7562);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_30A922: ;
    /* 30A922: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A923: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A924: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 30A928: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 30A92A: movsx ecx, word ptr [esi + 0x24] */
    ecx = SX16(U16((esi + 0x24u), 0));
    /* 30A92E: movzx edx, word ptr [ebx + 0x58] */
    edx = U16((ebx + 0x58u), 0);
    /* 30A932: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A934: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A936: jge 0x30a987 */
    if (CC_GE(fl)) goto L_30A987;
    /* 30A938: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A939: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_30A93D: ;
    /* 30A93D: movsx eax, word ptr [esi + 0x24] */
    eax = SX16(U16((esi + 0x24u), 0));
    /* 30A941: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30A944: add eax, dword ptr [esp + 0x14] */
    eax = lf_add(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30A948: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A949: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A94A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A94B: call 0x30a902 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0030A902)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 30A950: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A952: jl 0x30a986 */
    if (CC_L(fl)) goto L_30A986;
    /* 30A954: cmp dword ptr [ebx + 0x44], 1 */
    (void)lf_sub(&fl, U32((ebx + 0x44u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A958: jne 0x30a96f */
    if (CC_NE(fl)) goto L_30A96F;
    /* 30A95A: mov ecx, dword ptr [esi + 0x54] */
    ecx = U32((esi + 0x54u), 0);
    /* 30A95D: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A960: add dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(lf_add(&fl, U32((edi), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 30A962: mov ecx, dword ptr [esi + 0x54] */
    ecx = U32((esi + 0x54u), 0);
    /* 30A965: mov edx, ecx */
    edx = ecx;
    /* 30A967: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A96A: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A96C: mov dword ptr [esi + 0x54], ecx */
    U32((esi + 0x54u), 0) = (uint32_t)(ecx);
L_30A96F: ;
    /* 30A96F: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 30A971: and word ptr [ecx + 0x74], 0 */
    U16((ecx + 0x74u), 0) = (uint16_t)(lf_logic(&fl, U16((ecx + 0x74u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 30A976: inc word ptr [esi + 0x24] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x24u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x24u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 30A97A: movsx ecx, word ptr [esi + 0x24] */
    ecx = SX16(U16((esi + 0x24u), 0));
    /* 30A97E: movzx edx, word ptr [ebx + 0x58] */
    edx = U16((ebx + 0x58u), 0);
    /* 30A982: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A984: jl 0x30a93d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30A93D; }
L_30A986: ;
    /* 30A986: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_30A987: ;
    /* 30A987: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30A988: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30A989: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
