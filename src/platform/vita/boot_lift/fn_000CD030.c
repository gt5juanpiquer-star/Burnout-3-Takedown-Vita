/* 0x000CD030 — elevado automáticamente de 695 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CD030(uint32_t ecx)
{
    XB_COV(2643);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_CD030: ;
    /* CD030: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD031: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD032: mov esi, ecx */
    esi = ecx;
    /* CD034: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* CD038: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* CD03E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD03F: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* CD044: mov byte ptr [esi + 0xa], 0 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x0u);
    /* CD048: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CD04D: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* CD051: mov eax, dword ptr [esi + 0x84] */
    eax = U32((esi + 0x84u), 0);
    /* CD057: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CD058: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* CD05D: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CD062: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* CD065: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD067: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD069: je 0xcd07d */
    if (CC_E(fl)) goto L_CD07D;
    /* CD06B: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* CD06F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CD070: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* CD075: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CD07A: mov dword ptr [esi + 0x44], edi */
    U32((esi + 0x44u), 0) = (uint32_t)(edi);
L_CD07D: ;
    /* CD07D: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* CD080: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD082: je 0xcd0cf */
    if (CC_E(fl)) goto L_CD0CF;
    /* CD084: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* CD088: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* CD08E: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CD091: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CD094: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* CD098: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD09A: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD09C: je 0xcd0a4 */
    if (CC_E(fl)) goto L_CD0A4;
    /* CD09E: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* CD0A1: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_CD0A4: ;
    /* CD0A4: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* CD0A7: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD0A9: je 0xcd0b4 */
    if (CC_E(fl)) goto L_CD0B4;
    /* CD0AB: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* CD0AD: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* CD0AF: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* CD0B2: jmp 0xcd0b9 */
    goto L_CD0B9;
L_CD0B4: ;
    /* CD0B4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD0B6: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_CD0B9: ;
    /* CD0B9: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* CD0BB: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* CD0BE: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD0C0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* CD0C2: je 0xcd0c7 */
    if (CC_E(fl)) goto L_CD0C7;
    /* CD0C4: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_CD0C7: ;
    /* CD0C7: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* CD0C9: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* CD0CC: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
L_CD0CF: ;
    /* CD0CF: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* CD0D2: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD0D4: je 0xcd121 */
    if (CC_E(fl)) goto L_CD121;
    /* CD0D6: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* CD0DA: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* CD0E0: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CD0E3: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CD0E6: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* CD0EA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD0EC: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD0EE: je 0xcd0f6 */
    if (CC_E(fl)) goto L_CD0F6;
    /* CD0F0: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* CD0F3: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_CD0F6: ;
    /* CD0F6: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* CD0F9: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD0FB: je 0xcd106 */
    if (CC_E(fl)) goto L_CD106;
    /* CD0FD: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* CD0FF: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* CD101: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* CD104: jmp 0xcd10b */
    goto L_CD10B;
L_CD106: ;
    /* CD106: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD108: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_CD10B: ;
    /* CD10B: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* CD10D: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* CD110: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD112: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* CD114: je 0xcd119 */
    if (CC_E(fl)) goto L_CD119;
    /* CD116: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_CD119: ;
    /* CD119: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* CD11B: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* CD11E: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
L_CD121: ;
    /* CD121: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* CD124: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD126: je 0xcd173 */
    if (CC_E(fl)) goto L_CD173;
    /* CD128: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* CD12C: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* CD132: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CD135: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CD138: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* CD13C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD13E: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD140: je 0xcd148 */
    if (CC_E(fl)) goto L_CD148;
    /* CD142: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* CD145: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_CD148: ;
    /* CD148: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* CD14B: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD14D: je 0xcd158 */
    if (CC_E(fl)) goto L_CD158;
    /* CD14F: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* CD151: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* CD153: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* CD156: jmp 0xcd15d */
    goto L_CD15D;
L_CD158: ;
    /* CD158: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD15A: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_CD15D: ;
    /* CD15D: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* CD15F: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* CD162: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD164: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* CD166: je 0xcd16b */
    if (CC_E(fl)) goto L_CD16B;
    /* CD168: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_CD16B: ;
    /* CD16B: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* CD16D: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* CD170: mov dword ptr [esi + 0x28], edi */
    U32((esi + 0x28u), 0) = (uint32_t)(edi);
L_CD173: ;
    /* CD173: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* CD176: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD178: je 0xcd1c5 */
    if (CC_E(fl)) goto L_CD1C5;
    /* CD17A: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* CD17E: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* CD184: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CD187: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CD18A: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* CD18E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD190: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD192: je 0xcd19a */
    if (CC_E(fl)) goto L_CD19A;
    /* CD194: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* CD197: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_CD19A: ;
    /* CD19A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* CD19D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD19F: je 0xcd1aa */
    if (CC_E(fl)) goto L_CD1AA;
    /* CD1A1: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* CD1A3: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* CD1A5: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* CD1A8: jmp 0xcd1af */
    goto L_CD1AF;
