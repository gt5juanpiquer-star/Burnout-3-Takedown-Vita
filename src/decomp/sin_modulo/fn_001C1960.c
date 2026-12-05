// @difftest args=eax:u32,edx:ptr,esi:ptr,edi:ptr,s0:ptr ret=u32 campos=a1+0x40:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x001C1960 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — carry an RGBA each — `FUN_001c15a0/FUN_001c17f0` init nodes as */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

uint32_t fn_001C1960(uint32_t eax, uint32_t edx, uint32_t esi, uint32_t edi, uint32_t a_s0)
{
    XB_COV(1065);
    XB_SIN_ENT("fn_001C1960"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 96 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 1C1960: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C1961: mov ebp, esp */
    ebp = esp;
    /* 1C1963: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1966: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1969: mov ecx, dword ptr [edx + 0x40] */
    ecx = U32((edx + 0x40u), 0);
    /* 1C196C: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 1C196F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1971: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C1972: je 0x1c1999 */
    if (CC_E(fl)) goto L_1C1999;
    /* 1C1974: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 1C1976: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 1C1979: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1C197B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C197D: je 0x1c1986 */
    if (CC_E(fl)) goto L_1C1986;
    /* 1C197F: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_1C1986:
    /* 1C1986: mov ecx, dword ptr [edx + 0x44] */
    ecx = U32((edx + 0x44u), 0);
    /* 1C1989: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C198B: jne 0x1c1991 */
    if (CC_NE(fl)) goto L_1C1991;
    /* 1C198D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C198F: jmp 0x1c1996 */
    goto L_1C1996;
L_1C1991:
    /* 1C1991: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C1993: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_1C1996:
    /* 1C1996: mov dword ptr [edx + 0x44], eax */
    U32((edx + 0x44u), 0) = (uint32_t)(eax);
L_1C1999:
    /* 1C1999: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C199C: mov dword ptr [eax + 0x48], edx */
    U32((eax + 0x48u), 0) = (uint32_t)(edx);
    /* 1C199F: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1C19A1: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C19A3: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 1C19A6: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1C19A9: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1C19AB: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1C19AE: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1C19B1: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1C19B4: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 1C19B7: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 1C19BA: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 1C19BE: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C19BF: mov esp, ebp */
    esp = ebp;
    /* 1C19C1: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C19C2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
