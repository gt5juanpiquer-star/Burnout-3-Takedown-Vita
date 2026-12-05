/* 0x00210016 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4459(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00210016(uint32_t a_s0)
{
    XB_COV(5609);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_210016: ;
    /* 210016: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 21001A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 21001C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21001E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21001F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210020: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210021: jge 0x21002f */
    if (CC_GE(fl)) goto L_21002F;
    /* 210023: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 210026: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210028: mov edi, 0x76b7a0 */
    edi = 0x76B7A0u;
    /* 21002D: jmp 0x210036 */
    goto L_210036;
L_21002F: ;
    /* 21002F: mov esi, eax */
    esi = eax;
    /* 210031: mov edi, 0x76b950 */
    edi = 0x76B950u;
L_210036: ;
    /* 210036: test byte ptr [ecx + 0xc], 2 */
    (void)lf_logic(&fl, U8((ecx + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 21003A: jne 0x210042 */
    if (CC_NE(fl)) goto L_210042;
    /* 21003C: dec dword ptr [0x76b948] */
    { uint32_t lf_c = fl.cf;
      U32(0x0076B948u, 0) = (uint32_t)(lf_dec(&fl, U32(0x0076B948u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_210042: ;
    /* 210042: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 210044: mov ebx, esi */
    ebx = esi;
    /* 210046: shl ebx, 2 */
    ebx = lf_shl(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 210049: push dword ptr [eax + ebx] */
    { uint32_t lf_v = U32((eax + ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21004C: call 0x1d4459 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D4459)(P_U32(esp, 0));
    esp += 4;
    /* 210051: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 210053: and dword ptr [ebx + eax], 0 */
    U32((ebx + eax), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 210057: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 210059: jbe 0x21006c */
    if (CC_BE(fl)) goto L_21006C;
    /* 21005B: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 21005D: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
L_21005F: ;
    /* 21005F: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 210062: jne 0x21006c */
    if (CC_NE(fl)) goto L_21006C;
    /* 210064: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 210065: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 210068: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21006A: ja 0x21005f */
    if (CC_A(fl)) { XB_PUNTO(); goto L_21005F; }
L_21006C: ;
    /* 21006C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21006D: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 210070: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 210071: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 210072: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 210073: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
