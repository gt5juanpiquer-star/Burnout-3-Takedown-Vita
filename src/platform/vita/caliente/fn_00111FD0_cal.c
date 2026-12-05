/* 0x00111FD0 — elevado automáticamente de 248 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00111FD0_elev(uint32_t edx, uint32_t edi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 160 - 4;
    U32(esp, 0) = 0;
L_111FD0: ;
    /* 111FD0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111FD1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111FD2: lea ebx, [edx + 0xe5f4] */
    ebx = (edx + 0xE5F4u);
    /* 111FD8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111FD9: mov eax, ebx */
    eax = ebx;
    /* 111FDB: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111FDC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 111FDE: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
L_111FE2: ;
    /* 111FE2: movsx ebp, word ptr [ebx] */
    ebp = SX16(U16((ebx), 0));
    /* 111FE5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 111FE7: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 111FE9: je 0x111ffc */
    if (CC_E(fl)) goto L_111FFC;
    /* 111FEB: jmp 0x111ff0 */
    goto L_111FF0;
L_111FF0: ;
    /* 111FF0: movsx ebp, word ptr [eax + 8] */
    ebp = SX16(U16((eax + 0x8u), 0));
    /* 111FF4: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 111FF7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111FF8: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 111FFA: jne 0x111ff0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_111FF0; }
L_111FFC: ;
    /* 111FFC: lea eax, [esi + ecx] */
    eax = (esi + ecx);
    /* 111FFF: movsx ebp, word ptr [edx + eax*8 + 0xe5fc] */
    ebp = SX16(U16((edx + eax * 8 + 0xE5FCu), 0));
    /* 112007: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 112009: je 0x112029 */
    if (CC_E(fl)) goto L_112029;
    /* 11200B: lea eax, [edx + eax*8 + 0xe5f8] */
    eax = (edx + eax * 8 + 0xE5F8u);
L_112012: ;
    /* 112012: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* 112014: mov dword ptr [eax - 8], ebp */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ebp);
    /* 112017: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* 11201A: mov dword ptr [eax - 4], ebp */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebp);
    /* 11201D: movsx ebp, word ptr [eax + 0xc] */
    ebp = SX16(U16((eax + 0xCu), 0));
    /* 112021: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 112024: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 112025: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 112027: jne 0x112012 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_112012; }
L_112029: ;
    /* 112029: mov eax, dword ptr [edx + 0x1cb74] */
    eax = U32((edx + 0x1CB74u), 0);
    /* 11202F: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 112032: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 112034: jge 0x11205c */
    if (CC_GE(fl)) goto L_11205C;
    /* 112036: lea eax, [esi + ecx] */
    eax = (esi + ecx);
    /* 112039: lea eax, [edx + eax*8 + 0xe5f0] */
    eax = (edx + eax * 8 + 0xE5F0u);
L_112040: ;
    /* 112040: mov ebp, dword ptr [eax + 0x10] */
    ebp = U32((eax + 0x10u), 0);
    /* 112043: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 112045: mov ebp, dword ptr [eax + 0x14] */
    ebp = U32((eax + 0x14u), 0);
    /* 112048: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 11204B: mov ebp, dword ptr [edx + 0x1cb74] */
    ebp = U32((edx + 0x1CB74u), 0);
    /* 112051: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 112052: sub ebp, 2 */
    ebp = lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 112055: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 112058: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 11205A: jl 0x112040 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_112040; }
L_11205C: ;
    /* 11205C: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 112060: add eax, 0x4c80 */
    eax = lf_add(&fl, eax, 0x4C80u, 0xFFFFFFFFu, 0x80000000u);
    /* 112065: add esi, 0x990 */
    esi = lf_add(&fl, esi, 0x990u, 0xFFFFFFFFu, 0x80000000u);
    /* 11206B: add ebx, 0x4c80 */
    ebx = lf_add(&fl, ebx, 0x4C80u, 0xFFFFFFFFu, 0x80000000u);
    /* 112071: cmp esi, 0x1cb0 */
    (void)lf_sub(&fl, esi, 0x1CB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 112077: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 11207B: jl 0x111fe2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111FE2; }
    /* 112081: add dword ptr [edx + 0x1cb74], -2 */
    U32((edx + 0x1CB74u), 0) = (uint32_t)(lf_add(&fl, U32((edx + 0x1CB74u), 0), 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
    /* 112088: lea esi, [edx + 0xe5f4] */
    esi = (edx + 0xE5F4u);
    /* 11208E: mov ebx, 3 */
    ebx = 0x3u;
L_112093: ;
    /* 112093: mov eax, dword ptr [edx + 0x1cb74] */
    eax = U32((edx + 0x1CB74u), 0);
    /* 112099: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11209B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11209D: jle 0x1120bd */
    if (CC_LE(fl)) goto L_1120BD;
    /* 11209F: mov eax, esi */
    eax = esi;
L_1120A1: ;
    /* 1120A1: movsx ebp, word ptr [eax] */
    ebp = SX16(U16((eax), 0));
    /* 1120A4: cmp ebp, dword ptr [edx + 0x1cb70] */
    (void)lf_sub(&fl, ebp, U32((edx + 0x1CB70u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1120AA: jne 0x1120af */
    if (CC_NE(fl)) goto L_1120AF;
    /* 1120AC: mov word ptr [eax], di */
    U16((eax), 0) = (uint16_t)(LO16(edi));
L_1120AF: ;
    /* 1120AF: mov ebp, dword ptr [edx + 0x1cb74] */
    ebp = U32((edx + 0x1CB74u), 0);
    /* 1120B5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1120B6: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1120B9: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1120BB: jl 0x1120a1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1120A1; }
L_1120BD: ;
    /* 1120BD: add esi, 0x4c80 */
    esi = lf_add(&fl, esi, 0x4C80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1120C3: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1120C4: jne 0x112093 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_112093; }
    /* 1120C6: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1120C7: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1120C8: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1120C9: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1120CA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00111FD0_nat(uint32_t o, int32_t id);
void fn_00111FD0(uint32_t o, int32_t id) { if (xk_elev_cal(0x00111FD0U)) { fn_00111FD0_elev((uint32_t)o, (uint32_t)id); return; } fn_00111FD0_nat(o, id); }