L_CD1AA: ;
    /* CD1AA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD1AC: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_CD1AF: ;
    /* CD1AF: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* CD1B1: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* CD1B4: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD1B6: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* CD1B8: je 0xcd1bd */
    if (CC_E(fl)) goto L_CD1BD;
    /* CD1BA: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_CD1BD: ;
    /* CD1BD: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* CD1BF: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* CD1C2: mov dword ptr [esi + 0x2c], edi */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edi);
L_CD1C5: ;
    /* CD1C5: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* CD1C8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD1CA: je 0xcd217 */
    if (CC_E(fl)) goto L_CD217;
    /* CD1CC: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* CD1D0: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* CD1D6: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CD1D9: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CD1DC: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* CD1E0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD1E2: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD1E4: je 0xcd1ec */
    if (CC_E(fl)) goto L_CD1EC;
    /* CD1E6: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* CD1E9: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_CD1EC: ;
    /* CD1EC: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* CD1EF: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD1F1: je 0xcd1fc */
    if (CC_E(fl)) goto L_CD1FC;
    /* CD1F3: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* CD1F5: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* CD1F7: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* CD1FA: jmp 0xcd201 */
    goto L_CD201;
L_CD1FC: ;
    /* CD1FC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD1FE: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_CD201: ;
    /* CD201: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* CD203: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* CD206: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD208: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* CD20A: je 0xcd20f */
    if (CC_E(fl)) goto L_CD20F;
    /* CD20C: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_CD20F: ;
    /* CD20F: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* CD211: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* CD214: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
L_CD217: ;
    /* CD217: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* CD21A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD21C: je 0xcd269 */
    if (CC_E(fl)) goto L_CD269;
    /* CD21E: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* CD222: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* CD228: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CD22B: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CD22E: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* CD232: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD234: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD236: je 0xcd23e */
    if (CC_E(fl)) goto L_CD23E;
    /* CD238: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* CD23B: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_CD23E: ;
    /* CD23E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* CD241: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD243: je 0xcd24e */
    if (CC_E(fl)) goto L_CD24E;
    /* CD245: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* CD247: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* CD249: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* CD24C: jmp 0xcd253 */
    goto L_CD253;
L_CD24E: ;
    /* CD24E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CD250: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_CD253: ;
    /* CD253: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* CD255: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* CD258: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD25A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* CD25C: je 0xcd261 */
    if (CC_E(fl)) goto L_CD261;
    /* CD25E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_CD261: ;
    /* CD261: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* CD263: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* CD266: mov dword ptr [esi + 0x34], edi */
    U32((esi + 0x34u), 0) = (uint32_t)(edi);
L_CD269: ;
    /* CD269: mov al, byte ptr [esi + 0x60] */
    SET_LO8(eax, U8((esi + 0x60u), 0));
    /* CD26C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CD26E: mov dword ptr [esi + 0x80], edi */
    U32((esi + 0x80u), 0) = (uint32_t)(edi);
    /* CD274: mov dword ptr [esi + 0x84], edi */
    U32((esi + 0x84u), 0) = (uint32_t)(edi);
    /* CD27A: jne 0xcd2e3 */
    if (CC_NE(fl)) goto L_CD2E3;
    /* CD27C: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* CD283: jne 0xcd2e3 */
    if (CC_NE(fl)) goto L_CD2E3;
    /* CD285: mov eax, dword ptr [esi + 0x88] */
    eax = U32((esi + 0x88u), 0);
    /* CD28B: mov ecx, dword ptr [esi + 0x8c] */
    ecx = U32((esi + 0x8Cu), 0);
    /* CD291: mov edx, eax */
    edx = eax;
    /* CD293: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CD295: jne 0xcd2b5 */
    if (CC_NE(fl)) goto L_CD2B5;
    /* CD297: cmp dword ptr [esi + 0x90], edi */
    (void)lf_sub(&fl, U32((esi + 0x90u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* CD29D: jne 0xcd2b5 */
    if (CC_NE(fl)) goto L_CD2B5;
    /* CD29F: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* CD2A4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CD2A6: je 0xcd2e3 */
    if (CC_E(fl)) goto L_CD2E3;
    /* CD2A8: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* CD2AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CD2AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CD2AF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CD2B0: jmp 0xd5ed0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    esp -= 4;
    goto Lret;
L_CD2B5: ;
    /* CD2B5: mov esi, dword ptr [esi + 0x90] */
    esi = U32((esi + 0x90u), 0);
    /* CD2BB: mov edi, eax */
    edi = eax;
    /* CD2BD: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* CD2C2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CD2C4: mov ebx, ecx */
    ebx = ecx;
    /* CD2C6: je 0xcd2d5 */
    if (CC_E(fl)) goto L_CD2D5;
    /* CD2C8: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* CD2CD: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* CD2D2: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_CD2D5: ;
    /* CD2D5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD2D6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD2D7: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* CD2DC: mov edx, esi */
    edx = esi;
    /* CD2DE: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_CD2E3: ;
    /* CD2E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CD2E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CD2E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CD2E6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
