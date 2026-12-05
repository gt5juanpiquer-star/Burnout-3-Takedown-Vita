/* 0x0034A600 — elevado automáticamente de 116 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034947E(void);
extern void fn_00349FDA(void);
extern void fn_0034A4D4(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034A600(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(8394);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_34A600: ;
    /* 34A600: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A601: mov ebp, esp */
    ebp = esp;
    /* 34A603: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A604: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 34A607: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A608: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A60B: mov edi, ecx */
    edi = ecx;
    /* 34A60D: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A610: call 0x34947e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034947E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34A615: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A617: je 0x34a66f */
    if (CC_E(fl)) goto L_34A66F;
    /* 34A619: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 34A61C: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 34A61E: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 34A620: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A621: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34A624: mov dword ptr [esi + 0xc0], eax */
    U32((esi + 0xC0u), 0) = (uint32_t)(eax);
    /* 34A62A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34A62B: mov dword ptr [esi + 0xc4], eax */
    U32((esi + 0xC4u), 0) = (uint32_t)(eax);
    /* 34A631: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 34A634: mov dword ptr [esi + 0xbc], eax */
    U32((esi + 0xBCu), 0) = (uint32_t)(eax);
    /* 34A63A: test byte ptr [ecx + 9], 0x10 */
    (void)lf_logic(&fl, U8((ecx + 0x9u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 34A63E: je 0x34a657 */
    if (CC_E(fl)) goto L_34A657;
    /* 34A640: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A641: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A642: mov ecx, edi */
    ecx = edi;
    /* 34A644: call 0x349fda */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349FDA)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A649: add dword ptr [esi + 0x88], 0x20000 */
    U32((esi + 0x88u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x88u), 0), 0x20000u, 0xFFFFFFFFu, 0x80000000u));
    /* 34A653: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A655: jmp 0x34a665 */
    goto L_34A665;
L_34A657: ;
    /* 34A657: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34A659: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A65A: mov ecx, edi */
    ecx = edi;
    /* 34A65C: mov byte ptr [esi + 0x7c], 3 */
    U8((esi + 0x7Cu), 0) = (uint8_t)(0x3u);
    /* 34A660: call 0x34a4d4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034A4D4)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34A665: ;
    /* 34A665: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A667: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A669: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 34A66C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34A66D: mov eax, ecx */
    eax = ecx;
L_34A66F: ;
    /* 34A66F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34A670: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34A671: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
