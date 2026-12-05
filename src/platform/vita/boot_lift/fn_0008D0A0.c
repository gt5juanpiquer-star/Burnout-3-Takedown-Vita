/* 0x0008D0A0 — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008D0E0(void);
extern void fn_0008D310(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0008D0A0(uint32_t ecx)
{
    XB_COV(2163);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_8D0A0: ;
    /* 8D0A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D0A1: mov ebp, esp */
    ebp = esp;
    /* 8D0A3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8D0A6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D0A7: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 8D0AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D0AF: jne 0x8d0d1 */
    if (CC_NE(fl)) goto L_8D0D1;
    /* 8D0B1: mov eax, dword ptr [ecx + 0x6c4] */
    eax = U32((ecx + 0x6C4u), 0);
    /* 8D0B7: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8D0BA: je 0x8d0ca */
    if (CC_E(fl)) goto L_8D0CA;
    /* 8D0BC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D0BD: jne 0x8d0d1 */
    if (CC_NE(fl)) goto L_8D0D1;
    /* 8D0BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D0C0: call 0x8d310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008D310)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 8D0C5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8D0C6: mov esp, ebp */
    esp = ebp;
    /* 8D0C8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8D0C9: ret  */
    goto Lret;
L_8D0CA: ;
    /* 8D0CA: mov edi, ecx */
    edi = ecx;
    /* 8D0CC: call 0x8d0e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008D0E0)(edi);
L_8D0D1: ;
    /* 8D0D1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8D0D2: mov esp, ebp */
    esp = ebp;
    /* 8D0D4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8D0D5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
