/* 0x0024C1CE — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __lock_fhandle [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244CBA(void);
extern void fn_00248A5E(void);
extern void fn_0024B9D6(void);
extern void fn_0024C265(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024C1CE(uint32_t a_s0)
{
    XB_COV(6586);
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24C1CE: ;
    /* 24C1CE: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 24C1D0: push 0x375008 */
    esp -= 4;
    P_U32(esp, 0) = 0x375008u;
    /* 24C1D5: call 0x244b34 */
    /* inline de 0x244B34 (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B34: push 0x244b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x244B88u;
        /* 244B39: mov eax, dword ptr fs:[0] */
    eax = U32(0x00002000u, 0);
        /* 244B3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B40: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
        /* 244B44: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
        /* 244B48: lea ebp, [esp + 0x10] */
    ebp = (esp + 0x10u);
        /* 244B4C: sub esp, eax */
    esp = lf_sub(&fl, esp, eax, 0xFFFFFFFFu, 0x80000000u);
        /* 244B4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B51: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
        /* 244B54: mov dword ptr [ebp - 0x18], esp */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esp);
        /* 244B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B58: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
        /* 244B5B: mov dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xFFFFFFFFu);
        /* 244B62: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
        /* 244B65: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
        /* 244B68: mov dword ptr fs:[0], eax */
    U32(0x00002000u, 0) = (uint32_t)(eax);
        /* 244B6E: ret  */
    esp += 4;
    /* 24C1DA: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 24C1DD: mov ecx, edi */
    ecx = edi;
    /* 24C1DF: sar ecx, 5 */
    ecx = lf_sar(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C1E2: mov eax, edi */
    eax = edi;
    /* 24C1E4: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C1E7: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 24C1EA: mov ecx, dword ptr [ecx*4 + 0x76bbe0] */
    ecx = U32((ecx * 4 + 0x76BBE0u), 0);
    /* 24C1F1: lea esi, [ecx + eax*8] */
    esi = (ecx + eax * 8);
    /* 24C1F4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C1F6: cmp dword ptr [esi + 8], ebx */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C1F9: jne 0x24c23c */
    if (CC_NE(fl)) goto L_24C23C;
    /* 24C1FB: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 24C1FD: call 0x248a5e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248A5E)(P_U32(esp, 0));
    /* 24C202: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C203: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 24C206: cmp dword ptr [esi + 8], ebx */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C209: jne 0x24c233 */
    if (CC_NE(fl)) goto L_24C233;
    /* 24C20B: push 0xfa0 */
    esp -= 4;
    P_U32(esp, 0) = 0xFA0u;
    /* 24C210: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 24C213: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C214: call 0x24b9d6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B9D6)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24C219: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C21A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C21B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C21D: jne 0x24c230 */
    if (CC_NE(fl)) goto L_24C230;
    /* 24C21F: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 24C221: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 24C224: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C225: call 0x244cba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00244CBA)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24C22A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C22B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C22C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C22E: jmp 0x24c25c */
    goto L_24C25C;
L_24C230: ;
    /* 24C230: inc dword ptr [esi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24C233: ;
    /* 24C233: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24C237: call 0x24c265 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024C265)();
L_24C23C: ;
    /* 24C23C: mov eax, edi */
    eax = edi;
    /* 24C23E: sar eax, 5 */
    eax = lf_sar(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C241: and edi, 0x1f */
    edi = lf_logic(&fl, edi & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C244: lea ecx, [edi + edi*4] */
    ecx = (edi + edi * 4);
    /* 24C247: mov eax, dword ptr [eax*4 + 0x76bbe0] */
    eax = U32((eax * 4 + 0x76BBE0u), 0);
    /* 24C24E: lea eax, [eax + ecx*8 + 0xc] */
    eax = (eax + ecx * 8 + 0xCu);
    /* 24C252: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C253: call dword ptr [0x36bc20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC20u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 24C259: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C25B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24C25C: ;
    /* 24C25C: call 0x244b6f */
    /* inline de 0x244B6F (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B6F: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
        /* 244B72: mov dword ptr fs:[0], ecx */
    U32(0x00002000u, 0) = (uint32_t)(ecx);
        /* 244B79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
        /* 244B7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
        /* 244B7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
        /* 244B7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
        /* 244B7D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
        /* 244B7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B7F: ret  */
    esp += 4;
    /* 24C261: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
