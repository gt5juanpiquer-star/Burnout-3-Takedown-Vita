/* 0x003077E4 — elevado automáticamente de 95 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003077E4(uint32_t a_s0)
{
    XB_COV(7543);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3077E4: ;
    /* 3077E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3077E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3077E6: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 3077EA: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 3077ED: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3077EF: cmp dword ptr [eax + 0x64], 0 */
    (void)lf_sub(&fl, U32((eax + 0x64u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3077F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3077F4: je 0x3077fd */
    if (CC_E(fl)) goto L_3077FD;
    /* 3077F6: mov al, byte ptr [eax + 8] */
    SET_LO8(eax, U8((eax + 0x8u), 0));
    /* 3077F9: add al, 0xb */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0xBu, 0xFFu, 0x80u));
    /* 3077FB: jmp 0x3077ff */
    goto L_3077FF;
L_3077FD: ;
    /* 3077FD: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_3077FF: ;
    /* 3077FF: movzx edi, al */
    edi = LO8(eax);
    /* 307802: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 307804: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 307805: mov eax, edi */
    eax = edi;
    /* 307807: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 307808: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30780A: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 30780D: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 307810: shr edi, 3 */
    edi = lf_shr(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 307813: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 307815: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 307818: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30781A: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 30781D: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 30781F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307820: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307821: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 307824: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 307827: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 307829: mov ecx, edx */
    ecx = edx;
    /* 30782B: shl bl, cl */
    SET_LO8(ebx, lf_shl(&fl, LO8(ebx), LO8(ecx), 0xFFu, 0x80u));
    /* 30782D: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 30782F: movzx eax, bl */
    eax = LO8(ebx);
    /* 307832: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 307834: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 307837: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 307838: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30783A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30783B: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 30783E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30783F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 307840: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
