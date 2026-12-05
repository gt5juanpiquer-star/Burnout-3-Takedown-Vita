/* 0x001F07E0 — elevado automáticamente de 140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD5E0(void);
extern void fn_001E08A0(void);
extern void fn_001EDBC0(void);
extern void fn_001EDC00(void);
extern void fn_001EDC50(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F07E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4818);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F07E0: ;
    /* 1F07E0: mov eax, dword ptr [0x41b6c4] */
    eax = U32(0x0041B6C4u, 0);
    /* 1F07E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F07E6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F07E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F07E8: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1F07EC: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 1F07EF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F07F0: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1F07F4: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 1F07F7: lea ebp, [eax + edi] */
    ebp = (eax + edi);
    /* 1F07FA: lea eax, [esi + 0x2c] */
    eax = (esi + 0x2Cu);
    /* 1F07FD: mov dword ptr [edi + 0x20], edx */
    U32((edi + 0x20u), 0) = (uint32_t)(edx);
    /* 1F0800: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
    /* 1F0803: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1F0805: lea ecx, [edi + 0x20] */
    ecx = (edi + 0x20u);
    /* 1F0808: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1F080B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1F080D: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 1F0810: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F0811: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F0812: push 0x1f0710 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0710u;
    /* 1F0817: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
    /* 1F081A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F081B: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* 1F081E: call 0x1edbc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EDBC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F0823: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F0824: push 0x1f0750 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0750u;
    /* 1F0829: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F082A: call 0x1edc50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EDC50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F082F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F0830: push 0x1f07a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F07A0u;
    /* 1F0835: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F0836: call 0x1edc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EDC00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F083B: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F083E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0840: je 0x1f0856 */
    if (CC_E(fl)) goto L_1F0856;
    /* 1F0842: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* 1F0845: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0847: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F0848: call 0x1e08a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E08A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F084D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F084E: call 0x1dd5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD5E0)(P_U32(esp, 0));
    /* 1F0853: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1F0856: ;
    /* 1F0856: mov ecx, dword ptr [0x41b690] */
    ecx = U32(0x0041B690u, 0);
    /* 1F085C: mov edx, dword ptr [ecx + 0x759668] */
    edx = U32((ecx + 0x759668u), 0);
    /* 1F0862: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F0863: mov eax, esi */
    eax = esi;
    /* 1F0865: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F0866: mov dword ptr [ebp + 4], edx */
    U32((ebp + 0x4u), 0) = (uint32_t)(edx);
    /* 1F0869: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F086A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F086B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
