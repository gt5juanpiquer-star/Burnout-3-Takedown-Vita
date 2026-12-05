/* 0x0032B328 — elevado automáticamente de 218 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329D23(void);
extern void fn_00329EED(void);
extern void fn_0032A27D(void);
extern void fn_0032A551(void);
extern void fn_0032A597(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0032B328(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7821);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32B328: ;
    /* 32B328: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B329: mov esi, ecx */
    esi = ecx;
    /* 32B32B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 32B32D: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32B330: cmp word ptr [eax*2 + 0x773492], 0 */
    (void)lf_sub(&fl, U16((eax * 2 + 0x773492u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 32B339: je 0x32b3fe */
    if (CC_E(fl)) goto L_32B3FE;
    /* 32B33F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B340: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B341: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B343: call 0x329eed */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329EED)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32B348: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 32B34B: lea ebx, [esi + 0x824] */
    ebx = (esi + 0x824u);
    /* 32B351: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 32B354: shl edi, 9 */
    edi = lf_shl(&fl, edi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B357: add edi, dword ptr [ebx + 0xc] */
    edi = lf_add(&fl, edi, U32((ebx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32B35A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B35B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B35C: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B35E: call 0x32a551 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032A551)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32B363: mov eax, dword ptr [esi + 0x844] */
    eax = U32((esi + 0x844u), 0);
    /* 32B369: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32B36B: mov ecx, ebx */
    ecx = ebx;
    /* 32B36D: mov dword ptr [edi + 1], eax */
    U32((edi + 0x1u), 0) = (uint32_t)(eax);
    /* 32B370: call 0x329d23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D23)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32B375: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 32B377: push dword ptr [esi + 0xc] */
    { uint32_t lf_v = U32((esi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B37A: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32B37D: movzx eax, word ptr [eax*2 + 0x773494] */
    eax = U16((eax * 2 + 0x773494u), 0);
    /* 32B385: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B386: push dword ptr [esp + 0x18] */
    { uint32_t lf_v = P_U32((esp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B38A: mov ecx, esi */
    ecx = esi;
    /* 32B38C: mov dword ptr [esi + 0x828], eax */
    U32((esi + 0x828u), 0) = (uint32_t)(eax);
    /* 32B392: call 0x32a27d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032A27D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32B397: cmp dword ptr [esp + 0x14], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B39C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 32B39E: mov ecx, ebx */
    ecx = ebx;
    /* 32B3A0: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32B3A3: je 0x32b3e3 */
    if (CC_E(fl)) goto L_32B3E3;
    /* 32B3A5: movzx eax, word ptr [eax*2 + 0x773494] */
    eax = U16((eax * 2 + 0x773494u), 0);
    /* 32B3AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B3AE: call 0x329d23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D23)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32B3B3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 32B3B5: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32B3B8: movzx eax, word ptr [eax*2 + 0x773498] */
    eax = U16((eax * 2 + 0x773498u), 0);
    /* 32B3C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B3C1: push dword ptr [esi + 0xc] */
    { uint32_t lf_v = U32((esi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B3C4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32B3C5: mov ecx, esi */
    ecx = esi;
    /* 32B3C7: mov dword ptr [esi + 0x828], eax */
    U32((esi + 0x828u), 0) = (uint32_t)(eax);
    /* 32B3CD: call 0x32a597 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032A597)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32B3D2: push dword ptr [esi + 0xc] */
    { uint32_t lf_v = U32((esi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B3D5: mov ecx, esi */
    ecx = esi;
    /* 32B3D7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B3D8: push dword ptr [esp + 0x1c] */
    { uint32_t lf_v = P_U32((esp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B3DC: call 0x32a27d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032A27D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32B3E1: jmp 0x32b3fc */
    goto L_32B3FC;
L_32B3E3: ;
    /* 32B3E3: movzx eax, word ptr [eax*2 + 0x773498] */
    eax = U16((eax * 2 + 0x773498u), 0);
    /* 32B3EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B3EC: call 0x329d23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D23)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32B3F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B3F2: push dword ptr [esi + 0xc] */
    { uint32_t lf_v = U32((esi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B3F5: mov ecx, esi */
    ecx = esi;
    /* 32B3F7: call 0x32a597 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032A597)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_32B3FC: ;
    /* 32B3FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32B3FD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_32B3FE: ;
    /* 32B3FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32B3FF: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
