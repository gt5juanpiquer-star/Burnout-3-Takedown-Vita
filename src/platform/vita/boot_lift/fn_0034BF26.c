/* 0x0034BF26 — elevado automáticamente de 594 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0034BF26(uint32_t a_s0)
{
    XB_COV(8414);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34BF26: ;
    /* 34BF26: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BF27: lea ebp, [esp - 0x74] */
    ebp = (esp + 0xFFFFFF8Cu);
    /* 34BF2B: sub esp, 0x90 */
    esp = lf_sub(&fl, esp, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BF31: and dword ptr [ebp + 0x70], 0 */
    U32((ebp + 0x70u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x70u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34BF35: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BF36: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BF37: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 34BF3A: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 34BF3D: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 34BF40: mov edx, dword ptr [esi + 0x50] */
    edx = U32((esi + 0x50u), 0);
    /* 34BF43: mov dword ptr [ebp + 0x6c], eax */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 34BF46: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 34BF49: lea ebx, [ebp + 0x20] */
    ebx = (ebp + 0x20u);
    /* 34BF4C: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34BF4E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BF4F: mov dword ptr [ebp + 0x64], eax */
    U32((ebp + 0x64u), 0) = (uint32_t)(eax);
    /* 34BF52: mov eax, 0x34c568 */
    eax = 0x34C568u;
    /* 34BF57: lea edi, [esi + 4] */
    edi = (esi + 0x4u);
    /* 34BF5A: mov dword ptr [ebp + 0x68], ebx */
    U32((ebp + 0x68u), 0) = (uint32_t)(ebx);
    /* 34BF5D: jmp 0x34bf62 */
    goto L_34BF62;
L_34BF5F: ;
    /* 34BF5F: mov ebx, dword ptr [ebp + 0x68] */
    ebx = U32((ebp + 0x68u), 0);
L_34BF62: ;
    /* 34BF62: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 34BF64: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34BF67: mov dword ptr [ebx + edi], esi */
    U32((ebx + edi), 0) = (uint32_t)(esi);
    /* 34BF6A: mov ebx, dword ptr [ebp + 0x70] */
    ebx = U32((ebp + 0x70u), 0);
    /* 34BF6D: inc dword ptr [ebp + 0x70] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x70u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34BF70: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BF73: cmp dword ptr [ebp + 0x70], 0x10 */
    (void)lf_sub(&fl, U32((ebp + 0x70u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BF77: mov dword ptr [ebp + ebx*4 - 0x1c], esi */
    U32((ebp + ebx * 4 + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 34BF7B: jne 0x34bf5f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34BF5F; }
    /* 34BF7D: mov esi, dword ptr [ebp + 0x64] */
    esi = U32((ebp + 0x64u), 0);
    /* 34BF80: mov dword ptr [ebp + 0x70], 0xfffffff0 */
    U32((ebp + 0x70u), 0) = (uint32_t)(0xFFFFFFF0u);
L_34BF87: ;
    /* 34BF87: mov ebx, dword ptr [ebp + 0x70] */
    ebx = U32((ebp + 0x70u), 0);
    /* 34BF8A: mov edi, edx */
    edi = edx;
    /* 34BF8C: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34BF8E: and edi, dword ptr [ebp + 0x6c] */
    edi = lf_logic(&fl, edi & U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BF91: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BF93: add edi, dword ptr [ebp + ebx*4 + 0x24] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BF97: add edi, dword ptr [eax] */
    edi = lf_add(&fl, edi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BF99: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BF9C: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BF9E: rol edi, 7 */
    edi = lf_rol(&fl, edi, 0x7u, 0xFFFFFFFFu);
    /* 34BFA1: add edi, dword ptr [ebp + 0x6c] */
    edi = lf_add(&fl, edi, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BFA4: mov ecx, edi */
    ecx = edi;
    /* 34BFA6: mov edi, esi */
    edi = esi;
    /* 34BFA8: xor edi, dword ptr [ebp + 0x6c] */
    edi = lf_logic(&fl, edi ^ U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BFAB: and edi, ecx */
    edi = lf_logic(&fl, edi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BFAD: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34BFAF: add edi, dword ptr [ebp + ebx*4 + 0x28] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BFB3: add edi, dword ptr [eax - 0xc] */
    edi = lf_add(&fl, edi, U32((eax + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BFB6: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BFB8: rol edi, 0xc */
    edi = lf_rol(&fl, edi, 0xCu, 0xFFFFFFFFu);
    /* 34BFBB: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BFBD: mov edx, edi */
    edx = edi;
    /* 34BFBF: mov edi, dword ptr [ebp + 0x6c] */
    edi = U32((ebp + 0x6Cu), 0);
    /* 34BFC2: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BFC4: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BFC6: xor edi, dword ptr [ebp + 0x6c] */
    edi = lf_logic(&fl, edi ^ U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BFC9: add edi, dword ptr [ebp + ebx*4 + 0x2c] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BFCD: add edi, dword ptr [eax - 8] */
    edi = lf_add(&fl, edi, U32((eax + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BFD0: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34BFD2: rol edi, 0x11 */
    edi = lf_rol(&fl, edi, 0x11u, 0xFFFFFFFFu);
    /* 34BFD5: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BFD7: mov esi, edi */
    esi = edi;
    /* 34BFD9: mov edi, edx */
    edi = edx;
    /* 34BFDB: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BFDD: and edi, esi */
    edi = lf_logic(&fl, edi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34BFDF: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BFE1: add edi, dword ptr [ebp + ebx*4 + 0x30] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BFE5: add edi, dword ptr [eax - 4] */
    edi = lf_add(&fl, edi, U32((eax + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BFE8: add edi, dword ptr [ebp + 0x6c] */
    edi = lf_add(&fl, edi, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BFEB: rol edi, 0x16 */
    edi = lf_rol(&fl, edi, 0x16u, 0xFFFFFFFFu);
    /* 34BFEE: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34BFF0: add dword ptr [ebp + 0x70], 4 */
    U32((ebp + 0x70u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x70u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 34BFF4: mov dword ptr [ebp + 0x6c], edi */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(edi);
    /* 34BFF7: jne 0x34bf87 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34BF87; }
    /* 34BFF9: mov dword ptr [ebp + 0x70], 0xfffffff0 */
    U32((ebp + 0x70u), 0) = (uint32_t)(0xFFFFFFF0u);
L_34C000: ;
    /* 34C000: mov ebx, dword ptr [ebp + 0x70] */
    ebx = U32((ebp + 0x70u), 0);
    /* 34C003: mov edi, esi */
    edi = esi;
    /* 34C005: xor edi, dword ptr [ebp + 0x6c] */
    edi = lf_logic(&fl, edi ^ U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C008: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 34C00A: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C00C: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C00E: add edi, dword ptr [ebp + ebx*4 + 0x28] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C012: add edi, dword ptr [eax] */
    edi = lf_add(&fl, edi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C014: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C016: rol edi, 5 */
    edi = lf_rol(&fl, edi, 0x5u, 0xFFFFFFFFu);
    /* 34C019: add edi, dword ptr [ebp + 0x6c] */
    edi = lf_add(&fl, edi, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C01C: mov ecx, edi */
    ecx = edi;
    /* 34C01E: mov edi, dword ptr [ebp + 0x6c] */
    edi = U32((ebp + 0x6Cu), 0);
    /* 34C021: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C023: and edi, esi */
    edi = lf_logic(&fl, edi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C025: xor edi, dword ptr [ebp + 0x6c] */
    edi = lf_logic(&fl, edi ^ U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C028: add edi, dword ptr [ebp + ebx*4 + 0x3c] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C02C: add edi, dword ptr [eax + 4] */
    edi = lf_add(&fl, edi, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C02F: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C031: rol edi, 9 */
    edi = lf_rol(&fl, edi, 0x9u, 0xFFFFFFFFu);
    /* 34C034: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C036: mov edx, edi */
    edx = edi;
    /* 34C038: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C03A: and edi, dword ptr [ebp + 0x6c] */
    edi = lf_logic(&fl, edi & U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C03D: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C03F: add edi, dword ptr [ebp + ebx*4 + 0x50] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C043: add edi, dword ptr [eax + 8] */
    edi = lf_add(&fl, edi, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C046: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C048: rol edi, 0xe */
    edi = lf_rol(&fl, edi, 0xEu, 0xFFFFFFFFu);
    /* 34C04B: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C04D: mov esi, edi */
    esi = edi;
    /* 34C04F: mov edi, edx */
    edi = edx;
    /* 34C051: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C053: and edi, ecx */
    edi = lf_logic(&fl, edi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C055: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C057: add edi, dword ptr [ebp + ebx*4 + 0x24] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C05B: add edi, dword ptr [eax + 0xc] */
    edi = lf_add(&fl, edi, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C05E: add edi, dword ptr [ebp + 0x6c] */
    edi = lf_add(&fl, edi, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C061: rol edi, 0x14 */
    edi = lf_rol(&fl, edi, 0x14u, 0xFFFFFFFFu);
    /* 34C064: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C066: mov dword ptr [ebp + 0x6c], edi */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(edi);
    /* 34C069: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34C06A: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C06C: add dword ptr [ebp + 0x70], 4 */
    U32((ebp + 0x70u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x70u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 34C070: jne 0x34c000 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34C000; }
    /* 34C072: mov dword ptr [ebp + 0x68], edx */
    U32((ebp + 0x68u), 0) = (uint32_t)(edx);
    /* 34C075: xor dword ptr [ebp + 0x68], esi */
    U32((ebp + 0x68u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x68u), 0) ^ esi, 0xFFFFFFFFu, 0x80000000u));
    /* 34C078: mov dword ptr [ebp + 0x70], edi */
    U32((ebp + 0x70u), 0) = (uint32_t)(edi);
L_34C07B: ;
    /* 34C07B: mov edi, dword ptr [ebp + 0x68] */
    edi = U32((ebp + 0x68u), 0);
    /* 34C07E: xor edi, dword ptr [ebp + 0x6c] */
    edi = lf_logic(&fl, edi ^ U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C081: mov ebx, dword ptr [ebp + 0x70] */
    ebx = U32((ebp + 0x70u), 0);
    /* 34C084: add edi, dword ptr [ebp + ebx*4 - 8] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C088: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 34C08A: add edi, dword ptr [eax] */
    edi = lf_add(&fl, edi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C08C: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C08E: rol edi, 4 */
    edi = lf_rol(&fl, edi, 0x4u, 0xFFFFFFFFu);
    /* 34C091: add edi, dword ptr [ebp + 0x6c] */
    edi = lf_add(&fl, edi, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C094: mov ecx, edi */
    ecx = edi;
    /* 34C096: mov edi, esi */
    edi = esi;
    /* 34C098: xor edi, dword ptr [ebp + 0x6c] */
    edi = lf_logic(&fl, edi ^ U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C09B: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C09D: add edi, dword ptr [ebp + ebx*4 + 4] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C0A1: add edi, dword ptr [eax + 4] */
    edi = lf_add(&fl, edi, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C0A4: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C0A6: rol edi, 0xb */
    edi = lf_rol(&fl, edi, 0xBu, 0xFFFFFFFFu);
    /* 34C0A9: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C0AB: mov edx, edi */
    edx = edi;
    /* 34C0AD: xor edi, dword ptr [ebp + 0x6c] */
    edi = lf_logic(&fl, edi ^ U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C0B0: mov dword ptr [ebp + 0x68], edx */
    U32((ebp + 0x68u), 0) = (uint32_t)(edx);
    /* 34C0B3: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C0B5: add edi, dword ptr [ebp + ebx*4 + 0x10] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C0B9: add edi, dword ptr [eax + 8] */
    edi = lf_add(&fl, edi, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C0BC: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C0BE: rol edi, 0x10 */
    edi = lf_rol(&fl, edi, 0x10u, 0xFFFFFFFFu);
    /* 34C0C1: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C0C3: mov esi, edi */
    esi = edi;
    /* 34C0C5: xor dword ptr [ebp + 0x68], esi */
    U32((ebp + 0x68u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x68u), 0) ^ esi, 0xFFFFFFFFu, 0x80000000u));
    /* 34C0C8: mov edi, dword ptr [ebp + 0x68] */
    edi = U32((ebp + 0x68u), 0);
    /* 34C0CB: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C0CD: add edi, dword ptr [ebp + ebx*4 + 0x1c] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C0D1: add edi, dword ptr [eax + 0xc] */
    edi = lf_add(&fl, edi, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C0D4: add edi, dword ptr [ebp + 0x6c] */
    edi = lf_add(&fl, edi, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C0D7: rol edi, 0x17 */
    edi = lf_rol(&fl, edi, 0x17u, 0xFFFFFFFFu);
    /* 34C0DA: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C0DC: mov dword ptr [ebp + 0x6c], edi */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(edi);
    /* 34C0DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34C0E0: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C0E2: sub dword ptr [ebp + 0x70], 4 */
    U32((ebp + 0x70u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x70u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 34C0E6: jne 0x34c07b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34C07B; }
    /* 34C0E8: mov dword ptr [ebp + 0x70], edi */
    U32((ebp + 0x70u), 0) = (uint32_t)(edi);
L_34C0EB: ;
    /* 34C0EB: mov ebx, dword ptr [ebp + 0x70] */
    ebx = U32((ebp + 0x70u), 0);
    /* 34C0EE: mov edi, edx */
    edi = edx;
    /* 34C0F0: not edi */
    edi = ~edi;
    /* 34C0F2: or edi, dword ptr [ebp + 0x6c] */
    edi = lf_logic(&fl, edi | U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C0F5: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C0F7: add edi, dword ptr [ebp + ebx*4 - 0x1c] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C0FB: add edi, dword ptr [eax] */
    edi = lf_add(&fl, edi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C0FD: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C100: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C102: rol edi, 6 */
    edi = lf_rol(&fl, edi, 0x6u, 0xFFFFFFFFu);
    /* 34C105: add edi, dword ptr [ebp + 0x6c] */
    edi = lf_add(&fl, edi, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C108: mov ecx, edi */
    ecx = edi;
    /* 34C10A: mov edi, esi */
    edi = esi;
    /* 34C10C: not edi */
    edi = ~edi;
    /* 34C10E: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C110: xor edi, dword ptr [ebp + 0x6c] */
    edi = lf_logic(&fl, edi ^ U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C113: add edi, dword ptr [ebp + ebx*4] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C117: add edi, dword ptr [eax - 0xc] */
    edi = lf_add(&fl, edi, U32((eax + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C11A: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C11C: rol edi, 0xa */
    edi = lf_rol(&fl, edi, 0xAu, 0xFFFFFFFFu);
    /* 34C11F: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C121: mov edx, edi */
    edx = edi;
    /* 34C123: mov edi, dword ptr [ebp + 0x6c] */
    edi = U32((ebp + 0x6Cu), 0);
    /* 34C126: not edi */
    edi = ~edi;
    /* 34C128: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C12A: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C12C: add edi, dword ptr [ebp + ebx*4 + 0x1c] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C130: add edi, dword ptr [eax - 8] */
    edi = lf_add(&fl, edi, U32((eax + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C133: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C135: rol edi, 0xf */
    edi = lf_rol(&fl, edi, 0xFu, 0xFFFFFFFFu);
    /* 34C138: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C13A: mov esi, edi */
    esi = edi;
    /* 34C13C: mov edi, ecx */
    edi = ecx;
    /* 34C13E: not edi */
    edi = ~edi;
    /* 34C140: or edi, esi */
    edi = lf_logic(&fl, edi | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C142: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C144: add edi, dword ptr [ebp + ebx*4 - 8] */
    edi = lf_add(&fl, edi, U32((ebp + ebx * 4 + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C148: add edi, dword ptr [eax - 4] */
    edi = lf_add(&fl, edi, U32((eax + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C14B: add edi, dword ptr [ebp + 0x6c] */
    edi = lf_add(&fl, edi, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34C14E: rol edi, 0x15 */
    edi = lf_rol(&fl, edi, 0x15u, 0xFFFFFFFFu);
    /* 34C151: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C153: sub dword ptr [ebp + 0x70], 4 */
    U32((ebp + 0x70u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x70u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 34C157: mov dword ptr [ebp + 0x6c], edi */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(edi);
    /* 34C15A: jne 0x34c0eb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34C0EB; }
    /* 34C15C: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 34C15F: add dword ptr [eax + 0x48], edi */
    U32((eax + 0x48u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x48u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 34C162: add dword ptr [eax + 0x4c], esi */
    U32((eax + 0x4Cu), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x4Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 34C165: add dword ptr [eax + 0x44], ecx */
    U32((eax + 0x44u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x44u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 34C168: add dword ptr [eax + 0x50], edx */
    U32((eax + 0x50u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x50u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 34C16B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34C16C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C16E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34C16F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34C170: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34C171: add ebp, 0x74 */
    ebp = lf_add(&fl, ebp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C174: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34C175: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
