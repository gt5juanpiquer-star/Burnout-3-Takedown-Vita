/* 0x0032E3A3 — elevado automáticamente de 163 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032DD2D(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032E3A3(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7905);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32E3A3: ;
    /* 32E3A3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E3A4: mov ebp, esp */
    ebp = esp;
    /* 32E3A6: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 32E3A9: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 32E3AC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E3AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E3AE: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 32E3B1: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 32E3B4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32E3B6: cmp eax, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32E3B9: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 32E3BC: jbe 0x32e3c3 */
    if (CC_BE(fl)) goto L_32E3C3;
    /* 32E3BE: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 32E3C1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_32E3C3: ;
    /* 32E3C3: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32E3C5: jne 0x32e3ce */
    if (CC_NE(fl)) goto L_32E3CE;
L_32E3C7: ;
    /* 32E3C7: mov ebx, 0xc000009a */
    ebx = 0xC000009Au;
    /* 32E3CC: jmp 0x32e434 */
    goto L_32E434;
L_32E3CE: ;
    /* 32E3CE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E3CF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32E3D1: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32E3D4: lea edi, [ebp - 8] */
    edi = (ebp + 0xFFFFFFF8u);
    /* 32E3D7: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32E3D8: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32E3D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32E3DA: je 0x32e405 */
    if (CC_E(fl)) goto L_32E405;
    /* 32E3DC: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32E3DF: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32E3E2: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 32E3E5: mov byte ptr [ebp - 6], 1 */
    U8((ebp + 0xFFFFFFFAu), 0) = (uint8_t)(0x1u);
    /* 32E3E9: mov word ptr [ebp - 8], 0x80 */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(0x80u);
    /* 32E3EF: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 32E3F2: mov dword ptr [ebp - 0x14], 0xd */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0xDu);
    /* 32E3F9: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 32E3FC: mov dword ptr [ebp - 0xc], 0xe */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0xEu);
    /* 32E403: jmp 0x32e408 */
    goto L_32E408;
L_32E405: ;
    /* 32E405: mov byte ptr [ebp - 6], bl */
    U8((ebp + 0xFFFFFFFAu), 0) = (uint8_t)(LO8(ebx));
L_32E408: ;
    /* 32E408: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 32E40B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E40C: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 32E40F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E410: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 32E412: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 32E415: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E416: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E417: call 0x32dd2d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DD2D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32E41C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32E41E: jne 0x32e3c7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32E3C7; }
    /* 32E420: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 32E423: mov dword ptr [esi + 4], 0x83 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x83u);
    /* 32E42A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 32E42C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32E42E: jne 0x32e43e */
    if (CC_NE(fl)) goto L_32E43E;
    /* 32E430: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
L_32E432: ;
    /* 32E432: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_32E434: ;
    /* 32E434: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32E435: mov eax, ebx */
    eax = ebx;
    /* 32E437: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32E438: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32E439: ret 0xc */
    goto Lret;
L_32E43C: ;
    /* 32E43C: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
L_32E43E: ;
    /* 32E43E: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32E440: jne 0x32e43c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32E43C; }
    /* 32E442: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 32E444: jmp 0x32e432 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32E432; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
