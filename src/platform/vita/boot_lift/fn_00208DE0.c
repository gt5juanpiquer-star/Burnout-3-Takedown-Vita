// @difftest args=s0:ptr,s1:u32,s2:u32,s3:u32,s4:u32 ret=u32 calls=fn_001FDA80:s0|fn_001FDB30:s0,s1,s2,s3|fn_00202380:s0,s1,s2|fn_00202400:s0 virtuales=c2 zonas=16 cases=1500 min=150 finitos=1
/* 0x00208DE0 — elevado automáticamente de 448 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t fn_00202380(uint32_t, uint32_t, uint32_t);
extern uint32_t fn_00202400(uint32_t);
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00208DE0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 24;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
L_208DE0: ;
    /* 208DE0: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 208DE4: mov ecx, dword ptr [esp + 0x10] */
    ecx = U32((esp + 0x10u), 0);
    /* 208DE8: mov edx, dword ptr [esp + 8] */
    edx = U32((esp + 0x8u), 0);
    /* 208DEC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208DED: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208DEE: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
    /* 208DF2: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208DF3: mov edi, dword ptr [esp + 0x10] */
    edi = U32((esp + 0x10u), 0);
    /* 208DF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208DF8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208DF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208DFA: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208DFB: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208DFC: lea ebx, [edi + 0x28] */
    ebx = (edi + 0x28u);
    /* 208DFF: call 0x202380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00202380)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 208E04: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 208E07: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 208E09: jne 0x208e0f */
    if (CC_NE(fl)) goto L_208E0F;
    /* 208E0B: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 208E0C: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208E0D: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 208E0E: ret  */
    goto Lret;
L_208E0F: ;
    /* 208E0F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 208E11: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208E12: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 208E14: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 208E16: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208E17: push 0x36ed68 */
    esp -= 4;
    U32(esp, 0) = 0x36ED68u;
    /* 208E1C: call 0x1fda80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FDA80)(U32(esp, 0));
    /* 208E21: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208E24: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208E25: call 0x1fdb30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FDB30)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    /* 208E2A: mov dword ptr [edi + 0x58], eax */
    U32((edi + 0x58u), 0) = (uint32_t)(eax);
    /* 208E2D: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 208E30: mov ebp, dword ptr [ecx + 0x14] */
    ebp = U32((ecx + 0x14u), 0);
    /* 208E33: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 208E36: mov dword ptr [ebx + 0x34], edx */
    U32((ebx + 0x34u), 0) = (uint32_t)(edx);
    /* 208E39: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 208E3C: lea edi, [ebx + 0x38] */
    edi = (ebx + 0x38u);
    /* 208E3F: mov ecx, 0xb */
    ecx = 0xBu;
    /* 208E44: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 208E46: mov edi, dword ptr [esp + 0x2c] */
    edi = U32((esp + 0x2Cu), 0);
    /* 208E4A: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 208E4D: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 208E50: lea edx, [ecx*4 + 0x18] */
    edx = (ecx * 4 + 0x18u);
    /* 208E57: imul edx, ebp */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 208E5A: mov dword ptr [ebx + 0x64], eax */
    U32((ebx + 0x64u), 0) = (uint32_t)(eax);
    /* 208E5D: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 208E60: lea ecx, [edx + eax*8] */
    ecx = (edx + eax * 8);
    /* 208E63: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* 208E66: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 208E69: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208E6A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208E6B: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax), 0))(U32(esp, 0), U32(esp, 4));
    /* 208E6D: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 208E70: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 208E72: mov dword ptr [ebx + 0x6c], eax */
    U32((ebx + 0x6Cu), 0) = (uint32_t)(eax);
    /* 208E75: jne 0x208e7c */
    if (CC_NE(fl)) goto L_208E7C;
    /* 208E77: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 208E78: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 208E79: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208E7A: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 208E7B: ret  */
    goto Lret;
