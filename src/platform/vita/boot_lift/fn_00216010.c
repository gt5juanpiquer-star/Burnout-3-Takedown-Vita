/* 0x00216010 — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C6C0(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00216010(uint32_t ebx)
{
    XB_COV(5767);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(768), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 768 - 4;
    P_U32(esp, 0) = 0;
L_216010: ;
    /* 216010: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 216013: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216014: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216015: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216016: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 216018: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21601A: lea esi, [ebx + 0xf68] */
    esi = (ebx + 0xF68u);
L_216020: ;
    /* 216020: cmp dword ptr [esi - 8], ebp */
    (void)lf_sub(&fl, U32((esi + 0xFFFFFFF8u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 216023: je 0x216063 */
    if (CC_E(fl)) goto L_216063;
    /* 216025: cmp dword ptr [esi], ebp */
    (void)lf_sub(&fl, U32((esi), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 216027: je 0x216063 */
    if (CC_E(fl)) goto L_216063;
    /* 216029: mov eax, dword ptr [esi - 4] */
    eax = U32((esi + 0xFFFFFFFCu), 0);
    /* 21602C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21602D: call 0x21c6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C6C0)(P_U32(esp, 0));
    /* 216032: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 216035: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 216037: jle 0x216063 */
    if (CC_LE(fl)) goto L_216063;
    /* 216039: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 21603C: mov ecx, dword ptr [esi - 4] */
    ecx = U32((esi + 0xFFFFFFFCu), 0);
    /* 21603F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216040: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 216044: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216045: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216046: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* 21604A: mov dword ptr [esp + 0x1c], 2 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x2u);
    /* 216052: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 216056: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
    /* 21605A: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 21605E: call dword ptr [esi] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((esi), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 216060: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_216063: ;
    /* 216063: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 216064: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 216067: cmp edi, 0x10 */
    (void)lf_sub(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21606A: jl 0x216020 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_216020; }
    /* 21606C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21606D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21606E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21606F: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 216072: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
