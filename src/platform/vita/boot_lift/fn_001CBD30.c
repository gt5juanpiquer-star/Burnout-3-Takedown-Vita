/* 0x001CBD30 — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F5DF0(void);
extern void fn_001F62F0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001CBD30(uint32_t edi)
{
    XB_COV(4140);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_1CBD30: ;
    /* 1CBD30: mov eax, dword ptr [edi + 0x16c] */
    eax = U32((edi + 0x16Cu), 0);
    /* 1CBD36: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBD37: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBD38: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBD39: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBD3B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBD3C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBD3D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBD3E: call 0x1f62f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F62F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1CBD43: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBD46: lea esi, [edi + 0x14c] */
    esi = (edi + 0x14Cu);
    /* 1CBD4C: mov ebp, 2 */
    ebp = 0x2u;
L_1CBD51: ;
    /* 1CBD51: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1CBD53: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBD54: call 0x1f5df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F5DF0)(P_U32(esp, 0));
    /* 1CBD59: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 1CBD5B: mov dword ptr [esi - 8], ebx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 1CBD5E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBD61: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBD64: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CBD65: jne 0x1cbd51 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CBD51; }
    /* 1CBD67: mov edx, dword ptr [edi + 0x130] */
    edx = U32((edi + 0x130u), 0);
    /* 1CBD6D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBD6E: mov dword ptr [edi + 0x134], ebx */
    U32((edi + 0x134u), 0) = (uint32_t)(ebx);
    /* 1CBD74: mov dword ptr [edi + 0x16c], ebx */
    U32((edi + 0x16Cu), 0) = (uint32_t)(ebx);
    /* 1CBD7A: mov byte ptr [edi + 0x194], bl */
    U8((edi + 0x194u), 0) = (uint8_t)(LO8(ebx));
    /* 1CBD80: mov dword ptr [edi + 0x170], ebx */
    U32((edi + 0x170u), 0) = (uint32_t)(ebx);
    /* 1CBD86: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1CBD8C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBD8F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CBD90: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CBD91: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CBD92: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
