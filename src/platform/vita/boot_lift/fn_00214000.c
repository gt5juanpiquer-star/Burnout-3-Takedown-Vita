/* 0x00214000 — elevado automáticamente de 174 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213400(void);
extern void fn_00213630(void);
extern void fn_0021C8F0(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00214000(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5723);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_214000: ;
    /* 214000: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 214004: sub esp, 0x144 */
    esp = lf_sub(&fl, esp, 0x144u, 0xFFFFFFFFu, 0x80000000u);
    /* 21400A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21400C: jne 0x214013 */
    if (CC_NE(fl)) goto L_214013;
    /* 21400E: call 0x21c8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0021C8F0)();
L_214013: ;
    /* 214013: lea ecx, [esp] */
    ecx = (esp);
    /* 214016: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214017: call 0x213400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213400)(eax, P_U32(esp, 0));
    /* 21401C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21401F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214021: jne 0x21402d */
    if (CC_NE(fl)) goto L_21402D;
    /* 214023: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 214026: add esp, 0x144 */
    esp = lf_add(&fl, esp, 0x144u, 0xFFFFFFFFu, 0x80000000u);
    /* 21402C: ret  */
    goto Lret;
L_21402D: ;
    /* 21402D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21402E: mov esi, dword ptr [esp + 0x154] */
    esi = P_U32((esp + 0x154u), 0);
    /* 214035: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 214037: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214038: mov edi, dword ptr [esp + 0x150] */
    edi = P_U32((esp + 0x150u), 0);
    /* 21403F: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 214043: jne 0x21404a */
    if (CC_NE(fl)) goto L_21404A;
    /* 214045: mov byte ptr [edi], 0 */
    U8((edi), 0) = (uint8_t)(0x0u);
    /* 214048: jmp 0x214067 */
    goto L_214067;
L_21404A: ;
    /* 21404A: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 21404C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 21404E: je 0x214063 */
    if (CC_E(fl)) goto L_214063;
    /* 214050: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214051: lea ebx, [esp + 0x30] */
    ebx = (esp + 0x30u);
    /* 214055: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 214057: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_214058: ;
    /* 214058: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 21405A: mov dl, byte ptr [esi + ecx + 1] */
    SET_LO8(edx, U8((esi + ecx + 0x1u), 0));
    /* 21405E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21405F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 214061: jne 0x214058 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_214058; }
L_214063: ;
    /* 214063: mov byte ptr [ecx], 0x3d */
    U8((ecx), 0) = (uint8_t)(0x3Du);
    /* 214066: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_214067: ;
    /* 214067: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 214069: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21406A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 21406D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21406E: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 214071: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214072: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 214075: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214076: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 214079: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 21407C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21407D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21407E: add eax, 0x76c */
    eax = lf_add(&fl, eax, 0x76Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 214083: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214084: push 0x370374 */
    esp -= 4;
    P_U32(esp, 0) = 0x370374u;
    /* 214089: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21408A: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 21408F: mov edx, dword ptr [esp + 0x174] */
    edx = P_U32((esp + 0x174u), 0);
    /* 214096: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 21409A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21409B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21409C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21409D: call 0x213630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00213630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2140A2: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2140A5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2140A6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2140A7: add esp, 0x144 */
    esp = lf_add(&fl, esp, 0x144u, 0xFFFFFFFFu, 0x80000000u);
    /* 2140AD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
