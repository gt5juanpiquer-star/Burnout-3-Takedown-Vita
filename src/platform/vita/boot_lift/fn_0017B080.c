/* 0x0017B080 — elevado automáticamente de 234 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0017B080(uint32_t eax)
{
    XB_COV(3582);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_17B080: ;
    /* 17B080: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B081: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B082: mov ebp, dword ptr [eax + 0x228] */
    ebp = U32((eax + 0x228u), 0);
    /* 17B088: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B08A: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B08C: je 0x17b167 */
    if (CC_E(fl)) goto L_17B167;
    /* 17B092: cmp byte ptr [eax + 0x11a], bl */
    (void)lf_sub(&fl, U8((eax + 0x11Au), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 17B098: je 0x17b167 */
    if (CC_E(fl)) goto L_17B167;
    /* 17B09E: mov dword ptr [eax + 0x338], ebx */
    U32((eax + 0x338u), 0) = (uint32_t)(ebx);
    /* 17B0A4: mov dword ptr [eax + 0x33c], ebx */
    U32((eax + 0x33Cu), 0) = (uint32_t)(ebx);
    /* 17B0AA: mov dword ptr [eax + 0x340], ebx */
    U32((eax + 0x340u), 0) = (uint32_t)(ebx);
    /* 17B0B0: mov dword ptr [eax + 0x344], ebx */
    U32((eax + 0x344u), 0) = (uint32_t)(ebx);
    /* 17B0B6: mov dword ptr [eax + 0x348], ebx */
    U32((eax + 0x348u), 0) = (uint32_t)(ebx);
    /* 17B0BC: mov ecx, dword ptr [0x73234c] */
    ecx = U32(0x0073234Cu, 0);
    /* 17B0C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B0C3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B0C5: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B0C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B0C8: movsx edi, byte ptr [ebp + 0x218] */
    edi = SX8(U8((ebp + 0x218u), 0));
    /* 17B0CF: jle 0x17b11f */
    if (CC_LE(fl)) goto L_17B11F;
L_17B0D1: ;
    /* 17B0D1: mov ecx, dword ptr [edx*4 + 0x732240] */
    ecx = U32((edx * 4 + 0x732240u), 0);
    /* 17B0D8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B0DA: je 0x17b114 */
    if (CC_E(fl)) goto L_17B114;
    /* 17B0DC: movsx esi, byte ptr [ecx + 0x218] */
    esi = SX8(U8((ecx + 0x218u), 0));
    /* 17B0E3: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17B0E5: jne 0x17b114 */
    if (CC_NE(fl)) goto L_17B114;
    /* 17B0E7: inc dword ptr [eax + 0x338] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x338u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x338u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 17B0ED: mov ecx, dword ptr [ecx + 0x2420] */
    ecx = U32((ecx + 0x2420u), 0);
    /* 17B0F3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B0F4: je 0x17b10e */
    if (CC_E(fl)) goto L_17B10E;
    /* 17B0F6: sub ecx, 3 */
    ecx = lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B0F9: je 0x17b106 */
    if (CC_E(fl)) goto L_17B106;
    /* 17B0FB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B0FC: jne 0x17b114 */
    if (CC_NE(fl)) goto L_17B114;
    /* 17B0FE: inc dword ptr [eax + 0x33c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x33Cu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x33Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 17B104: jmp 0x17b114 */
    goto L_17B114;
L_17B106: ;
    /* 17B106: inc dword ptr [eax + 0x344] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x344u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x344u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 17B10C: jmp 0x17b114 */
    goto L_17B114;
L_17B10E: ;
    /* 17B10E: inc dword ptr [eax + 0x340] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x340u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x340u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_17B114: ;
    /* 17B114: mov ecx, dword ptr [0x73234c] */
    ecx = U32(0x0073234Cu, 0);
    /* 17B11A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B11B: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B11D: jl 0x17b0d1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17B0D1; }
L_17B11F: ;
    /* 17B11F: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 17B125: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B127: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B129: jle 0x17b165 */
    if (CC_LE(fl)) goto L_17B165;
    /* 17B12B: mov esi, 0x64b73c */
    esi = 0x64B73Cu;
L_17B130: ;
    /* 17B130: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 17B132: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B134: je 0x17b157 */
    if (CC_E(fl)) goto L_17B157;
    /* 17B136: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 17B138: je 0x17b157 */
    if (CC_E(fl)) goto L_17B157;
    /* 17B13A: movsx ecx, byte ptr [ecx + 0x218] */
    ecx = SX8(U8((ecx + 0x218u), 0));
    /* 17B141: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17B143: jne 0x17b157 */
    if (CC_NE(fl)) goto L_17B157;
    /* 17B145: inc dword ptr [eax + 0x338] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x338u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x338u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 17B14B: inc dword ptr [eax + 0x340] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x340u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x340u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 17B151: inc dword ptr [eax + 0x348] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x348u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x348u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_17B157: ;
    /* 17B157: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 17B15D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B15E: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B161: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B163: jl 0x17b130 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17B130; }
L_17B165: ;
    /* 17B165: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17B166: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_17B167: ;
    /* 17B167: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17B168: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17B169: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
