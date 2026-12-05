// @difftest args=ecx:ptr,edi:u32,s0:u32,s1:ptr,s2:u32,s3:ptr ret=u32 calls=fn_001D1891:s0:pop|fn_00322AD5:ecx,s0:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x00322CC7 — elevado automáticamente de 174 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00322AD5(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00322CC7(uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7725);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_322CC7: ;
    /* 322CC7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322CC8: mov ebp, esp */
    ebp = esp;
    /* 322CCA: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 322CCD: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 322CD1: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 322CD4: je 0x322d6f */
    if (CC_E(fl)) goto L_322D6F;
    /* 322CDA: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 322CDD: cmp byte ptr [edx + 0x24], 3 */
    (void)lf_sub(&fl, U8((edx + 0x24u), 0), 0x3u, 0xFFu, 0x80u);
    /* 322CE1: jne 0x322d6f */
    if (CC_NE(fl)) goto L_322D6F;
    /* 322CE7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 322CEA: and dword ptr [ebp + 0x10], 0 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 322CEE: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 322CF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322CF2: lea esi, [ecx + eax*8] */
    esi = (ecx + eax * 8);
    /* 322CF5: mov eax, dword ptr [esi + 0x13d4] */
    eax = U32((esi + 0x13D4u), 0);
    /* 322CFB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322CFC: mov di, word ptr [eax + 0xc] */
    SET_LO16(edi, U16((eax + 0xCu), 0));
    /* 322D00: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 322D03: jbe 0x322d6d */
    if (CC_BE(fl)) goto L_322D6D;
    /* 322D05: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 322D07: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 322D0A: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 322D0D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_322D0E: ;
    /* 322D0E: movzx edx, word ptr [ebp + 0x10] */
    edx = U16((ebp + 0x10u), 0);
    /* 322D12: imul edx, edx, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 322D15: mov ebx, dword ptr [edx + eax + 0x30] */
    ebx = U32((edx + eax + 0x30u), 0);
    /* 322D19: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 322D1B: jne 0x322d26 */
    if (CC_NE(fl)) goto L_322D26;
    /* 322D1D: mov edx, dword ptr [edx + eax + 0x34] */
    edx = U32((edx + eax + 0x34u), 0);
    /* 322D21: cmp edx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 322D24: je 0x322d31 */
    if (CC_E(fl)) goto L_322D31;
L_322D26: ;
    /* 322D26: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 322D29: cmp word ptr [ebp + 0x10], di */
    (void)lf_sub(&fl, U16((ebp + 0x10u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 322D2D: jb 0x322d0e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_322D0E; }
    /* 322D2F: jmp 0x322d6c */
    goto L_322D6C;
L_322D31: ;
    /* 322D31: movzx ecx, word ptr [ebp + 0x10] */
    ecx = U16((ebp + 0x10u), 0);
    /* 322D35: imul ecx, ecx, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 322D38: lea edi, [ecx + eax + 0x4c] */
    edi = (ecx + eax + 0x4Cu);
    /* 322D3C: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 322D3E: test edx, 0x8000000 */
    (void)lf_logic(&fl, edx & 0x8000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 322D44: je 0x322d6c */
    if (CC_E(fl)) goto L_322D6C;
    /* 322D46: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 322D49: and edx, 0xf7ffffff */
    edx = lf_logic(&fl, edx & 0xF7FFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 322D4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322D50: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 322D52: call 0x322ad5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00322AD5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322D57: mov eax, dword ptr [esi + 0x13dc] */
    eax = U32((esi + 0x13DCu), 0);
    /* 322D5D: or dword ptr [esi + 0x13b4], 8 */
    U32((esi + 0x13B4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x13B4u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 322D64: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322D67: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_322D6C: ;
    /* 322D6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_322D6D: ;
    /* 322D6D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 322D6E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_322D6F: ;
    /* 322D6F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322D71: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 322D72: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
