/* 0x003027E1 — elevado automáticamente de 231 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244455(void);
extern void fn_00304929(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003027E1(uint32_t a_s0)
{
    XB_COV(7476);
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
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3027E1: ;
    /* 3027E1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3027E2: mov ebp, esp */
    ebp = esp;
    /* 3027E4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3027E5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3027E8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3027E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3027EA: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 3027EC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3027EE: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3027F0: je 0x3028c0 */
    if (CC_E(fl)) goto L_3028C0;
    /* 3027F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3027F7: lea eax, [esi + 0x158] */
    eax = (esi + 0x158u);
    /* 3027FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3027FE: call 0x304929 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00304929)(P_U32(esp, 0));
    esp += 4;
    /* 302803: lea edi, [esi + 0xb8] */
    edi = (esi + 0xB8u);
    /* 302809: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 30280B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30280D: je 0x302818 */
    if (CC_E(fl)) goto L_302818;
    /* 30280F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302810: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 302815: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 302816: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_302818: ;
    /* 302818: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 30281E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302820: je 0x3028b3 */
    if (CC_E(fl)) goto L_3028B3;
    /* 302826: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 302829: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 30282C: jle 0x3028a1 */
    if (CC_LE(fl)) goto L_3028A1;
    /* 30282E: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 302831: jbe 0x302889 */
    if (CC_BE(fl)) goto L_302889;
    /* 302833: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_302835: ;
    /* 302835: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 30283B: mov eax, dword ptr [eax + 2] */
    eax = U32((eax + 0x2u), 0);
    /* 30283E: push dword ptr [eax + edi + 0xa] */
    { uint32_t lf_v = U32((eax + edi + 0xAu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302842: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 302847: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 30284D: mov eax, dword ptr [eax + 2] */
    eax = U32((eax + 0x2u), 0);
    /* 302850: push dword ptr [eax + edi + 2] */
    { uint32_t lf_v = U32((eax + edi + 0x2u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302854: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 302859: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 30285F: mov eax, dword ptr [eax + 2] */
    eax = U32((eax + 0x2u), 0);
    /* 302862: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 302865: mov dword ptr [eax + edi + 0xa], ebx */
    U32((eax + edi + 0xAu), 0) = (uint32_t)(ebx);
    /* 302869: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 30286F: mov eax, dword ptr [eax + 2] */
    eax = U32((eax + 0x2u), 0);
    /* 302872: mov dword ptr [eax + edi + 2], ebx */
    U32((eax + edi + 0x2u), 0) = (uint32_t)(ebx);
    /* 302876: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 30287C: movsx eax, word ptr [eax] */
    eax = SX16(U16((eax), 0));
    /* 30287F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 302880: add edi, 0xe */
    edi = lf_add(&fl, edi, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 302883: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302886: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 302887: jb 0x302835 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_302835; }
L_302889: ;
    /* 302889: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 30288F: push dword ptr [eax + 2] */
    { uint32_t lf_v = U32((eax + 0x2u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302892: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 302897: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 30289D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 30289E: mov dword ptr [eax + 2], ebx */
    U32((eax + 0x2u), 0) = (uint32_t)(ebx);
L_3028A1: ;
    /* 3028A1: push dword ptr [esi + 0xa8] */
    { uint32_t lf_v = U32((esi + 0xA8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3028A7: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 3028AC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3028AD: mov dword ptr [esi + 0xa8], ebx */
    U32((esi + 0xA8u), 0) = (uint32_t)(ebx);
L_3028B3: ;
    /* 3028B3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3028B4: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 3028B9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3028BC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3028BD: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 3028BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_3028C0: ;
    /* 3028C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3028C1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3028C3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3028C4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3028C5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
