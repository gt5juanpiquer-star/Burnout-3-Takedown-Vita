/* 0x002FB06B — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FAE8F(void);
extern void fn_002FE602(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FB06B(uint32_t ecx)
{
    XB_COV(7286);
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
L_2FB06B: ;
    /* 2FB06B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB06C: mov ebp, esp */
    ebp = esp;
    /* 2FB06E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB06F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB070: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB074: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB075: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB076: mov esi, ecx */
    esi = ecx;
    /* 2FB078: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FB07B: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FB080: inc dword ptr [0x300e3c] */
    { uint32_t lf_c = fl.cf;
      U32(0x00300E3Cu, 0) = (uint32_t)(lf_inc(&fl, U32(0x00300E3Cu, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FB086: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2FB089: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FB08B: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB08E: call 0x2fe602 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE602)(P_U32(esp, 0));
    esp += 4;
    /* 2FB093: mov ebx, eax */
    ebx = eax;
    /* 2FB095: mov ax, word ptr [esi + 0x12] */
    SET_LO16(eax, U16((esi + 0x12u), 0));
    /* 2FB099: and ax, 0x8001 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) & 0x8001u, 0xFFFFu, 0x8000u));
    /* 2FB09D: cmp ax, 0x8001 */
    (void)lf_sub(&fl, LO16(eax), 0x8001u, 0xFFFFu, 0x8000u);
    /* 2FB0A1: jne 0x2fb0ac */
    if (CC_NE(fl)) goto L_2FB0AC;
    /* 2FB0A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FB0A5: mov ecx, esi */
    ecx = esi;
    /* 2FB0A7: call 0x2fae8f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FAE8F)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FB0AC: ;
    /* 2FB0AC: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB0AE: je 0x2fb0bd */
    if (CC_E(fl)) goto L_2FB0BD;
    /* 2FB0B0: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2FB0B3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FB0B5: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB0B8: call 0x2fe602 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE602)(P_U32(esp, 0));
    esp += 4;
L_2FB0BD: ;
    /* 2FB0BD: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FB0BF: mov ecx, esi */
    ecx = esi;
    /* 2FB0C1: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x18u), 0))(ecx);
    /* 2FB0C4: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FB0C7: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FB0CC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB0CD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FB0CE: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FB0CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
