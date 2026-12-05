/* 0x002F65CB — elevado automáticamente de 134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4414(void);
extern void fn_002F45EC(void);
extern void fn_002F5B5C(void);
extern void fn_002F7A6B(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002F65CB(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7126);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F65CB: ;
    /* 2F65CB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F65CC: mov ebp, esp */
    ebp = esp;
    /* 2F65CE: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F65D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F65D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F65D3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F65D4: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F65D7: mov esi, ecx */
    esi = ecx;
    /* 2F65D9: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 2F65DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F65DD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F65DF: call 0x2f7a6b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F7A6B)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F65E4: mov edi, eax */
    edi = eax;
    /* 2F65E6: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F65E8: je 0x2f663d */
    if (CC_E(fl)) goto L_2F663D;
    /* 2F65EA: test dword ptr [esi + 8], 0x200010 */
    (void)lf_logic(&fl, U32((esi + 0x8u), 0) & 0x200010u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F65F1: jne 0x2f663d */
    if (CC_NE(fl)) goto L_2F663D;
    /* 2F65F3: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F65F6: je 0x2f663d */
    if (CC_E(fl)) goto L_2F663D;
    /* 2F65F8: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* 2F65FB: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 2F65FE: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_2F6601: ;
    /* 2F6601: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2F6604: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6607: jae 0x2f662f */
    if (CC_AE(fl)) goto L_2F662F;
    /* 2F6609: mov ecx, edi */
    ecx = edi;
    /* 2F660B: lea edx, [ebp + eax*8 - 0x48] */
    edx = (ebp + eax * 8 + 0xFFFFFFB8u);
    /* 2F660F: call 0x2f4414 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F4414)(eax, ecx);
    /* 2F6614: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 2F6616: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2F6619: mov dword ptr [ebp + eax*8 - 0x44], ebx */
    U32((ebp + eax * 8 + 0xFFFFFFBCu), 0) = (uint32_t)(ebx);
    /* 2F661D: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 2F661F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6621: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F6622: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2F6624: not eax */
    eax = ~eax;
    /* 2F6626: and edi, eax */
    edi = lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6628: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F662B: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F662D: jne 0x2f6601 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F6601; }
L_2F662F: ;
    /* 2F662F: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2F6632: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6633: mov ecx, esi */
    ecx = esi;
    /* 2F6635: call 0x2f5b5c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5B5C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F663A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F663C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2F663D: ;
    /* 2F663D: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6640: call 0x2f45ec */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002F45EC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 2F6645: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F6646: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 2F6649: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F664A: mov eax, ebx */
    eax = ebx;
    /* 2F664C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F664D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F664E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
