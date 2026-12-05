/* 0x00213550 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213400(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00213550(uint32_t a_s0)
{
    XB_COV(5710);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_213550: ;
    /* 213550: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 213553: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213554: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213555: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* 213559: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21355A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21355B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21355D: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_213560: ;
    /* 213560: mov esi, ebx */
    esi = ebx;
    /* 213562: and esi, edi */
    esi = lf_logic(&fl, esi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 213564: mov eax, ebx */
    eax = ebx;
    /* 213566: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 213568: and esi, 1 */
    esi = lf_logic(&fl, esi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21356B: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21356D: mov ecx, edi */
    ecx = edi;
    /* 21356F: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 213571: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 213573: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 213577: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213578: mov eax, esi */
    eax = esi;
    /* 21357A: call 0x213400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213400)(eax, P_U32(esp, 0));
    /* 21357F: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 213583: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 213586: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 213589: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21358B: jne 0x2135ba */
    if (CC_NE(fl)) goto L_2135BA;
    /* 21358D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 213591: sub eax, dword ptr [ebp + 0x10] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 213594: jne 0x2135ba */
    if (CC_NE(fl)) goto L_2135BA;
    /* 213596: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 21359A: sub eax, dword ptr [ebp + 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21359D: jne 0x2135ba */
    if (CC_NE(fl)) goto L_2135BA;
    /* 21359F: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2135A3: sub eax, dword ptr [ebp + 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2135A6: jne 0x2135ba */
    if (CC_NE(fl)) goto L_2135BA;
    /* 2135A8: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2135AC: sub eax, dword ptr [ebp + 4] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2135AF: jne 0x2135ba */
    if (CC_NE(fl)) goto L_2135BA;
    /* 2135B1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2135B5: sub eax, dword ptr [ebp] */
    eax = lf_sub(&fl, eax, U32((ebp), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2135B8: je 0x2135ca */
    if (CC_E(fl)) goto L_2135CA;
L_2135BA: ;
    /* 2135BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2135BC: jle 0x2135c3 */
    if (CC_LE(fl)) goto L_2135C3;
    /* 2135BE: lea ebx, [esi - 1] */
    ebx = (esi + 0xFFFFFFFFu);
    /* 2135C1: jmp 0x2135c6 */
    goto L_2135C6;
L_2135C3: ;
    /* 2135C3: lea edi, [esi + 1] */
    edi = (esi + 0x1u);
L_2135C6: ;
    /* 2135C6: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2135C8: jbe 0x213560 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_213560; }
L_2135CA: ;
    /* 2135CA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2135CC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2135CE: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 2135D1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2135D2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2135D3: and ecx, esi */
    ecx = lf_logic(&fl, ecx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2135D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2135D6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2135D7: mov eax, ecx */
    eax = ecx;
    /* 2135D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2135DA: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2135DD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
