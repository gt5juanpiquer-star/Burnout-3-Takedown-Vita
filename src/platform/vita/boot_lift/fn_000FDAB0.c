/* 0x000FDAB0 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FC350(void);
typedef uint32_t (*lfn7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000FDAB0(uint32_t eax)
{
    XB_COV(2959);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_FDAB0: ;
    /* FDAB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FDAB1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FDAB2: mov esi, eax */
    esi = eax;
    /* FDAB4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* FDAB6: mov dword ptr [esi + 0x30d9c], ebx */
    U32((esi + 0x30D9Cu), 0) = (uint32_t)(ebx);
    /* FDABC: call 0xfc350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FC350)(esi);
    /* FDAC1: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* FDAC4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FDAC6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* FDAC8: mov dword ptr [esi + 0x70], ebx */
    U32((esi + 0x70u), 0) = (uint32_t)(ebx);
    /* FDACB: jle 0xfdae5 */
    if (CC_LE(fl)) goto L_FDAE5;
    /* FDACD: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
L_FDAD0: ;
    /* FDAD0: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* FDAD2: mov dword ptr [eax + 0x48], edx */
    U32((eax + 0x48u), 0) = (uint32_t)(edx);
    /* FDAD5: inc dword ptr [esi + 0x70] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x70u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* FDAD8: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* FDADA: mov edx, dword ptr [esi + 0x28] */
    edx = U32((esi + 0x28u), 0);
    /* FDADD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FDADE: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FDAE1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* FDAE3: jl 0xfdad0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FDAD0; }
L_FDAE5: ;
    /* FDAE5: mov eax, dword ptr [esi + 0x937c] */
    eax = U32((esi + 0x937Cu), 0);
    /* FDAEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FDAEC: push 0xfd890 */
    esp -= 4;
    P_U32(esp, 0) = 0xFD890u;
    /* FDAF1: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* FDAF3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FDAF4: lea ecx, [esi + 0x937c] */
    ecx = (esi + 0x937Cu);
    /* FDAFA: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* FDAFC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FDAFD: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* FDB00: mov byte ptr [esi + 5], bl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* FDB03: call dword ptr [eax + 0x4c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn7, U32((eax + 0x4Cu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* FDB06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FDB07: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FDB08: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
