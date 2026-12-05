/* 0x001FF710 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FAF40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001FF710(uint32_t a_s0)
{
    XB_COV(5257);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1FF710: ;
    /* 1FF710: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FF711: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FF712: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FF713: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 1FF717: mov eax, dword ptr [edi + 0x9c] */
    eax = U32((edi + 0x9Cu), 0);
    /* 1FF71D: mov ebx, dword ptr [edi + 0x98] */
    ebx = U32((edi + 0x98u), 0);
    /* 1FF723: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF725: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF727: jbe 0x1ff74e */
    if (CC_BE(fl)) goto L_1FF74E;
    /* 1FF729: lea esp, [esp] */
    esp = (esp);
L_1FF730: ;
    /* 1FF730: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FF731: call 0x1faf40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FAF40)(P_U32(esp, 0));
    /* 1FF736: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF739: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF73B: jne 0x1ff754 */
    if (CC_NE(fl)) goto L_1FF754;
    /* 1FF73D: mov eax, dword ptr [edi + 0x9c] */
    eax = U32((edi + 0x9Cu), 0);
    /* 1FF743: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FF744: add ebx, 0x218 */
    ebx = lf_add(&fl, ebx, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF74A: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF74C: jb 0x1ff730 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FF730; }
L_1FF74E: ;
    /* 1FF74E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FF74F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF750: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF752: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FF753: ret  */
    goto Lret;
L_1FF754: ;
    /* 1FF754: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FF755: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF756: mov eax, 1 */
    eax = 0x1u;
    /* 1FF75B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FF75C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
