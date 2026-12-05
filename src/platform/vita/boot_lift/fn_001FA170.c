/* 0x001FA170 — elevado automáticamente de 242 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaWaveFormatGetFrameSize [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FE630(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FA170(uint32_t a_s0)
{
    XB_COV(5065);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1FA170: ;
    /* 1FA170: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA171: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1FA175: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1FA178: push 0x36df88 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DF88u;
    /* 1FA17D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA17E: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FA183: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA186: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA188: jne 0x1fa193 */
    if (CC_NE(fl)) goto L_1FA193;
    /* 1FA18A: movzx eax, byte ptr [esi + 0xc] */
    eax = U8((esi + 0xCu), 0);
    /* 1FA18E: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA191: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA192: ret  */
    goto Lret;
L_1FA193: ;
    /* 1FA193: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1FA196: push 0x36df78 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DF78u;
    /* 1FA19B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA19C: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FA1A1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA1A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA1A6: jne 0x1fa1af */
    if (CC_NE(fl)) goto L_1FA1AF;
    /* 1FA1A8: mov eax, 0x10 */
    eax = 0x10u;
    /* 1FA1AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA1AE: ret  */
    goto Lret;
L_1FA1AF: ;
    /* 1FA1AF: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1FA1B2: push 0x36df98 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DF98u;
    /* 1FA1B7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA1B8: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FA1BD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA1C0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA1C2: jne 0x1fa1cb */
    if (CC_NE(fl)) goto L_1FA1CB;
    /* 1FA1C4: mov eax, 4 */
    eax = 0x4u;
    /* 1FA1C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA1CA: ret  */
    goto Lret;
L_1FA1CB: ;
    /* 1FA1CB: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1FA1CE: push 0x36dfa8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DFA8u;
    /* 1FA1D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA1D4: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FA1D9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA1DC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA1DE: jne 0x1fa1e7 */
    if (CC_NE(fl)) goto L_1FA1E7;
    /* 1FA1E0: mov eax, 8 */
    eax = 0x8u;
    /* 1FA1E5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA1E6: ret  */
    goto Lret;
L_1FA1E7: ;
    /* 1FA1E7: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1FA1EA: push 0x36dfb8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DFB8u;
    /* 1FA1EF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA1F0: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FA1F5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA1F8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA1FA: je 0x1fa251 */
    if (CC_E(fl)) goto L_1FA251;
    /* 1FA1FC: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1FA1FF: push 0x36e018 */
    esp -= 4;
    P_U32(esp, 0) = 0x36E018u;
    /* 1FA204: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA205: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FA20A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA20D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA20F: je 0x1fa251 */
    if (CC_E(fl)) goto L_1FA251;
    /* 1FA211: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1FA214: push 0x36dfd8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DFD8u;
    /* 1FA219: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA21A: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FA21F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA222: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA224: jne 0x1fa24d */
    if (CC_NE(fl)) goto L_1FA24D;
    /* 1FA226: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1FA229: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA22B: je 0x1fa231 */
    if (CC_E(fl)) goto L_1FA231;
    /* 1FA22D: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1FA22F: jmp 0x1fa236 */
    goto L_1FA236;
L_1FA231: ;
    /* 1FA231: mov eax, 0x1f400 */
    eax = 0x1F400u;
L_1FA236: ;
    /* 1FA236: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1FA238: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA23A: jne 0x1fa241 */
    if (CC_NE(fl)) goto L_1FA241;
    /* 1FA23C: mov esi, 0xbb80 */
    esi = 0xBB80u;
L_1FA241: ;
    /* 1FA241: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 1FA244: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA247: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA249: div esi */
    { uint32_t lf_d = esi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1FA24B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA24C: ret  */
    goto Lret;
L_1FA24D: ;
    /* 1FA24D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA24F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA250: ret  */
    goto Lret;
L_1FA251: ;
    /* 1FA251: mov al, byte ptr [esi + 0xd] */
    SET_LO8(eax, U8((esi + 0xDu), 0));
    /* 1FA254: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1FA256: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 1FA258: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA259: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA25B: and eax, 0xffffffe0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA25E: add eax, 0x24 */
    eax = lf_add(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA261: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
