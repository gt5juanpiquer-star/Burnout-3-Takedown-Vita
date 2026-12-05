/* 0x00225930 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00225050(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00225930(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6001);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_225930: ;
    /* 225930: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 225934: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225936: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 22593A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22593B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22593C: mov edi, eax */
    edi = eax;
    /* 22593E: jge 0x225951 */
    if (CC_GE(fl)) goto L_225951;
    /* 225940: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 225942: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225944: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 225946: je 0x225951 */
    if (CC_E(fl)) goto L_225951;
L_225948: ;
    /* 225948: mov dl, byte ptr [eax + ecx + 1] */
    SET_LO8(edx, U8((eax + ecx + 0x1u), 0));
    /* 22594C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22594D: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 22594F: jne 0x225948 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_225948; }
L_225951: ;
    /* 225951: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 225955: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 225957: and eax, 0x3f */
    eax = lf_logic(&fl, eax & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 22595A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22595C: jle 0x225982 */
    if (CC_LE(fl)) goto L_225982;
    /* 22595E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22595F: mov ebx, ecx */
    ebx = ecx;
L_225961: ;
    /* 225961: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 225963: mov byte ptr [esi + eax + 0x14], cl */
    U8((esi + eax + 0x14u), 0) = (uint8_t)(LO8(ecx));
    /* 225967: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 225969: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22596A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22596B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22596C: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 22596F: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 225971: jne 0x22597e */
    if (CC_NE(fl)) goto L_22597E;
    /* 225973: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225974: call 0x225050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225050)(P_U32(esp, 0));
    /* 225979: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22597C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_22597E: ;
    /* 22597E: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22597F: jne 0x225961 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_225961; }
    /* 225981: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_225982: ;
    /* 225982: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 225983: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 225984: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
