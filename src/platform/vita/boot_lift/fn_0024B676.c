/* 0x0024B676 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: FID_conflict:_ungetc [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024B4F5(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024B676(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6555);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24B676: ;
    /* 24B676: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B677: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 24B67B: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24B67E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B67F: je 0x24b6c2 */
    if (CC_E(fl)) goto L_24B6C2;
    /* 24B681: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 24B685: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 24B688: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 24B68A: jne 0x24b694 */
    if (CC_NE(fl)) goto L_24B694;
    /* 24B68C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24B68E: jns 0x24b6c2 */
    if (CC_NS(fl)) goto L_24B6C2;
    /* 24B690: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 24B692: jne 0x24b6c2 */
    if (CC_NE(fl)) goto L_24B6C2;
L_24B694: ;
    /* 24B694: cmp dword ptr [esi + 8], 0 */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B698: jne 0x24b6a1 */
    if (CC_NE(fl)) goto L_24B6A1;
    /* 24B69A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B69B: call 0x24b4f5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B4F5)(P_U32(esp, 0));
    /* 24B6A0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_24B6A1: ;
    /* 24B6A1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24B6A3: cmp eax, dword ptr [esi + 8] */
    (void)lf_sub(&fl, eax, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B6A6: jne 0x24b6b1 */
    if (CC_NE(fl)) goto L_24B6B1;
    /* 24B6A8: cmp dword ptr [esi + 4], 0 */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B6AC: jne 0x24b6c2 */
    if (CC_NE(fl)) goto L_24B6C2;
    /* 24B6AE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B6AF: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_24B6B1: ;
    /* 24B6B1: dec dword ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U32((esi), 0) = (uint32_t)(lf_dec(&fl, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24B6B3: test byte ptr [esi + 0xc], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 24B6B7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24B6B9: je 0x24b6c8 */
    if (CC_E(fl)) goto L_24B6C8;
    /* 24B6BB: cmp byte ptr [eax], bl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 24B6BD: je 0x24b6ca */
    if (CC_E(fl)) goto L_24B6CA;
    /* 24B6BF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B6C0: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_24B6C2: ;
    /* 24B6C2: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_24B6C5: ;
    /* 24B6C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24B6C6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24B6C7: ret  */
    goto Lret;
L_24B6C8: ;
    /* 24B6C8: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
L_24B6CA: ;
    /* 24B6CA: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 24B6CD: inc dword ptr [esi + 4] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x4u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24B6D0: and eax, 0xffffffef */
    eax = lf_logic(&fl, eax & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24B6D3: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B6D6: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 24B6D9: mov eax, ebx */
    eax = ebx;
    /* 24B6DB: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24B6E0: jmp 0x24b6c5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24B6C5; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
