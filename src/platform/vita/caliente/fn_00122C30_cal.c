/* 0x00122C30 — elevado automáticamente de 995 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint8_t fn_00122C30_elev(uint32_t a_s0, uint32_t a_s1, uint32_t esi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 144 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_122C30: ;
    /* 122C30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122C31: mov ebp, esp */
    ebp = esp;
    /* 122C33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 122C36: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 122C39: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122C3A: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122C3B: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122C3C: call 0x109640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00109640)(U32(esp, 0));
    esp += 4;
    /* 122C41: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 122C44: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 122C47: mov dword ptr [esi + 0xcc4], ebx */
    U32((esi + 0xCC4u), 0) = (uint32_t)(ebx);
    /* 122C4D: mov dword ptr [esi + 0xcc0], eax */
    U32((esi + 0xCC0u), 0) = (uint32_t)(eax);
    /* 122C53: mov dword ptr [esi + 0x204], eax */
    U32((esi + 0x204u), 0) = (uint32_t)(eax);
    /* 122C59: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 122C5C: mov al, byte ptr [eax + 0xd] */
    SET_LO8(eax, U8((eax + 0xDu), 0));
    /* 122C5F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 122C61: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 122C63: mov byte ptr [esi + 0x1169], al */
    U8((esi + 0x1169u), 0) = (uint8_t)(LO8(eax));
    /* 122C69: mov dword ptr [esp + 0x10], ecx */
    U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 122C6D: jle 0x122ce3 */
    if (CC_LE(fl)) goto L_122CE3;
    /* 122C6F: lea ecx, [ebx + 0x4d0] */
    ecx = (ebx + 0x4D0u);
    /* 122C75: lea edx, [esi + 0xcc8] */
    edx = (esi + 0xCC8u);
    /* 122C7B: mov dword ptr [esp + 0x14], ecx */
    U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 122C7F: lea edi, [esi + 0x890] */
    edi = (esi + 0x890u);
    /* 122C85: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 122C89: lea esp, [esp] */
    esp = (esp);
