/* 0x00082300 — elevado automáticamente de 636 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00082580(void);
extern void fn_000ECF60(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00082300(uint32_t esi)
{
    XB_COV(2061);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_82300: ;
    /* 82300: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82301: mov ebp, esp */
    ebp = esp;
    /* 82303: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 82306: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 82309: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8230A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8230B: movaps xmm1, xmmword ptr [0x557c50] */
    lf_load_ps(&xm1, 0x00557C50u);
    /* 82312: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8231A: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 8231D: movss xmm2, dword ptr [0x3a3984] */
    xm2.u[0] = U32(0x003A3984u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 82325: lea edx, [esi + 0x68c] */
    edx = (esi + 0x68Cu);
    /* 8232B: mov dword ptr [esi + 0x630], edx */
    U32((esi + 0x630u), 0) = (uint32_t)(edx);
    /* 82331: mov edx, dword ptr [esi + 0x610] */
    edx = U32((esi + 0x610u), 0);
    /* 82337: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 8233D: mov dword ptr [esi + 0x634], edx */
    U32((esi + 0x634u), 0) = (uint32_t)(edx);
    /* 82343: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 82347: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 8234D: movss xmm0, dword ptr [0x3b234c] */
    xm0.u[0] = U32(0x003B234Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82355: lea eax, [esi + 0x674] */
    eax = (esi + 0x674u);
    /* 8235B: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 8235F: movss xmm0, dword ptr [0x3b242c] */
    xm0.u[0] = U32(0x003B242Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82367: mov dword ptr [esi + 0x618], edx */
    U32((esi + 0x618u), 0) = (uint32_t)(edx);
    /* 8236D: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 82371: movss dword ptr [esi + 0x678], xmm0 */
    U32((esi + 0x678u), 0) = xm0.u[0];
    /* 82379: movss xmm0, dword ptr [0x3b2340] */
    xm0.u[0] = U32(0x003B2340u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82381: mov dword ptr [esi + 0x61c], edx */
    U32((esi + 0x61Cu), 0) = (uint32_t)(edx);
    /* 82387: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 82389: lea ecx, [esi + 0x638] */
    ecx = (esi + 0x638u);
    /* 8238F: mov dword ptr [esi + 0x62c], eax */
    U32((esi + 0x62Cu), 0) = (uint32_t)(eax);
    /* 82395: movss dword ptr [esi + 0x684], xmm0 */
    U32((esi + 0x684u), 0) = xm0.u[0];
    /* 8239D: movss xmm0, dword ptr [0x56c138] */
    xm0.u[0] = U32(0x0056C138u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 823A5: mov dword ptr [esi + 0x620], 5 */
    U32((esi + 0x620u), 0) = (uint32_t)(0x5u);
    /* 823AF: mov dword ptr [esi + 0x624], 2 */
    U32((esi + 0x624u), 0) = (uint32_t)(0x2u);
    /* 823B9: mov dword ptr [esi + 0x628], ecx */
    U32((esi + 0x628u), 0) = (uint32_t)(ecx);
    /* 823BF: mov byte ptr [esi + 0x67c], dl */
    U8((esi + 0x67Cu), 0) = (uint8_t)(LO8(edx));
    /* 823C5: movss dword ptr [esi + 0x680], xmm3 */
    U32((esi + 0x680u), 0) = xm3.u[0];
    /* 823CD: mov byte ptr [esi + 0x688], dl */
    U8((esi + 0x688u), 0) = (uint8_t)(LO8(edx));
    /* 823D3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_823D5: ;
    /* 823D5: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 823D7: jne 0x823df */
    if (CC_NE(fl)) goto L_823DF;
    /* 823D9: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* 823DD: jmp 0x823eb */
    goto L_823EB;
L_823DF: ;
    /* 823DF: lea edi, [eax + eax*2] */
    edi = (eax + eax * 2);
    /* 823E2: movss dword ptr [esi + edi*4 + 0x638], xmm2 */
    U32((esi + edi * 4 + 0x638u), 0) = xm2.u[0];
L_823EB: ;
    /* 823EB: lea edi, [eax + eax*2 + 0x18f] */
    edi = (eax + eax * 2 + 0x18Fu);
    /* 823F2: movss dword ptr [esi + edi*4], xmm0 */
    U32((esi + edi * 4), 0) = xm0.u[0];
    /* 823F7: lea edi, [eax + eax*2] */
    edi = (eax + eax * 2);
    /* 823FA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 823FB: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 823FE: mov byte ptr [esi + edi*4 + 0x640], dl */
    U8((esi + edi * 4 + 0x640u), 0) = (uint8_t)(LO8(edx));
    /* 82405: jl 0x823d5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_823D5; }
    /* 82407: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 8240F: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 82417: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 8241D: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 82423: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 82429: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 8242F: lea ecx, [esi + 0x690] */
    ecx = (esi + 0x690u);
    /* 82435: lea edi, [esi + 4] */
    edi = (esi + 0x4u);
    /* 82438: lea edx, [esi + 0x2c0] */
    edx = (esi + 0x2C0u);
    /* 8243E: lea eax, [esi + 0x4a0] */
    eax = (esi + 0x4A0u);
    /* 82444: mov dword ptr [esp + 8], 5 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x5u);
    /* 8244C: lea esp, [esp] */
    esp = (esp);
L_82450: ;
    /* 82450: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 82454: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    /* 82457: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 8245B: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 8245E: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* 82461: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* 82464: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* 82469: mov ebx, dword ptr [0x4d6548] */
    ebx = U32(0x004D6548u, 0);
    /* 8246F: mov dword ptr [eax + 0x24], ebx */
    U32((eax + 0x24u), 0) = (uint32_t)(ebx);
    /* 82472: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 82476: mov dword ptr [eax - 0x340], ebx */
    U32((eax + 0xFFFFFCC0u), 0) = (uint32_t)(ebx);
    /* 8247C: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 82480: mov dword ptr [eax - 0x33c], ebx */
    U32((eax + 0xFFFFFCC4u), 0) = (uint32_t)(ebx);
    /* 82486: mov dword ptr [eax + 0x2c], 0 */
    U32((eax + 0x2Cu), 0) = (uint32_t)(0x0u);
    /* 8248D: movaps xmmword ptr [eax - 0x350], xmm1 */
    lf_store_ps((eax + 0xFFFFFCB0u), &xm1);
    /* 82494: mov dword ptr [eax - 0x328], edi */
    U32((eax + 0xFFFFFCD8u), 0) = (uint32_t)(edi);
    /* 8249A: movss dword ptr [eax - 0x330], xmm0 */
    U32((eax + 0xFFFFFCD0u), 0) = xm0.u[0];
    /* 824A2: mov ebx, dword ptr [0x4d6548] */
    ebx = U32(0x004D6548u, 0);
    /* 824A8: mov dword ptr [eax - 0x32c], ebx */
    U32((eax + 0xFFFFFCD4u), 0) = (uint32_t)(ebx);
    /* 824AE: lea ebx, [eax - 0x20] */
    ebx = (eax + 0xFFFFFFE0u);
    /* 824B1: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 824B4: lea ebx, [eax - 0x370] */
    ebx = (eax + 0xFFFFFC90u);
    /* 824BA: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 824BD: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 824C1: mov dword ptr [eax - 0x324], 0 */
    U32((eax + 0xFFFFFCDCu), 0) = (uint32_t)(0x0u);
    /* 824CB: mov dword ptr [ecx - 4], 0x1c3b10 */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C3B10u);
    /* 824D2: mov dword ptr [ecx], 0x1c4b10 */
    U32((ecx), 0) = (uint32_t)(0x1C4B10u);
    /* 824D8: mov dword ptr [ecx + 8], 0x1c3b10 */
    U32((ecx + 0x8u), 0) = (uint32_t)(0x1C3B10u);
    /* 824DF: mov dword ptr [ecx + 0xc], 0x1c4b10 */
    U32((ecx + 0xCu), 0) = (uint32_t)(0x1C4B10u);
    /* 824E6: add edx, 0x58 */
    edx = lf_add(&fl, edx, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 824E9: add edi, 0x3c */
    edi = lf_add(&fl, edi, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 824EC: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 824EF: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 824F2: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 824F3: mov dword ptr [esp + 8], ebx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebx);
    /* 824F7: jne 0x82450 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_82450; }
    /* 824FD: movss xmm0, dword ptr [0x3b2448] */
    xm0.u[0] = U32(0x003B2448u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82505: lea eax, [esi + 0x704] */
    eax = (esi + 0x704u);
    /* 8250B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8250C: lea eax, [esi + 0x618] */
    eax = (esi + 0x618u);
    /* 82512: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82513: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 82515: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 8251B: movss xmm0, dword ptr [0x399080] */
    xm0.u[0] = U32(0x00399080u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82523: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 82527: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82528: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 8252E: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82536: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 8253A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8253B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 82541: movss xmm0, dword ptr [0x395fa0] */
    xm0.u[0] = U32(0x00395FA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82549: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 8254E: mov eax, 1 */
    eax = 0x1u;
    /* 82553: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 82557: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 8255D: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 82563: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 82569: call 0xecf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000ECF60)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8256E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8256F: call 0x82580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00082580)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 82574: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 82575: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 82577: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 82578: mov esp, ebp */
    esp = ebp;
    /* 8257A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8257B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
