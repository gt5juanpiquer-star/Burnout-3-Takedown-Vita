/* 0x00175220 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — forward/reverse step through `FUN_00174EE0`; at a non-loop terminal that || guard. `FUN_00174EE0` honors local ±1 moves and wraps flagged sections; on */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00175320(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00175220(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(3528);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_175220: ;
    /* 175220: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175221: movsx esi, byte ptr [esp + 8] */
    esi = SX8(P_U8((esp + 0x8u), 0));
    /* 175226: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175227: mov edi, eax */
    edi = eax;
    /* 175229: mov dx, word ptr [edi] */
    SET_LO16(edx, U16((edi), 0));
    /* 17522C: movzx eax, dx */
    eax = LO16(edx);
    /* 17522F: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 175231: js 0x175248 */
    if (CC_S(fl)) goto L_175248;
    /* 175233: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 175236: movzx esi, word ptr [esi + 0xc] */
    esi = U16((esi + 0xCu), 0);
    /* 17523A: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17523C: jge 0x175248 */
    if (CC_GE(fl)) goto L_175248;
    /* 17523E: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 175241: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 175242: mov eax, ecx */
    eax = ecx;
    /* 175244: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 175245: ret 4 */
    goto Lret;
L_175248: ;
    /* 175248: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 17524B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17524C: mov bl, byte ptr [esi + 0xe] */
    SET_LO8(ebx, U8((esi + 0xEu), 0));
    /* 17524F: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 175251: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 175252: je 0x175269 */
    if (CC_E(fl)) goto L_175269;
    /* 175254: mov edx, esi */
    edx = esi;
    /* 175256: movzx esi, word ptr [edx + 0xc] */
    esi = U16((edx + 0xCu), 0);
    /* 17525A: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17525C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 17525D: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 17525F: mov eax, ecx */
    eax = ecx;
    /* 175261: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 175264: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 175265: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 175266: ret 4 */
    goto Lret;
L_175269: ;
    /* 175269: movzx eax, dx */
    eax = LO16(edx);
    /* 17526C: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 175270: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 175273: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 175276: lea eax, [edx + eax*2] */
    eax = (edx + eax * 2);
    /* 175279: mov dl, byte ptr [eax + 4] */
    SET_LO8(edx, U8((eax + 0x4u), 0));
    /* 17527C: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 17527F: je 0x175297 */
    if (CC_E(fl)) goto L_175297;
    /* 175281: movzx eax, word ptr [eax + 6] */
    eax = U16((eax + 0x6u), 0);
    /* 175285: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 175289: movzx eax, dl */
    eax = LO8(edx);
    /* 17528C: lea eax, [eax*8 + 0x60eddc] */
    eax = (eax * 8 + 0x60EDDCu);
    /* 175293: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175295: jne 0x1752a9 */
    if (CC_NE(fl)) goto L_1752A9;
L_175297: ;
    /* 175297: mov eax, 1 */
    eax = 0x1u;
    /* 17529C: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 1752A0: call 0x175320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175320)(eax, ecx, edi);
    /* 1752A5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1752A7: jne 0x1752a9 */
    if (CC_NE(fl)) goto L_1752A9;
L_1752A9: ;
    /* 1752A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1752AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1752AB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
