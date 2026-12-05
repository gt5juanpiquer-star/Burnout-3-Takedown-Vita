/* 0x000F0D10 — elevado automáticamente de 914 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1B00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000F0D10(uint32_t ecx)
{
    XB_COV(2889);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_F0D10: ;
    /* F0D10: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F0D13: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0D14: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0D15: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0D16: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0D17: mov edi, ecx */
    edi = ecx;
    /* F0D19: movsx ebp, word ptr [edi + 8] */
    ebp = SX16(U16((edi + 0x8u), 0));
    /* F0D1D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0D1F: lea eax, [ebp + 2] */
    eax = (ebp + 0x2u);
    /* F0D22: mov byte ptr [edi + 0xa], bl */
    U8((edi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* F0D25: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* F0D29: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* F0D2E: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* F0D31: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* F0D35: je 0xf0d41 */
    if (CC_E(fl)) goto L_F0D41;
    /* F0D37: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* F0D3A: je 0xf0d41 */
    if (CC_E(fl)) goto L_F0D41;
    /* F0D3C: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0D3F: jne 0xf0d77 */
    if (CC_NE(fl)) goto L_F0D77;
L_F0D41: ;
    /* F0D41: mov dword ptr [edi + 0xac], ebx */
    U32((edi + 0xACu), 0) = (uint32_t)(ebx);
    /* F0D47: mov dword ptr [edi + 0xb0], ebx */
    U32((edi + 0xB0u), 0) = (uint32_t)(ebx);
    /* F0D4D: mov dword ptr [edi + 0xb4], ebx */
    U32((edi + 0xB4u), 0) = (uint32_t)(ebx);
    /* F0D53: mov dword ptr [edi + 0xb8], ebx */
    U32((edi + 0xB8u), 0) = (uint32_t)(ebx);
    /* F0D59: mov dword ptr [edi + 0xbc], ebx */
    U32((edi + 0xBCu), 0) = (uint32_t)(ebx);
    /* F0D5F: mov dword ptr [edi + 0xc0], ebx */
    U32((edi + 0xC0u), 0) = (uint32_t)(ebx);
    /* F0D65: mov dword ptr [edi + 0xc4], ebx */
    U32((edi + 0xC4u), 0) = (uint32_t)(ebx);
    /* F0D6B: mov dword ptr [edi + 0xc8], ebx */
    U32((edi + 0xC8u), 0) = (uint32_t)(ebx);
    /* F0D71: mov dword ptr [edi + 0xcc], ebx */
    U32((edi + 0xCCu), 0) = (uint32_t)(ebx);
L_F0D77: ;
    /* F0D77: lea esi, [edi + 0x38] */
    esi = (edi + 0x38u);
    /* F0D7A: mov dword ptr [esp + 0x18], 9 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x9u);
L_F0D82: ;
    /* F0D82: mov eax, dword ptr [esi - 0x24] */
    eax = U32((esi + 0xFFFFFFDCu), 0);
    /* F0D85: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0D87: je 0xf0dd7 */
    if (CC_E(fl)) goto L_F0DD7;
    /* F0D89: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* F0D8F: lea ecx, [ebp + 1] */
    ecx = (ebp + 0x1u);
    /* F0D92: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0D95: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* F0D98: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* F0D9C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0D9E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0DA0: je 0xf0da8 */
    if (CC_E(fl)) goto L_F0DA8;
    /* F0DA2: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* F0DA5: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_F0DA8: ;
    /* F0DA8: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F0DAB: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0DAD: je 0xf0db8 */
    if (CC_E(fl)) goto L_F0DB8;
    /* F0DAF: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* F0DB1: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* F0DB3: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F0DB6: jmp 0xf0dbd */
    goto L_F0DBD;
L_F0DB8: ;
    /* F0DB8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0DBA: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_F0DBD: ;
    /* F0DBD: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* F0DBF: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* F0DC2: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0DC4: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F0DC6: je 0xf0dcb */
    if (CC_E(fl)) goto L_F0DCB;
    /* F0DC8: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_F0DCB: ;
    /* F0DCB: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* F0DCD: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* F0DD1: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* F0DD4: mov dword ptr [esi - 0x24], ebx */
    U32((esi + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
L_F0DD7: ;
    /* F0DD7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* F0DD9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0DDB: je 0xf0e2b */
    if (CC_E(fl)) goto L_F0E2B;
    /* F0DDD: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* F0DE1: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* F0DE7: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0DEA: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* F0DED: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* F0DF1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0DF3: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0DF5: je 0xf0dfd */
    if (CC_E(fl)) goto L_F0DFD;
    /* F0DF7: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* F0DFA: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_F0DFD: ;
    /* F0DFD: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F0E00: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0E02: je 0xf0e0d */
    if (CC_E(fl)) goto L_F0E0D;
    /* F0E04: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* F0E06: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* F0E08: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F0E0B: jmp 0xf0e12 */
    goto L_F0E12;
L_F0E0D: ;
    /* F0E0D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0E0F: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_F0E12: ;
    /* F0E12: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* F0E14: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* F0E17: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0E19: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F0E1B: je 0xf0e20 */
    if (CC_E(fl)) goto L_F0E20;
    /* F0E1D: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_F0E20: ;
    /* F0E20: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* F0E22: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* F0E26: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* F0E29: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_F0E2B: ;
    /* F0E2B: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* F0E2E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0E30: je 0xf0e80 */
    if (CC_E(fl)) goto L_F0E80;
    /* F0E32: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* F0E38: lea ecx, [ebp + 3] */
    ecx = (ebp + 0x3u);
    /* F0E3B: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0E3E: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* F0E41: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* F0E45: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0E47: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0E49: je 0xf0e51 */
    if (CC_E(fl)) goto L_F0E51;
    /* F0E4B: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* F0E4E: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_F0E51: ;
    /* F0E51: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F0E54: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0E56: je 0xf0e61 */
    if (CC_E(fl)) goto L_F0E61;
    /* F0E58: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* F0E5A: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* F0E5C: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F0E5F: jmp 0xf0e66 */
    goto L_F0E66;
L_F0E61: ;
    /* F0E61: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0E63: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_F0E66: ;
    /* F0E66: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* F0E68: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* F0E6B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0E6D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F0E6F: je 0xf0e74 */
    if (CC_E(fl)) goto L_F0E74;
    /* F0E71: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_F0E74: ;
    /* F0E74: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* F0E76: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* F0E7A: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* F0E7D: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
L_F0E80: ;
    /* F0E80: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* F0E83: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0E85: je 0xf0ed5 */
    if (CC_E(fl)) goto L_F0ED5;
    /* F0E87: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* F0E8D: lea ecx, [ebp + 4] */
    ecx = (ebp + 0x4u);
    /* F0E90: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0E93: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* F0E96: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* F0E9A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0E9C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0E9E: je 0xf0ea6 */
    if (CC_E(fl)) goto L_F0EA6;
    /* F0EA0: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* F0EA3: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_F0EA6: ;
    /* F0EA6: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F0EA9: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0EAB: je 0xf0eb6 */
    if (CC_E(fl)) goto L_F0EB6;
    /* F0EAD: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* F0EAF: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* F0EB1: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F0EB4: jmp 0xf0ebb */
    goto L_F0EBB;
L_F0EB6: ;
    /* F0EB6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0EB8: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_F0EBB: ;
    /* F0EBB: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* F0EBD: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* F0EC0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0EC2: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F0EC4: je 0xf0ec9 */
    if (CC_E(fl)) goto L_F0EC9;
    /* F0EC6: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_F0EC9: ;
    /* F0EC9: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* F0ECB: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* F0ECF: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* F0ED2: mov dword ptr [esi + 0x48], ebx */
    U32((esi + 0x48u), 0) = (uint32_t)(ebx);
L_F0ED5: ;
    /* F0ED5: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* F0ED9: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0EDC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F0EDD: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* F0EE1: jne 0xf0d82 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F0D82; }
    /* F0EE7: mov eax, dword ptr [edi + 0xa4] */
    eax = U32((edi + 0xA4u), 0);
    /* F0EED: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0EEF: je 0xf0f3f */
    if (CC_E(fl)) goto L_F0F3F;
    /* F0EF1: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* F0EF5: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* F0EFB: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0EFE: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* F0F01: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* F0F05: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0F07: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0F09: je 0xf0f11 */
    if (CC_E(fl)) goto L_F0F11;
    /* F0F0B: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* F0F0E: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_F0F11: ;
    /* F0F11: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F0F14: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0F16: je 0xf0f21 */
    if (CC_E(fl)) goto L_F0F21;
    /* F0F18: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* F0F1A: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* F0F1C: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F0F1F: jmp 0xf0f26 */
    goto L_F0F26;
L_F0F21: ;
    /* F0F21: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0F23: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_F0F26: ;
    /* F0F26: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* F0F28: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* F0F2B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0F2D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F0F2F: je 0xf0f34 */
    if (CC_E(fl)) goto L_F0F34;
    /* F0F31: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_F0F34: ;
    /* F0F34: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* F0F36: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* F0F39: mov dword ptr [edi + 0xa4], ebx */
    U32((edi + 0xA4u), 0) = (uint32_t)(ebx);
L_F0F3F: ;
    /* F0F3F: mov eax, dword ptr [edi + 0xa8] */
    eax = U32((edi + 0xA8u), 0);
    /* F0F45: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0F47: je 0xf0f97 */
    if (CC_E(fl)) goto L_F0F97;
    /* F0F49: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* F0F4D: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* F0F53: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0F56: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* F0F59: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* F0F5D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0F5F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0F61: je 0xf0f69 */
    if (CC_E(fl)) goto L_F0F69;
    /* F0F63: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* F0F66: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_F0F69: ;
    /* F0F69: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F0F6C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0F6E: je 0xf0f79 */
    if (CC_E(fl)) goto L_F0F79;
    /* F0F70: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* F0F72: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* F0F74: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F0F77: jmp 0xf0f7e */
    goto L_F0F7E;
L_F0F79: ;
    /* F0F79: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0F7B: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_F0F7E: ;
    /* F0F7E: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* F0F80: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* F0F83: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0F85: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F0F87: je 0xf0f8c */
    if (CC_E(fl)) goto L_F0F8C;
    /* F0F89: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_F0F8C: ;
    /* F0F8C: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* F0F8E: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* F0F91: mov dword ptr [edi + 0xa8], ebx */
    U32((edi + 0xA8u), 0) = (uint32_t)(ebx);
L_F0F97: ;
    /* F0F97: mov eax, dword ptr [edi + 0xd0] */
    eax = U32((edi + 0xD0u), 0);
    /* F0F9D: mov edx, dword ptr [eax - 8] */
    edx = U32((eax + 0xFFFFFFF8u), 0);
    /* F0FA0: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* F0FA6: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F0FA9: shl ebp, 4 */
    ebp = lf_shl(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0FAC: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0FAE: lea ecx, [ecx + ebp + 4] */
    ecx = (ecx + ebp + 0x4u);
    /* F0FB2: je 0xf0fba */
    if (CC_E(fl)) goto L_F0FBA;
    /* F0FB4: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* F0FB7: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_F0FBA: ;
    /* F0FBA: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F0FBD: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0FBF: je 0xf0fca */
    if (CC_E(fl)) goto L_F0FCA;
    /* F0FC1: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* F0FC3: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F0FC5: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F0FC8: jmp 0xf0fcf */
    goto L_F0FCF;
L_F0FCA: ;
    /* F0FCA: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F0FCC: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_F0FCF: ;
    /* F0FCF: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* F0FD1: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* F0FD4: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0FD6: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F0FD8: je 0xf0fdd */
    if (CC_E(fl)) goto L_F0FDD;
    /* F0FDA: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_F0FDD: ;
    /* F0FDD: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* F0FDF: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* F0FE2: movsx edx, word ptr [edi + 8] */
    edx = SX16(U16((edi + 0x8u), 0));
    /* F0FE6: mov dword ptr [edi + 0xd0], ebx */
    U32((edi + 0xD0u), 0) = (uint32_t)(ebx);
    /* F0FEC: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* F0FF1: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0FF4: mov dword ptr [edx + eax + 0x3c], ebx */
    U32((edx + eax + 0x3Cu), 0) = (uint32_t)(ebx);
    /* F0FF8: mov esi, dword ptr [edi + 0xd4] */
    esi = U32((edi + 0xD4u), 0);
    /* F0FFE: mov ecx, esi */
    ecx = esi;
    /* F1000: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* F1005: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* F1008: mov edx, dword ptr [esi - 8] */
    edx = U32((esi + 0xFFFFFFF8u), 0);
    /* F100B: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* F100E: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* F1011: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F1013: je 0xf101b */
    if (CC_E(fl)) goto L_F101B;
    /* F1015: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* F1018: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_F101B: ;
    /* F101B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F101E: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F1020: je 0xf102b */
    if (CC_E(fl)) goto L_F102B;
    /* F1022: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* F1024: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F1026: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F1029: jmp 0xf1030 */
    goto L_F1030;
L_F102B: ;
    /* F102B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F102D: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_F1030: ;
    /* F1030: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* F1032: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* F1035: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F1037: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F1039: je 0xf103e */
    if (CC_E(fl)) goto L_F103E;
    /* F103B: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_F103E: ;
    /* F103E: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* F1040: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* F1043: mov esi, dword ptr [edi + 0xd8] */
    esi = U32((edi + 0xD8u), 0);
    /* F1049: mov ecx, esi */
    ecx = esi;
    /* F104B: mov dword ptr [edi + 0xd4], ebx */
    U32((edi + 0xD4u), 0) = (uint32_t)(ebx);
    /* F1051: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* F1056: mov ecx, dword ptr [esi - 8] */
    ecx = U32((esi + 0xFFFFFFF8u), 0);
    /* F1059: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* F105C: mov esi, dword ptr [esi + 0x48] */
    esi = U32((esi + 0x48u), 0);
    /* F105F: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* F1062: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F1064: je 0xf106c */
    if (CC_E(fl)) goto L_F106C;
    /* F1066: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F1069: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_F106C: ;
    /* F106C: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F106F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F1071: je 0xf107c */
    if (CC_E(fl)) goto L_F107C;
    /* F1073: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F1075: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* F1077: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F107A: jmp 0xf1081 */
    goto L_F1081;
L_F107C: ;
    /* F107C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F107E: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
L_F1081: ;
    /* F1081: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* F1083: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* F1086: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F1088: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F108A: je 0xf108f */
    if (CC_E(fl)) goto L_F108F;
    /* F108C: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_F108F: ;
    /* F108F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* F1091: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* F1094: mov dword ptr [edi + 0xd8], ebx */
    U32((edi + 0xD8u), 0) = (uint32_t)(ebx);
    /* F109A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F109B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F109C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F109D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F109E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F10A1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
