// @difftest args=ecx:ptr ret=u32 calls=fn_002F939C:ecx,s0:pop|fn_002FBA56:ecx,s0:pop virtuales=t4 campos=a0+0x0:vobj,a0+0x80:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x002FC551 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002F939C(void);
extern void fn_002FBA56(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_002FC551(uint32_t ecx)
{
    XB_COV(7316);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2FC551: ;
    /* 2FC551: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC552: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC553: mov esi, ecx */
    esi = ecx;
    /* 2FC555: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC556: lea edi, [esi + 0x68] */
    edi = (esi + 0x68u);
    /* 2FC559: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2FC55B: mov ecx, edi */
    ecx = edi;
    /* 2FC55D: call 0x2f939c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F939C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC562: mov ebx, eax */
    ebx = eax;
    /* 2FC564: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC566: je 0x2fc592 */
    if (CC_E(fl)) goto L_2FC592;
    /* 2FC568: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2FC56A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FC56C: mov ecx, esi */
    ecx = esi;
    /* 2FC56E: mov byte ptr [eax + 0x3f], 0x80 */
    U8((eax + 0x3Fu), 0) = (uint8_t)(0x80u);
    /* 2FC572: call 0x2fba56 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_002FBA56)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC577: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC57D: test byte ptr [eax + 0xa], 4 */
    (void)lf_logic(&fl, U8((eax + 0xAu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 2FC581: je 0x2fc592 */
    if (CC_E(fl)) goto L_2FC592;
    /* 2FC583: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FC585: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FC587: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FC589: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FC58B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FC58D: mov ecx, esi */
    ecx = esi;
    /* 2FC58F: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    XFN(lfn5, U32((eax + 0x1Cu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2FC592: ;
    /* 2FC592: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC593: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC594: mov eax, ebx */
    eax = ebx;
    /* 2FC596: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FC597: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
