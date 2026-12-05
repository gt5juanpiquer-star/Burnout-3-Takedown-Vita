/* 0x00116510 — elevado automáticamente de 338 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00116510_elev(void)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    U32(esp, 0) = 0;
L_116510: ;
    /* 116510: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 116511: mov eax, dword ptr [0x668230] */
    eax = U32(0x00668230u, 0);
    /* 116516: cmp eax, dword ptr [0x4a216c] */
    (void)lf_sub(&fl, eax, U32(0x004A216Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 11651C: jle 0x116523 */
    if (CC_LE(fl)) goto L_116523;
    /* 11651E: mov dword ptr [0x4a216c], eax */
    U32(0x004A216Cu, 0) = (uint32_t)(eax);
L_116523: ;
    /* 116523: mov eax, dword ptr [0x735350] */
    eax = U32(0x00735350u, 0);
    /* 116528: cmp eax, dword ptr [0x4a2170] */
    (void)lf_sub(&fl, eax, U32(0x004A2170u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 11652E: jle 0x116535 */
    if (CC_LE(fl)) goto L_116535;
    /* 116530: mov dword ptr [0x4a2170], eax */
    U32(0x004A2170u, 0) = (uint32_t)(eax);
L_116535: ;
    /* 116535: mov eax, dword ptr [0x73234c] */
    eax = U32(0x0073234Cu, 0);
    /* 11653A: cmp eax, dword ptr [0x4a2174] */
    (void)lf_sub(&fl, eax, U32(0x004A2174u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 116540: jle 0x116547 */
    if (CC_LE(fl)) goto L_116547;
    /* 116542: mov dword ptr [0x4a2174], eax */
    U32(0x004A2174u, 0) = (uint32_t)(eax);
L_116547: ;
    /* 116547: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 116548: mov ebx, dword ptr [0x735360] */
    ebx = U32(0x00735360u, 0);
    /* 11654E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11654F: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 116550: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 116552: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 116553: mov edi, dword ptr [0x735364] */
    edi = U32(0x00735364u, 0);
    /* 116559: mov dword ptr [esp + 0x10], esi */
    U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 11655D: mov ecx, 1 */
    ecx = 0x1u;
    /* 116562: mov ebp, 8 */
    ebp = 0x8u;
L_116567: ;
    /* 116567: mov eax, ebx */
    eax = ebx;
    /* 116569: mov edx, edi */
    edx = edi;
    /* 11656B: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11656D: and edx, esi */
    edx = lf_logic(&fl, edx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11656F: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 116571: je 0x116577 */
    if (CC_E(fl)) goto L_116577;
    /* 116573: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_116577: ;
    /* 116577: shld esi, ecx, 1 */
    { uint32_t lf_d = esi, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } esi = lf_d; }
    /* 11657B: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11657D: mov eax, ebx */
    eax = ebx;
    /* 11657F: mov edx, edi */
    edx = edi;
    /* 116581: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 116583: and edx, esi */
    edx = lf_logic(&fl, edx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 116585: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 116587: je 0x11658d */
    if (CC_E(fl)) goto L_11658D;
    /* 116589: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_11658D: ;
    /* 11658D: shld esi, ecx, 1 */
    { uint32_t lf_d = esi, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } esi = lf_d; }
    /* 116591: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 116593: mov eax, ebx */
    eax = ebx;
    /* 116595: mov edx, edi */
    edx = edi;
    /* 116597: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 116599: and edx, esi */
    edx = lf_logic(&fl, edx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11659B: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11659D: je 0x1165a3 */
    if (CC_E(fl)) goto L_1165A3;
    /* 11659F: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1165A3: ;
    /* 1165A3: shld esi, ecx, 1 */
    { uint32_t lf_d = esi, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } esi = lf_d; }
    /* 1165A7: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1165A9: mov eax, ebx */
    eax = ebx;
    /* 1165AB: mov edx, edi */
    edx = edi;
    /* 1165AD: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1165AF: and edx, esi */
    edx = lf_logic(&fl, edx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1165B1: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1165B3: je 0x1165b9 */
    if (CC_E(fl)) goto L_1165B9;
    /* 1165B5: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1165B9: ;
    /* 1165B9: shld esi, ecx, 1 */
    { uint32_t lf_d = esi, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } esi = lf_d; }
    /* 1165BD: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1165BF: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1165C0: jne 0x116567 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_116567; }
    /* 1165C2: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 1165C6: cmp eax, dword ptr [0x4a2178] */
    (void)lf_sub(&fl, eax, U32(0x004A2178u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1165CC: jle 0x1165d3 */
    if (CC_LE(fl)) goto L_1165D3;
    /* 1165CE: mov dword ptr [0x4a2178], eax */
    U32(0x004A2178u, 0) = (uint32_t)(eax);
L_1165D3: ;
    /* 1165D3: mov edi, dword ptr [0x73535c] */
    edi = U32(0x0073535Cu, 0);
    /* 1165D9: mov ebx, dword ptr [0x735358] */
    ebx = U32(0x00735358u, 0);
    /* 1165DF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1165E1: mov dword ptr [esp + 0x10], esi */
    U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 1165E5: mov ecx, 1 */
    ecx = 0x1u;
    /* 1165EA: mov ebp, 0x10 */
    ebp = 0x10u;
    /* 1165EF: nop  */
L_1165F0: ;
    /* 1165F0: mov eax, ebx */
    eax = ebx;
    /* 1165F2: mov edx, edi */
    edx = edi;
    /* 1165F4: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1165F6: and edx, esi */
    edx = lf_logic(&fl, edx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1165F8: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1165FA: je 0x116600 */
    if (CC_E(fl)) goto L_116600;
    /* 1165FC: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_116600: ;
    /* 116600: shld esi, ecx, 1 */
    { uint32_t lf_d = esi, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } esi = lf_d; }
    /* 116604: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 116606: mov eax, ebx */
    eax = ebx;
    /* 116608: mov edx, edi */
    edx = edi;
    /* 11660A: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11660C: and edx, esi */
    edx = lf_logic(&fl, edx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11660E: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 116610: je 0x116616 */
    if (CC_E(fl)) goto L_116616;
    /* 116612: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_116616: ;
    /* 116616: shld esi, ecx, 1 */
    { uint32_t lf_d = esi, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } esi = lf_d; }
    /* 11661A: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11661C: mov eax, ebx */
    eax = ebx;
    /* 11661E: mov edx, edi */
    edx = edi;
    /* 116620: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 116622: and edx, esi */
    edx = lf_logic(&fl, edx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 116624: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 116626: je 0x11662c */
    if (CC_E(fl)) goto L_11662C;
    /* 116628: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_11662C: ;
    /* 11662C: shld esi, ecx, 1 */
    { uint32_t lf_d = esi, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } esi = lf_d; }
    /* 116630: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 116632: mov eax, ebx */
    eax = ebx;
    /* 116634: mov edx, edi */
    edx = edi;
    /* 116636: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 116638: and edx, esi */
    edx = lf_logic(&fl, edx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11663A: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11663C: je 0x116642 */
    if (CC_E(fl)) goto L_116642;
    /* 11663E: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_116642: ;
    /* 116642: shld esi, ecx, 1 */
    { uint32_t lf_d = esi, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } esi = lf_d; }
    /* 116646: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 116648: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 116649: jne 0x1165f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1165F0; }
    /* 11664B: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 11664F: cmp eax, dword ptr [0x4a217c] */
    (void)lf_sub(&fl, eax, U32(0x004A217Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 116655: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 116656: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 116657: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 116658: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 116659: jle 0x116660 */
    if (CC_LE(fl)) goto L_116660;
    /* 11665B: mov dword ptr [0x4a217c], eax */
    U32(0x004A217Cu, 0) = (uint32_t)(eax);
L_116660: ;
    /* 116660: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 116661: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00116510_nat(void);
void fn_00116510(void) { if (xk_elev_cal(0x00116510U)) { fn_00116510_elev(); return; } fn_00116510_nat(); }