L_208E7C: ;
    /* 208E7C: mov ecx, dword ptr [ebx + 0x64] */
    ecx = U32((ebx + 0x64u), 0);
    /* 208E7F: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 208E82: mov dword ptr [ebx + 0x70], eax */
    U32((ebx + 0x70u), 0) = (uint32_t)(eax);
    /* 208E85: mov edx, ecx */
    edx = ecx;
    /* 208E87: lea eax, [eax + edx*4] */
    eax = (eax + edx * 4);
    /* 208E8A: mov dword ptr [ebx + 0x74], eax */
    U32((ebx + 0x74u), 0) = (uint32_t)(eax);
    /* 208E8D: lea eax, [eax + ebp*4] */
    eax = (eax + ebp * 4);
    /* 208E90: lea ecx, [eax + ebp*4] */
    ecx = (eax + ebp * 4);
    /* 208E93: mov dword ptr [ebx + 0x78], eax */
    U32((ebx + 0x78u), 0) = (uint32_t)(eax);
    /* 208E96: mov eax, edx */
    eax = edx;
    /* 208E98: imul eax, ebp */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 208E9B: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 208E9E: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 208EA1: mov dword ptr [ebx + 0x7c], ecx */
    U32((ebx + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 208EA4: lea ecx, [eax + ebp*8] */
    ecx = (eax + ebp * 8);
    /* 208EA7: mov dword ptr [ebx + 0x84], ecx */
    U32((ebx + 0x84u), 0) = (uint32_t)(ecx);
    /* 208EAD: mov dword ptr [ebx + 0x80], eax */
    U32((ebx + 0x80u), 0) = (uint32_t)(eax);
    /* 208EB3: mov ecx, edx */
    ecx = edx;
    /* 208EB5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 208EB7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 208EB9: jbe 0x208edc */
    if (CC_BE(fl)) goto L_208EDC;
    /* 208EBB: jmp 0x208ec0 */
    goto L_208EC0;
L_208EC0: ;
    /* 208EC0: mov edx, dword ptr [ebx + 0x70] */
    edx = U32((ebx + 0x70u), 0);
    /* 208EC3: mov dword ptr [edx + eax*4], 0 */
    U32((edx + eax * 4), 0) = (uint32_t)(0x0u);
    /* 208ECA: mov ecx, dword ptr [ebx + 0x6c] */
    ecx = U32((ebx + 0x6Cu), 0);
    /* 208ECD: mov dword ptr [ecx + eax*4], 0 */
    U32((ecx + eax * 4), 0) = (uint32_t)(0x0u);
    /* 208ED4: mov ecx, dword ptr [ebx + 0x64] */
    ecx = U32((ebx + 0x64u), 0);
    /* 208ED7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 208ED8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 208EDA: jb 0x208ec0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_208EC0; }
L_208EDC: ;
    /* 208EDC: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 208EDF: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 208EE2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 208EE4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 208EE6: jbe 0x208f85 */
    if (CC_BE(fl)) goto L_208F85;
    /* 208EEC: lea esp, [esp] */
    esp = (esp);
L_208EF0: ;
    /* 208EF0: mov ecx, dword ptr [ebx + 0x74] */
    ecx = U32((ebx + 0x74u), 0);
    /* 208EF3: mov dword ptr [ecx + edx*4], 0 */
    U32((ecx + edx * 4), 0) = (uint32_t)(0x0u);
    /* 208EFA: mov eax, dword ptr [ebx + 0x78] */
    eax = U32((ebx + 0x78u), 0);
    /* 208EFD: mov dword ptr [eax + edx*4], 0 */
    U32((eax + edx * 4), 0) = (uint32_t)(0x0u);
    /* 208F04: mov eax, dword ptr [ebx + 0x84] */
    eax = U32((ebx + 0x84u), 0);
    /* 208F0A: lea ecx, [edx*8] */
    ecx = (edx * 8);
    /* 208F11: mov dword ptr [ecx + eax], ebx */
    U32((ecx + eax), 0) = (uint32_t)(ebx);
    /* 208F14: mov eax, dword ptr [ebx + 0x84] */
    eax = U32((ebx + 0x84u), 0);
    /* 208F1A: mov dword ptr [eax + ecx + 4], edx */
    U32((eax + ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 208F1E: mov eax, dword ptr [ebx + 0x80] */
    eax = U32((ebx + 0x80u), 0);
    /* 208F24: mov dword ptr [ecx + eax], 0x208ce0 */
    U32((ecx + eax), 0) = (uint32_t)(0x208CE0u);
    /* 208F2B: mov eax, dword ptr [ebx + 0x84] */
    eax = U32((ebx + 0x84u), 0);
    /* 208F31: mov esi, dword ptr [ebx + 0x80] */
    esi = U32((ebx + 0x80u), 0);
    /* 208F37: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 208F39: mov dword ptr [esi + ecx + 4], eax */
    U32((esi + ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 208F3D: mov eax, dword ptr [ebx + 0x64] */
    eax = U32((ebx + 0x64u), 0);
    /* 208F40: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 208F42: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 208F44: jbe 0x208f76 */
    if (CC_BE(fl)) goto L_208F76;
    /* 208F46: jmp 0x208f50 */
    goto L_208F50;
L_208F50: ;
    /* 208F50: mov eax, dword ptr [ebx + 0x64] */
    eax = U32((ebx + 0x64u), 0);
    /* 208F53: mov edi, dword ptr [ebx + 0x80] */
    edi = U32((ebx + 0x80u), 0);
    /* 208F59: imul eax, edx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 208F5C: mov ebp, dword ptr [ebx + 0x7c] */
    ebp = U32((ebx + 0x7Cu), 0);
    /* 208F5F: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 208F61: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 208F63: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 208F66: mov dword ptr [ebp + eax*4 + 0x10], edi */
    U32((ebp + eax * 4 + 0x10u), 0) = (uint32_t)(edi);
    /* 208F6A: mov eax, dword ptr [ebx + 0x64] */
    eax = U32((ebx + 0x64u), 0);
    /* 208F6D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 208F6E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 208F70: jb 0x208f50 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_208F50; }
    /* 208F72: mov edi, dword ptr [esp + 0x1c] */
    edi = U32((esp + 0x1Cu), 0);
L_208F76: ;
    /* 208F76: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 208F79: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 208F7C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 208F7D: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 208F7F: jb 0x208ef0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_208EF0; }
L_208F85: ;
    /* 208F85: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
    /* 208F89: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208F8A: mov dword ptr [ebx + 0x68], 0 */
    U32((ebx + 0x68u), 0) = (uint32_t)(0x0u);
    /* 208F91: call 0x202400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00202400)(U32(esp, 0));
    /* 208F96: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208F99: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 208F9A: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 208F9B: mov eax, esi */
    eax = esi;
    /* 208F9D: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208F9E: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 208F9F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
