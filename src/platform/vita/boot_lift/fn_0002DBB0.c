/* 0x0002DBB0 — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DC60(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0002DBB0(uint32_t ecx)
{
    XB_COV(1474);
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
L_2DBB0: ;
    /* 2DBB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DBB1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DBB2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DBB3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DBB4: lea edi, [ecx + 0xa0] */
    edi = (ecx + 0xA0u);
    /* 2DBBA: mov edx, ecx */
    edx = ecx;
    /* 2DBBC: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2DBBE: lea ebp, [edx + 0x98] */
    ebp = (edx + 0x98u);
    /* 2DBC4: mov edx, ecx */
    edx = ecx;
    /* 2DBC6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2DBC8: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2DBCA: mov byte ptr [ecx + 0xb0], 0 */
    U8((ecx + 0xB0u), 0) = (uint8_t)(0x0u);
    /* 2DBD1: mov byte ptr [ecx + 0xb1], 0 */
    U8((ecx + 0xB1u), 0) = (uint8_t)(0x0u);
    /* 2DBD8: lea esi, [ecx + 0x78] */
    esi = (ecx + 0x78u);
    /* 2DBDB: lea ebx, [edx + 0xa8] */
    ebx = (edx + 0xA8u);
    /* 2DBE1: jmp 0x2dbf0 */
    goto L_2DBF0;
L_2DBF0: ;
    /* 2DBF0: lea edx, [edi + eax] */
    edx = (edi + eax);
    /* 2DBF3: mov dword ptr [esi - 0x20], 0 */
    U32((esi + 0xFFFFFFE0u), 0) = (uint32_t)(0x0u);
    /* 2DBFA: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 2DC00: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* 2DC02: mov byte ptr [ebx + edx], al */
    U8((ebx + edx), 0) = (uint8_t)(LO8(eax));
    /* 2DC05: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2DC06: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2DC09: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2DC0C: mov byte ptr [edx + ebp], 0 */
    U8((edx + ebp), 0) = (uint8_t)(0x0u);
    /* 2DC10: jl 0x2dbf0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2DBF0; }
    /* 2DC12: movzx eax, byte ptr [ecx + 0xb0] */
    eax = U8((ecx + 0xB0u), 0);
    /* 2DC19: mov edx, dword ptr [ecx + eax*8 + 8] */
    edx = U32((ecx + eax * 8 + 0x8u), 0);
    /* 2DC1D: mov dword ptr [0x463ff0], edx */
    U32(0x00463FF0u, 0) = (uint32_t)(edx);
    /* 2DC23: mov eax, dword ptr [ecx + eax*8 + 0xc] */
    eax = U32((ecx + eax * 8 + 0xCu), 0);
    /* 2DC27: mov dword ptr [0x463ff4], eax */
    U32(0x00463FF4u, 0) = (uint32_t)(eax);
    /* 2DC2C: movzx edx, byte ptr [ecx + 0xb0] */
    edx = U8((ecx + 0xB0u), 0);
    /* 2DC33: mov eax, dword ptr [ecx + edx*8 + 0x30] */
    eax = U32((ecx + edx * 8 + 0x30u), 0);
    /* 2DC37: mov dword ptr [0x463f98], eax */
    U32(0x00463F98u, 0) = (uint32_t)(eax);
    /* 2DC3C: mov edx, dword ptr [ecx + edx*8 + 0x34] */
    edx = U32((ecx + edx * 8 + 0x34u), 0);
    /* 2DC40: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DC41: mov dword ptr [0x463f9c], edx */
    U32(0x00463F9Cu, 0) = (uint32_t)(edx);
    /* 2DC47: call 0x2dc60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002DC60)(P_U32(esp, 0));
    esp += 4;
    /* 2DC4C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2DC4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2DC4E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2DC4F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2DC50: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