L_122C90: ;
    /* 122C90: lea edx, [edi - 0x70] */
    edx = (edi + 0xFFFFFF90u);
    /* 122C93: call 0x122090 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00122090)(edx);
    /* 122C98: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 122C9C: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 122C9E: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 122CA0: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 122CA2: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 122CA5: mov dword ptr [edi - 4], edx */
    U32((edi + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 122CA8: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 122CAC: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 122CAE: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 122CB1: mov dword ptr [edi - 0x20], eax */
    U32((edi + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 122CB4: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 122CB8: mov dword ptr [esp + 0x18], ecx */
    U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 122CBC: movsx ecx, byte ptr [esi + 0x1169] */
    ecx = SX8(U8((esi + 0x1169u), 0));
    /* 122CC3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 122CC4: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 122CC7: add ebx, 0x40 */
    ebx = lf_add(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 122CCA: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 122CD0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 122CD2: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 122CD6: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 122CDA: jl 0x122c90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_122C90; }
    /* 122CDC: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 122CDF: jge 0x122d10 */
    if (CC_GE(fl)) goto L_122D10;
    /* 122CE1: mov ecx, eax */
    ecx = eax;
L_122CE3: ;
    /* 122CE3: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* 122CE6: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 122CE9: mov eax, 6 */
    eax = 0x6u;
    /* 122CEE: lea edx, [edx + esi + 0x894] */
    edx = (edx + esi + 0x894u);
    /* 122CF5: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 122CF7: jmp 0x122d00 */
    goto L_122D00;
L_122D00: ;
    /* 122D00: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 122D03: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 122D07: add edx, 0xc0 */
    edx = lf_add(&fl, edx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 122D0D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 122D0E: jne 0x122d00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_122D00; }
L_122D10: ;
    /* 122D10: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 122D16: mov ecx, dword ptr [esi + 0xcc0] */
    ecx = U32((esi + 0xCC0u), 0);
    /* 122D1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122D1D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122D1E: add eax, 0x300 */
    eax = lf_add(&fl, eax, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 122D23: call 0x131cf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00131CF0)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 122D28: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 122D2B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 122D2E: mov bl, 2 */
    SET_LO8(ebx, 0x2u);
    /* 122D30: mov byte ptr [esi + 0x20c], bl */
    U8((esi + 0x20Cu), 0) = (uint8_t)(LO8(ebx));
    /* 122D36: movss dword ptr [esi + 0x1c0], xmm0 */
    U32((esi + 0x1C0u), 0) = xm0.u[0];
    /* 122D3E: movss dword ptr [esi + 0x1c4], xmm0 */
    U32((esi + 0x1C4u), 0) = xm0.u[0];
    /* 122D46: movss dword ptr [esi + 0x1c8], xmm0 */
    U32((esi + 0x1C8u), 0) = xm0.u[0];
    /* 122D4E: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 122D51: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* 122D54: mov dword ptr [esi + 0x1cc], eax */
    U32((esi + 0x1CCu), 0) = (uint32_t)(eax);
    /* 122D5A: mov eax, dword ptr [ecx + 0x40] */
    eax = U32((ecx + 0x40u), 0);
    /* 122D5D: movaps xmm0, xmmword ptr [eax + 0xe80] */
    lf_load_ps(&xm0, (eax + 0xE80u));
    /* 122D64: add eax, 0xe80 */
    eax = lf_add(&fl, eax, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* 122D69: movaps xmmword ptr [esi + 0x1d0], xmm0 */
    lf_store_ps((esi + 0x1D0u), &xm0);
    /* 122D70: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 122D74: movaps xmmword ptr [esi + 0x1e0], xmm0 */
    lf_store_ps((esi + 0x1E0u), &xm0);
    /* 122D7B: mov ecx, dword ptr [ecx + 0x40] */
    ecx = U32((ecx + 0x40u), 0);
    /* 122D7E: add ecx, 0x1060 */
    ecx = lf_add(&fl, ecx, 0x1060u, 0xFFFFFFFFu, 0x80000000u);
    /* 122D84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122D85: lea edi, [esi + 0x220] */
    edi = (esi + 0x220u);
    /* 122D8B: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122D8C: call 0x123020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00123020)(U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 122D91: lea edx, [edi + 0xa0] */
    edx = (edi + 0xA0u);
    /* 122D97: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 122D9A: lea eax, [edi + 0x1c] */
    eax = (edi + 0x1Cu);
    /* 122D9D: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 122D9F: lea ecx, [edi + 0x320] */
    ecx = (edi + 0x320u);
    /* 122DA5: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 122DA8: lea edx, [edi + 0x480] */
    edx = (edi + 0x480u);
    /* 122DAE: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* 122DB1: lea eax, [edi + 0x4f8] */
    eax = (edi + 0x4F8u);
    /* 122DB7: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 122DBA: mov dword ptr [esi + 0x208], edi */
    U32((esi + 0x208u), 0) = (uint32_t)(edi);
    /* 122DC0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 122DC2: mov byte ptr [esi + 0x20c], bl */
    U8((esi + 0x20Cu), 0) = (uint8_t)(LO8(ebx));
    /* 122DC8: mov ecx, 0x120 */
    ecx = 0x120u;
    /* 122DCD: lea edi, [esi + 0xce0] */
    edi = (esi + 0xCE0u);
    /* 122DD3: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 122DD5: mov ecx, dword ptr [esi + 0xcc0] */
    ecx = U32((esi + 0xCC0u), 0);
    /* 122DDB: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 122DDE: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 122DE2: mov al, byte ptr [edx + 0xc] */
    SET_LO8(eax, U8((edx + 0xCu), 0));
    /* 122DE5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 122DE7: jle 0x122e90 */
    if (CC_LE(fl)) goto L_122E90;
    /* 122DED: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 122DF0: add eax, 0x180 */
    eax = lf_add(&fl, eax, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 122DF5: mov dword ptr [esp + 0x18], 0xea0 */
    U32((esp + 0x18u), 0) = (uint32_t)(0xEA0u);
    /* 122DFD: mov dword ptr [esp + 0x10], 0xafc */
    U32((esp + 0x10u), 0) = (uint32_t)(0xAFCu);
    /* 122E05: lea edi, [esi + 0xd98] */
    edi = (esi + 0xD98u);
    /* 122E0B: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 122E0F: nop  */
L_122E10: ;
    /* 122E10: lea ebx, [edi - 0xb8] */
    ebx = (edi + 0xFFFFFF48u);
    /* 122E16: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122E17: call 0x122170 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00122170)(U32(esp, 0));
    esp += 4;
    /* 122E1C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 122E1F: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 122E22: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 122E26: mov ecx, dword ptr [eax + edx] */
    ecx = U32((eax + edx), 0);
    /* 122E29: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 122E2D: mov dword ptr [edi - 8], ecx */
    U32((edi + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 122E30: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 122E32: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 122E36: mov dword ptr [edi + 4], 0 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x0u);
    /* 122E3D: mov eax, dword ptr [esi + 0xcc0] */
    eax = U32((esi + 0xCC0u), 0);
    /* 122E43: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 122E46: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 122E48: mov eax, ebx */
    eax = ebx;
    /* 122E4A: call 0x122380 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00122380)(eax, ecx);
    /* 122E4F: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 122E53: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 122E57: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 122E5B: mov ebx, dword ptr [esp + 0x10] */
    ebx = U32((esp + 0x10u), 0);
    /* 122E5F: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 122E62: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 122E65: mov dword ptr [esp + 0x18], ecx */
    U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 122E69: mov ecx, dword ptr [esi + 0xcc0] */
    ecx = U32((esi + 0xCC0u), 0);
    /* 122E6F: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 122E73: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 122E76: movsx ecx, byte ptr [edx + 0xc] */
    ecx = SX8(U8((edx + 0xCu), 0));
    /* 122E7A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 122E7B: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 122E7E: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 122E84: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 122E86: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 122E8A: mov dword ptr [esp + 0x10], ebx */
    U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 122E8E: jl 0x122e10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_122E10; }
L_122E90: ;
    /* 122E90: mov dl, byte ptr [esi + 0x1169] */
    SET_LO8(edx, U8((esi + 0x1169u), 0));
    /* 122E96: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 122E9C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 122E9F: mov byte ptr [esi + 0x116a], dl */
    U8((esi + 0x116Au), 0) = (uint8_t)(LO8(edx));
    /* 122EA5: mov byte ptr [eax + 0x1014], 0 */
    U8((eax + 0x1014u), 0) = (uint8_t)(0x0u);
    /* 122EAC: movss dword ptr [esi + 0x1164], xmm0 */
    U32((esi + 0x1164u), 0) = xm0.u[0];
    /* 122EB4: mov byte ptr [esi + 0x1160], 0 */
    U8((esi + 0x1160u), 0) = (uint8_t)(0x0u);
    /* 122EBB: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 122EC1: movss xmm1, dword ptr [0x3b1ddc] */
    xm1.u[0] = U32(0x003B1DDCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 122EC9: mov byte ptr [esi + 0x1168], 0 */
    U8((esi + 0x1168u), 0) = (uint8_t)(0x0u);
    /* 122ED0: movss dword ptr [esi + 0x1f8], xmm0 */
    U32((esi + 0x1F8u), 0) = xm0.u[0];
    /* 122ED8: movss dword ptr [eax + 0x490], xmm0 */
    U32((eax + 0x490u), 0) = xm0.u[0];
    /* 122EE0: movss dword ptr [eax + 0x494], xmm0 */
    U32((eax + 0x494u), 0) = xm0.u[0];
    /* 122EE8: movss dword ptr [eax + 0x498], xmm0 */
    U32((eax + 0x498u), 0) = xm0.u[0];
    /* 122EF0: mov ecx, dword ptr [esi + 0xcc4] */
    ecx = U32((esi + 0xCC4u), 0);
    /* 122EF6: movss dword ptr [ecx + 0x49c], xmm1 */
    U32((ecx + 0x49Cu), 0) = xm1.u[0];
    /* 122EFE: add eax, 0x490 */
    eax = lf_add(&fl, eax, 0x490u, 0xFFFFFFFFu, 0x80000000u);
    /* 122F03: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 122F05: mov ecx, 0x60 */
    ecx = 0x60u;
    /* 122F0A: lea edi, [esi + 0x11d0] */
    edi = (esi + 0x11D0u);
    /* 122F10: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 122F12: mov edx, dword ptr [esi + 0xcc4] */
    edx = U32((esi + 0xCC4u), 0);
    /* 122F18: mov byte ptr [esi + 0x1350], al */
    U8((esi + 0x1350u), 0) = (uint8_t)(LO8(eax));
    /* 122F1E: mov byte ptr [esi + 0x1351], al */
    U8((esi + 0x1351u), 0) = (uint8_t)(LO8(eax));
    /* 122F24: mov byte ptr [edx + 0x1016], al */
    U8((edx + 0x1016u), 0) = (uint8_t)(LO8(eax));
    /* 122F2A: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 122F30: mov dword ptr [eax + 0x1024], 0 */
    U32((eax + 0x1024u), 0) = (uint32_t)(0x0u);
    /* 122F3A: mov ecx, dword ptr [esi + 0xcc4] */
    ecx = U32((esi + 0xCC4u), 0);
    /* 122F40: mov byte ptr [ecx + 0x1023], 0 */
    U8((ecx + 0x1023u), 0) = (uint8_t)(0x0u);
    /* 122F47: mov edx, dword ptr [esi + 0xcc4] */
    edx = U32((esi + 0xCC4u), 0);
    /* 122F4D: mov byte ptr [edx + 0x1015], 0 */
    U8((edx + 0x1015u), 0) = (uint8_t)(0x0u);
    /* 122F54: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 122F5A: mov byte ptr [eax + 0x1017], 0 */
    U8((eax + 0x1017u), 0) = (uint8_t)(0x0u);
    /* 122F61: mov ecx, dword ptr [esi + 0xcc4] */
    ecx = U32((esi + 0xCC4u), 0);
    /* 122F67: mov byte ptr [ecx + 0x1019], 0 */
    U8((ecx + 0x1019u), 0) = (uint8_t)(0x0u);
    /* 122F6E: mov edx, dword ptr [esi + 0xcc4] */
    edx = U32((esi + 0xCC4u), 0);
    /* 122F74: mov byte ptr [edx + 0x1018], 0 */
    U8((edx + 0x1018u), 0) = (uint8_t)(0x0u);
    /* 122F7B: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 122F81: mov byte ptr [eax + 0x101a], 0 */
    U8((eax + 0x101Au), 0) = (uint8_t)(0x0u);
    /* 122F88: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 122F8E: movss dword ptr [eax + 0xff0], xmm0 */
    U32((eax + 0xFF0u), 0) = xm0.u[0];
    /* 122F96: movss dword ptr [eax + 0xff4], xmm0 */
    U32((eax + 0xFF4u), 0) = xm0.u[0];
    /* 122F9E: movss dword ptr [eax + 0xff8], xmm0 */
    U32((eax + 0xFF8u), 0) = xm0.u[0];
    /* 122FA6: movss dword ptr [eax + 0xffc], xmm0 */
    U32((eax + 0xFFCu), 0) = xm0.u[0];
    /* 122FAE: add eax, 0xff0 */
    eax = lf_add(&fl, eax, 0xFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 122FB3: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 122FB9: movss dword ptr [eax + 0x1000], xmm0 */
    U32((eax + 0x1000u), 0) = xm0.u[0];
    /* 122FC1: movss dword ptr [eax + 0x1004], xmm0 */
    U32((eax + 0x1004u), 0) = xm0.u[0];
    /* 122FC9: movss dword ptr [eax + 0x1008], xmm0 */
    U32((eax + 0x1008u), 0) = xm0.u[0];
    /* 122FD1: movss dword ptr [eax + 0x100c], xmm0 */
    U32((eax + 0x100Cu), 0) = xm0.u[0];
    /* 122FD9: add eax, 0x1000 */
    eax = lf_add(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 122FDE: mov byte ptr [esi + 0x116b], 0 */
    U8((esi + 0x116Bu), 0) = (uint8_t)(0x0u);
    /* 122FE5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 122FE7: lea edx, [esi + 0x11b0] */
    edx = (esi + 0x11B0u);
    /* 122FED: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 122FEF: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 122FF2: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 122FF5: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 122FF8: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 122FFB: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 122FFE: mov dword ptr [edx + 0x18], ecx */
    U32((edx + 0x18u), 0) = (uint32_t)(ecx);
    /* 123001: mov dword ptr [edx + 0x1c], ecx */
    U32((edx + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 123004: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 123005: mov byte ptr [esi + 0x1353], cl */
    U8((esi + 0x1353u), 0) = (uint8_t)(LO8(ecx));
    /* 12300B: mov byte ptr [esi + 0x1354], cl */
    U8((esi + 0x1354u), 0) = (uint8_t)(LO8(ecx));
    /* 123011: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 123013: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 123014: mov esp, ebp */
    esp = ebp;
    /* 123016: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 123017: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_00122C30_nat(uint32_t o, uint32_t a, uint32_t b);
uint8_t fn_00122C30(uint32_t o, uint32_t a, uint32_t b) { if (xk_elev_cal(0x00122C30U)) return (uint8_t)fn_00122C30_elev((uint32_t)a, (uint32_t)b, (uint32_t)o); return fn_00122C30_nat(o, a, b); }
