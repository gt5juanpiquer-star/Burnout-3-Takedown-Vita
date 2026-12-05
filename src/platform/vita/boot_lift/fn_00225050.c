/* 0x00225050 — elevado automáticamente de 2210 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00225050(uint32_t a_s0)
{
    XB_COV(5999);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_225050: ;
    /* 225050: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 225054: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 225057: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225058: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225059: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22505A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22505B: lea ecx, [eax + 0x54] */
    ecx = (eax + 0x54u);
    /* 22505E: mov esi, 0x10 */
    esi = 0x10u;
L_225063: ;
    /* 225063: movzx edx, byte ptr [ecx - 1] */
    edx = U8((ecx + 0xFFFFFFFFu), 0);
    /* 225067: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 225068: movzx edi, byte ptr [ecx - 1] */
    edi = U8((ecx + 0xFFFFFFFFu), 0);
    /* 22506C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22506D: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 225070: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225072: movzx edi, byte ptr [ecx - 1] */
    edi = U8((ecx + 0xFFFFFFFFu), 0);
    /* 225076: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 225077: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22507A: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22507C: movzx edi, byte ptr [ecx - 1] */
    edi = U8((ecx + 0xFFFFFFFFu), 0);
    /* 225080: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 225081: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 225084: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 225085: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225087: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225089: mov dword ptr [esp + esi*4 + 0x14], edx */
    U32((esp + esi * 4 + 0x14u), 0) = (uint32_t)(edx);
    /* 22508D: ja 0x225063 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_225063; }
    /* 22508F: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 225092: mov esi, dword ptr [eax + 0x10] */
    esi = U32((eax + 0x10u), 0);
    /* 225095: mov ebx, dword ptr [eax + 8] */
    ebx = U32((eax + 0x8u), 0);
    /* 225098: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 22509B: mov ecx, esi */
    ecx = esi;
    /* 22509D: xor ecx, edx */
    ecx = lf_logic(&fl, ecx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22509F: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2250A1: xor ecx, esi */
    ecx = lf_logic(&fl, ecx ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2250A3: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2250A5: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2250A9: lea ecx, [ecx + eax - 0x28955b88] */
    ecx = (ecx + eax + 0xD76AA478u);
    /* 2250B0: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 2250B4: mov eax, ecx */
    eax = ecx;
    /* 2250B6: shl ecx, 7 */
    ecx = lf_shl(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2250B9: shr eax, 0x19 */
    eax = lf_shr(&fl, eax, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 2250BC: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2250BE: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2250C0: mov ecx, edx */
    ecx = edx;
    /* 2250C2: xor ecx, ebx */
    ecx = lf_logic(&fl, ecx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2250C4: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2250C6: xor ecx, edx */
    ecx = lf_logic(&fl, ecx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2250C8: add ecx, ebp */
    ecx = lf_add(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2250CA: lea esi, [esi + ecx - 0x173848aa] */
    esi = (esi + ecx + 0xE8C7B756u);
    /* 2250D1: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 2250D5: mov ecx, esi */
    ecx = esi;
    /* 2250D7: shl esi, 0xc */
    esi = lf_shl(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2250DA: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 2250DE: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2250E1: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2250E3: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2250E5: mov esi, ebx */
    esi = ebx;
    /* 2250E7: xor esi, eax */
    esi = lf_logic(&fl, esi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2250E9: and esi, ecx */
    esi = lf_logic(&fl, esi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2250EB: xor esi, ebx */
    esi = lf_logic(&fl, esi ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2250ED: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2250EF: lea esi, [edx + esi + 0x242070db] */
    esi = (edx + esi + 0x242070DBu);
    /* 2250F6: mov edx, esi */
    edx = esi;
    /* 2250F8: shl esi, 0x11 */
    esi = lf_shl(&fl, esi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 2250FB: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 2250FF: shr edx, 0xf */
    edx = lf_shr(&fl, edx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 225102: or edx, esi */
    edx = lf_logic(&fl, edx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225104: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225106: mov esi, ecx */
    esi = ecx;
    /* 225108: xor esi, eax */
    esi = lf_logic(&fl, esi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22510A: and esi, edx */
    esi = lf_logic(&fl, esi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22510C: xor esi, eax */
    esi = lf_logic(&fl, esi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22510E: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225110: lea edi, [ebx + esi - 0x3e423112] */
    edi = (ebx + esi + 0xC1BDCEEEu);
    /* 225117: mov esi, edi */
    esi = edi;
    /* 225119: shr edi, 0xa */
    edi = lf_shr(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 22511C: shl esi, 0x16 */
    esi = lf_shl(&fl, esi, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 22511F: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225121: mov edi, ecx */
    edi = ecx;
    /* 225123: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225125: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225127: and edi, esi */
    edi = lf_logic(&fl, edi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225129: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22512B: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22512D: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 225131: lea edi, [eax + edi - 0xa83f051] */
    edi = (eax + edi + 0xF57C0FAFu);
    /* 225138: mov eax, edi */
    eax = edi;
    /* 22513A: shl edi, 7 */
    edi = lf_shl(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 22513D: shr eax, 0x19 */
    eax = lf_shr(&fl, eax, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 225140: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225142: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225144: mov edi, edx */
    edi = edx;
    /* 225146: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225148: and edi, eax */
    edi = lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22514A: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22514C: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22514E: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 225152: lea edi, [ecx + edi + 0x4787c62a] */
    edi = (ecx + edi + 0x4787C62Au);
    /* 225159: mov ecx, edi */
    ecx = edi;
    /* 22515B: shl edi, 0xc */
    edi = lf_shl(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22515E: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 225161: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225163: mov edi, esi */
    edi = esi;
    /* 225165: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225167: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225169: and edi, ecx */
    edi = lf_logic(&fl, edi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22516B: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22516D: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22516F: lea edi, [edx + edi - 0x57cfb9ed] */
    edi = (edx + edi + 0xA8304613u);
    /* 225176: mov edx, edi */
    edx = edi;
    /* 225178: shl edi, 0x11 */
    edi = lf_shl(&fl, edi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 22517B: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* 22517F: shr edx, 0xf */
    edx = lf_shr(&fl, edx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 225182: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225184: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225186: mov edi, ecx */
    edi = ecx;
    /* 225188: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22518A: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22518C: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22518E: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225190: lea edi, [esi + edi - 0x2b96aff] */
    edi = (esi + edi + 0xFD469501u);
    /* 225197: mov esi, edi */
    esi = edi;
    /* 225199: shr edi, 0xa */
    edi = lf_shr(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 22519C: mov ebp, dword ptr [esp + 0x34] */
    ebp = P_U32((esp + 0x34u), 0);
    /* 2251A0: shl esi, 0x16 */
    esi = lf_shl(&fl, esi, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 2251A3: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2251A5: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2251A7: mov edi, ecx */
    edi = ecx;
    /* 2251A9: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2251AB: and edi, esi */
    edi = lf_logic(&fl, edi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2251AD: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2251AF: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2251B1: lea edi, [eax + edi + 0x698098d8] */
    edi = (eax + edi + 0x698098D8u);
    /* 2251B8: mov eax, edi */
    eax = edi;
    /* 2251BA: shl edi, 7 */
    edi = lf_shl(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2251BD: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
    /* 2251C1: shr eax, 0x19 */
    eax = lf_shr(&fl, eax, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 2251C4: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2251C6: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2251C8: mov edi, edx */
    edi = edx;
    /* 2251CA: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2251CC: and edi, eax */
    edi = lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2251CE: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2251D0: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2251D2: lea edi, [ecx + edi - 0x74bb0851] */
    edi = (ecx + edi + 0x8B44F7AFu);
    /* 2251D9: mov ecx, edi */
    ecx = edi;
    /* 2251DB: mov ebp, dword ptr [esp + 0x3c] */
    ebp = P_U32((esp + 0x3Cu), 0);
    /* 2251DF: shl edi, 0xc */
    edi = lf_shl(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2251E2: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2251E5: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2251E7: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2251E9: mov edi, esi */
    edi = esi;
    /* 2251EB: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2251ED: and edi, ecx */
    edi = lf_logic(&fl, edi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2251EF: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2251F1: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2251F3: lea edi, [edx + edi - 0xa44f] */
    edi = (edx + edi + 0xFFFF5BB1u);
    /* 2251FA: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
    /* 2251FE: mov edx, edi */
    edx = edi;
    /* 225200: shl edi, 0x11 */
    edi = lf_shl(&fl, edi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 225203: shr edx, 0xf */
    edx = lf_shr(&fl, edx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 225206: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225208: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22520A: mov edi, ecx */
    edi = ecx;
    /* 22520C: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22520E: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225210: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225212: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225214: mov ebp, dword ptr [esp + 0x44] */
    ebp = P_U32((esp + 0x44u), 0);
    /* 225218: lea edi, [esi + edi - 0x76a32842] */
    edi = (esi + edi + 0x895CD7BEu);
    /* 22521F: mov esi, edi */
    esi = edi;
    /* 225221: shr edi, 0xa */
    edi = lf_shr(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 225224: shl esi, 0x16 */
    esi = lf_shl(&fl, esi, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 225227: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225229: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22522B: mov edi, ecx */
    edi = ecx;
    /* 22522D: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22522F: and edi, esi */
    edi = lf_logic(&fl, edi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225231: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225233: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225235: lea edi, [eax + edi + 0x6b901122] */
    edi = (eax + edi + 0x6B901122u);
    /* 22523C: mov eax, edi */
    eax = edi;
    /* 22523E: shr eax, 0x19 */
    eax = lf_shr(&fl, eax, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 225241: shl edi, 7 */
    edi = lf_shl(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 225244: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225246: mov edi, edx */
    edi = edx;
    /* 225248: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22524A: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22524C: mov ebp, dword ptr [esp + 0x48] */
    ebp = P_U32((esp + 0x48u), 0);
    /* 225250: and edi, eax */
    edi = lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225252: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225254: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225256: lea ecx, [ecx + edi - 0x2678e6d] */
    ecx = (ecx + edi + 0xFD987193u);
    /* 22525D: mov ebp, dword ptr [esp + 0x4c] */
    ebp = P_U32((esp + 0x4Cu), 0);
    /* 225261: mov edi, ecx */
    edi = ecx;
    /* 225263: shr edi, 0x14 */
    edi = lf_shr(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 225266: shl ecx, 0xc */
    ecx = lf_shl(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 225269: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22526B: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22526D: mov ecx, esi */
    ecx = esi;
    /* 22526F: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225271: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225273: xor ecx, esi */
    ecx = lf_logic(&fl, ecx ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225275: add ecx, ebp */
    ecx = lf_add(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225277: lea edx, [edx + ecx - 0x5986bc72] */
    edx = (edx + ecx + 0xA679438Eu);
    /* 22527E: mov ebp, dword ptr [esp + 0x50] */
    ebp = P_U32((esp + 0x50u), 0);
    /* 225282: mov ecx, edx */
    ecx = edx;
    /* 225284: shl edx, 0x11 */
    edx = lf_shl(&fl, edx, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 225287: shr ecx, 0xf */
    ecx = lf_shr(&fl, ecx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22528A: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22528C: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22528E: mov edx, edi */
    edx = edi;
    /* 225290: xor edx, eax */
    edx = lf_logic(&fl, edx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225292: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225294: xor edx, eax */
    edx = lf_logic(&fl, edx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225296: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225298: lea esi, [esi + edx + 0x49b40821] */
    esi = (esi + edx + 0x49B40821u);
    /* 22529F: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 2252A3: mov edx, esi */
    edx = esi;
    /* 2252A5: shr esi, 0xa */
    esi = lf_shr(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2252A8: shl edx, 0x16 */
    edx = lf_shl(&fl, edx, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 2252AB: or edx, esi */
    edx = lf_logic(&fl, edx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2252AD: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2252AF: mov esi, ecx */
    esi = ecx;
    /* 2252B1: xor esi, edx */
    esi = lf_logic(&fl, esi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2252B3: and esi, edi */
    esi = lf_logic(&fl, esi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2252B5: xor esi, ecx */
    esi = lf_logic(&fl, esi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2252B7: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2252B9: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 2252BD: lea esi, [eax + esi - 0x9e1da9e] */
    esi = (eax + esi + 0xF61E2562u);
    /* 2252C4: mov eax, esi */
    eax = esi;
    /* 2252C6: shl esi, 5 */
    esi = lf_shl(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2252C9: shr eax, 0x1b */
    eax = lf_shr(&fl, eax, 0x1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2252CC: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2252CE: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2252D0: mov esi, edx */
    esi = edx;
    /* 2252D2: xor esi, eax */
    esi = lf_logic(&fl, esi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2252D4: and esi, ecx */
    esi = lf_logic(&fl, esi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2252D6: xor esi, edx */
    esi = lf_logic(&fl, esi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2252D8: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2252DA: lea edi, [edi + esi - 0x3fbf4cc0] */
    edi = (edi + esi + 0xC040B340u);
    /* 2252E1: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
    /* 2252E5: mov esi, edi */
    esi = edi;
    /* 2252E7: shl edi, 9 */
    edi = lf_shl(&fl, edi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 2252EA: shr esi, 0x17 */
    esi = lf_shr(&fl, esi, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 2252ED: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2252EF: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2252F1: mov edi, esi */
    edi = esi;
    /* 2252F3: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2252F5: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2252F7: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2252F9: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2252FB: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 2252FF: lea edi, [ecx + edi + 0x265e5a51] */
    edi = (ecx + edi + 0x265E5A51u);
    /* 225306: mov ecx, edi */
    ecx = edi;
    /* 225308: shl edi, 0xe */
    edi = lf_shl(&fl, edi, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 22530B: shr ecx, 0x12 */
    ecx = lf_shr(&fl, ecx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 22530E: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225310: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225312: mov edi, esi */
    edi = esi;
    /* 225314: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225316: and edi, eax */
    edi = lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225318: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22531A: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22531C: lea edi, [edx + edi - 0x16493856] */
    edi = (edx + edi + 0xE9B6C7AAu);
    /* 225323: mov edx, edi */
    edx = edi;
    /* 225325: shl edx, 0x14 */
    edx = lf_shl(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 225328: shr edi, 0xc */
    edi = lf_shr(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22532B: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22532D: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 225331: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225333: mov edi, ecx */
    edi = ecx;
    /* 225335: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225337: and edi, esi */
    edi = lf_logic(&fl, edi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225339: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22533B: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22533D: lea edi, [eax + edi - 0x29d0efa3] */
    edi = (eax + edi + 0xD62F105Du);
    /* 225344: mov eax, edi */
    eax = edi;
    /* 225346: shl edi, 5 */
    edi = lf_shl(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 225349: mov ebp, dword ptr [esp + 0x3c] */
    ebp = P_U32((esp + 0x3Cu), 0);
    /* 22534D: shr eax, 0x1b */
    eax = lf_shr(&fl, eax, 0x1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 225350: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225352: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225354: mov edi, edx */
    edi = edx;
    /* 225356: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225358: and edi, ecx */
    edi = lf_logic(&fl, edi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22535A: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22535C: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22535E: lea edi, [esi + edi + 0x2441453] */
    edi = (esi + edi + 0x2441453u);
    /* 225365: mov esi, edi */
    esi = edi;
    /* 225367: shl edi, 9 */
    edi = lf_shl(&fl, edi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 22536A: mov ebp, dword ptr [esp + 0x50] */
    ebp = P_U32((esp + 0x50u), 0);
    /* 22536E: shr esi, 0x17 */
    esi = lf_shr(&fl, esi, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 225371: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225373: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225375: mov edi, esi */
    edi = esi;
    /* 225377: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225379: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22537B: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22537D: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22537F: lea edi, [ecx + edi - 0x275e197f] */
    edi = (ecx + edi + 0xD8A1E681u);
    /* 225386: mov ecx, edi */
    ecx = edi;
    /* 225388: shl edi, 0xe */
    edi = lf_shl(&fl, edi, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 22538B: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 22538F: shr ecx, 0x12 */
    ecx = lf_shr(&fl, ecx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 225392: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225394: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225396: mov edi, esi */
    edi = esi;
    /* 225398: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22539A: and edi, eax */
    edi = lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22539C: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22539E: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2253A0: lea edi, [edx + edi - 0x182c0438] */
    edi = (edx + edi + 0xE7D3FBC8u);
    /* 2253A7: mov edx, edi */
    edx = edi;
    /* 2253A9: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
    /* 2253AD: shr edi, 0xc */
    edi = lf_shr(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2253B0: shl edx, 0x14 */
    edx = lf_shl(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2253B3: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2253B5: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2253B7: mov edi, ecx */
    edi = ecx;
    /* 2253B9: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2253BB: and edi, esi */
    edi = lf_logic(&fl, edi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2253BD: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2253BF: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2253C1: mov ebp, dword ptr [esp + 0x4c] */
    ebp = P_U32((esp + 0x4Cu), 0);
    /* 2253C5: lea edi, [eax + edi + 0x21e1cde6] */
    edi = (eax + edi + 0x21E1CDE6u);
    /* 2253CC: mov eax, edi */
    eax = edi;
    /* 2253CE: shl edi, 5 */
    edi = lf_shl(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2253D1: shr eax, 0x1b */
    eax = lf_shr(&fl, eax, 0x1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2253D4: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2253D6: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2253D8: mov edi, edx */
    edi = edx;
    /* 2253DA: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2253DC: and edi, ecx */
    edi = lf_logic(&fl, edi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2253DE: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2253E0: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2253E2: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 2253E6: lea edi, [esi + edi - 0x3cc8f82a] */
    edi = (esi + edi + 0xC33707D6u);
    /* 2253ED: mov esi, edi */
    esi = edi;
    /* 2253EF: shl edi, 9 */
    edi = lf_shl(&fl, edi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 2253F2: shr esi, 0x17 */
    esi = lf_shr(&fl, esi, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 2253F5: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2253F7: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2253F9: mov edi, esi */
    edi = esi;
    /* 2253FB: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2253FD: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2253FF: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225401: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225403: lea edi, [ecx + edi - 0xb2af279] */
    edi = (ecx + edi + 0xF4D50D87u);
    /* 22540A: mov ecx, edi */
    ecx = edi;
    /* 22540C: shl edi, 0xe */
    edi = lf_shl(&fl, edi, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 22540F: mov ebp, dword ptr [esp + 0x34] */
    ebp = P_U32((esp + 0x34u), 0);
    /* 225413: shr ecx, 0x12 */
    ecx = lf_shr(&fl, ecx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 225416: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225418: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22541A: mov edi, esi */
    edi = esi;
    /* 22541C: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22541E: and edi, eax */
    edi = lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225420: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225422: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225424: lea edi, [edx + edi + 0x455a14ed] */
    edi = (edx + edi + 0x455A14EDu);
    /* 22542B: mov edx, edi */
    edx = edi;
    /* 22542D: shr edi, 0xc */
    edi = lf_shr(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 225430: mov ebp, dword ptr [esp + 0x48] */
    ebp = P_U32((esp + 0x48u), 0);
    /* 225434: shl edx, 0x14 */
    edx = lf_shl(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 225437: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225439: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22543B: mov edi, ecx */
    edi = ecx;
    /* 22543D: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22543F: and edi, esi */
    edi = lf_logic(&fl, edi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225441: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225443: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225445: lea edi, [eax + edi - 0x561c16fb] */
    edi = (eax + edi + 0xA9E3E905u);
    /* 22544C: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 225450: mov eax, edi */
    eax = edi;
    /* 225452: shl edi, 5 */
    edi = lf_shl(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 225455: shr eax, 0x1b */
    eax = lf_shr(&fl, eax, 0x1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 225458: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22545A: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22545C: mov edi, edx */
    edi = edx;
    /* 22545E: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225460: and edi, ecx */
    edi = lf_logic(&fl, edi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225462: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225464: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225466: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* 22546A: lea edi, [esi + edi - 0x3105c08] */
    edi = (esi + edi + 0xFCEFA3F8u);
    /* 225471: mov esi, edi */
    esi = edi;
    /* 225473: shl edi, 9 */
    edi = lf_shl(&fl, edi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 225476: shr esi, 0x17 */
    esi = lf_shr(&fl, esi, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 225479: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22547B: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22547D: mov edi, esi */
    edi = esi;
    /* 22547F: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225481: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225483: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225485: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225487: mov ebp, dword ptr [esp + 0x44] */
    ebp = P_U32((esp + 0x44u), 0);
    /* 22548B: lea ecx, [ecx + edi + 0x676f02d9] */
    ecx = (ecx + edi + 0x676F02D9u);
    /* 225492: mov edi, ecx */
    edi = ecx;
    /* 225494: shl ecx, 0xe */
    ecx = lf_shl(&fl, ecx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 225497: shr edi, 0x12 */
    edi = lf_shr(&fl, edi, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 22549A: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22549C: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22549E: mov ecx, esi */
    ecx = esi;
    /* 2254A0: xor ecx, edi */
    ecx = lf_logic(&fl, ecx ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2254A2: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 2254A6: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2254A8: xor ecx, esi */
    ecx = lf_logic(&fl, ecx ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2254AA: add ecx, ebp */
    ecx = lf_add(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2254AC: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 2254B0: lea edx, [edx + ecx - 0x72d5b376] */
    edx = (edx + ecx + 0x8D2A4C8Au);
    /* 2254B7: mov ecx, edx */
    ecx = edx;
    /* 2254B9: shr edx, 0xc */
    edx = lf_shr(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2254BC: shl ecx, 0x14 */
    ecx = lf_shl(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2254BF: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2254C1: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 2254C5: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2254C7: xor edx, ecx */
    edx = lf_logic(&fl, edx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2254C9: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2254CB: mov ebp, dword ptr [esp + 0x34] */
    ebp = P_U32((esp + 0x34u), 0);
    /* 2254CF: lea edx, [eax + edx - 0x5c6be] */
    edx = (eax + edx + 0xFFFA3942u);
    /* 2254D6: mov eax, edx */
    eax = edx;
    /* 2254D8: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2254DB: shr eax, 0x1c */
    eax = lf_shr(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2254DE: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2254E0: mov edx, edi */
    edx = edi;
    /* 2254E2: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2254E4: xor edx, ecx */
    edx = lf_logic(&fl, edx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2254E6: xor edx, eax */
    edx = lf_logic(&fl, edx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2254E8: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2254EA: lea esi, [esi + edx - 0x788e097f] */
    esi = (esi + edx + 0x8771F681u);
    /* 2254F1: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
    /* 2254F5: mov edx, esi */
    edx = esi;
    /* 2254F7: shl esi, 0xb */
    esi = lf_shl(&fl, esi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2254FA: shr edx, 0x15 */
    edx = lf_shr(&fl, edx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 2254FD: or edx, esi */
    edx = lf_logic(&fl, edx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2254FF: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225501: mov esi, edx */
    esi = edx;
    /* 225503: xor esi, ecx */
    esi = lf_logic(&fl, esi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225505: xor esi, eax */
    esi = lf_logic(&fl, esi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225507: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225509: lea edi, [edi + esi + 0x6d9d6122] */
    edi = (edi + esi + 0x6D9D6122u);
    /* 225510: mov esi, edi */
    esi = edi;
    /* 225512: shl edi, 0x10 */
    edi = lf_shl(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 225515: mov ebp, dword ptr [esp + 0x4c] */
    ebp = P_U32((esp + 0x4Cu), 0);
    /* 225519: shr esi, 0x10 */
    esi = lf_shr(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22551C: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22551E: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225520: mov edi, edx */
    edi = edx;
    /* 225522: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225524: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 225528: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22552A: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22552C: lea edi, [ecx + edi - 0x21ac7f4] */
    edi = (ecx + edi + 0xFDE5380Cu);
    /* 225533: mov ecx, edi */
    ecx = edi;
    /* 225535: shr edi, 9 */
    edi = lf_shr(&fl, edi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 225538: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 22553C: shl ecx, 0x17 */
    ecx = lf_shl(&fl, ecx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 22553F: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225541: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 225545: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225547: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225549: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22554B: lea edi, [eax + edi - 0x5b4115bc] */
    edi = (eax + edi + 0xA4BEEA44u);
    /* 225552: mov eax, edi */
    eax = edi;
    /* 225554: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 225558: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22555B: shr eax, 0x1c */
    eax = lf_shr(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22555E: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225560: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225562: mov edi, esi */
    edi = esi;
    /* 225564: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225566: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225568: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22556A: lea edi, [edx + edi + 0x4bdecfa9] */
    edi = (edx + edi + 0x4BDECFA9u);
    /* 225571: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* 225575: mov edx, edi */
    edx = edi;
    /* 225577: shl edi, 0xb */
    edi = lf_shl(&fl, edi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 22557A: shr edx, 0x15 */
    edx = lf_shr(&fl, edx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 22557D: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22557F: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225581: mov edi, edx */
    edi = edx;
    /* 225583: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225585: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225587: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225589: mov ebp, dword ptr [esp + 0x3c] */
    ebp = P_U32((esp + 0x3Cu), 0);
    /* 22558D: lea edi, [esi + edi - 0x944b4a0] */
    edi = (esi + edi + 0xF6BB4B60u);
    /* 225594: mov esi, edi */
    esi = edi;
    /* 225596: shl edi, 0x10 */
    edi = lf_shl(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 225599: shr esi, 0x10 */
    esi = lf_shr(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22559C: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22559E: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2255A0: mov edi, edx */
    edi = edx;
    /* 2255A2: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2255A4: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 2255A8: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2255AA: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2255AC: mov ebp, dword ptr [esp + 0x48] */
    ebp = P_U32((esp + 0x48u), 0);
    /* 2255B0: lea edi, [ecx + edi - 0x41404390] */
    edi = (ecx + edi + 0xBEBFBC70u);
    /* 2255B7: mov ecx, edi */
    ecx = edi;
    /* 2255B9: shr edi, 9 */
    edi = lf_shr(&fl, edi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 2255BC: shl ecx, 0x17 */
    ecx = lf_shl(&fl, ecx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 2255BF: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2255C1: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 2255C5: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2255C7: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2255C9: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2255CB: lea edi, [eax + edi + 0x289b7ec6] */
    edi = (eax + edi + 0x289B7EC6u);
    /* 2255D2: mov eax, edi */
    eax = edi;
    /* 2255D4: shr eax, 0x1c */
    eax = lf_shr(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2255D7: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2255DA: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2255DC: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 2255E0: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2255E2: mov edi, esi */
    edi = esi;
    /* 2255E4: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2255E6: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2255E8: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2255EA: lea edi, [edx + edi - 0x155ed806] */
    edi = (edx + edi + 0xEAA127FAu);
    /* 2255F1: mov edx, edi */
    edx = edi;
    /* 2255F3: shl edi, 0xb */
    edi = lf_shl(&fl, edi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2255F6: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 2255FA: shr edx, 0x15 */
    edx = lf_shr(&fl, edx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 2255FD: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2255FF: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225601: mov edi, edx */
    edi = edx;
    /* 225603: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225605: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225607: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225609: lea edi, [esi + edi - 0x2b10cf7b] */
    edi = (esi + edi + 0xD4EF3085u);
    /* 225610: mov esi, edi */
    esi = edi;
    /* 225612: shl edi, 0x10 */
    edi = lf_shl(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 225615: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 225619: shr esi, 0x10 */
    esi = lf_shr(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22561C: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22561E: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225620: mov edi, edx */
    edi = edx;
    /* 225622: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225624: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 225628: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22562A: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22562C: lea edi, [ecx + edi + 0x4881d05] */
    edi = (ecx + edi + 0x4881D05u);
    /* 225633: mov ecx, edi */
    ecx = edi;
    /* 225635: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
    /* 225639: shr edi, 9 */
    edi = lf_shr(&fl, edi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 22563C: shl ecx, 0x17 */
    ecx = lf_shl(&fl, ecx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 22563F: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225641: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 225645: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225647: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225649: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22564B: lea edi, [eax + edi - 0x262b2fc7] */
    edi = (eax + edi + 0xD9D4D039u);
    /* 225652: mov ebp, dword ptr [esp + 0x44] */
    ebp = P_U32((esp + 0x44u), 0);
    /* 225656: mov eax, edi */
    eax = edi;
    /* 225658: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22565B: shr eax, 0x1c */
    eax = lf_shr(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22565E: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225660: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225662: mov edi, esi */
    edi = esi;
    /* 225664: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225666: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225668: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22566A: lea edi, [edx + edi - 0x1924661b] */
    edi = (edx + edi + 0xE6DB99E5u);
    /* 225671: mov ebp, dword ptr [esp + 0x50] */
    ebp = P_U32((esp + 0x50u), 0);
    /* 225675: mov edx, edi */
    edx = edi;
    /* 225677: shl edi, 0xb */
    edi = lf_shl(&fl, edi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 22567A: shr edx, 0x15 */
    edx = lf_shr(&fl, edx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 22567D: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22567F: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225681: mov edi, edx */
    edi = edx;
    /* 225683: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225685: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225687: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225689: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 22568D: lea edi, [esi + edi + 0x1fa27cf8] */
    edi = (esi + edi + 0x1FA27CF8u);
    /* 225694: mov esi, edi */
    esi = edi;
    /* 225696: shl edi, 0x10 */
    edi = lf_shl(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 225699: shr esi, 0x10 */
    esi = lf_shr(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22569C: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22569E: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2256A0: mov edi, edx */
    edi = edx;
    /* 2256A2: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2256A4: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2256A6: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2256A8: lea edi, [ecx + edi - 0x3b53a99b] */
    edi = (ecx + edi + 0xC4AC5665u);
    /* 2256AF: mov ecx, edi */
    ecx = edi;
    /* 2256B1: shr edi, 9 */
    edi = lf_shr(&fl, edi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 2256B4: shl ecx, 0x17 */
    ecx = lf_shl(&fl, ecx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 2256B7: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2256B9: mov edi, edx */
    edi = edx;
    /* 2256BB: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2256BD: not edi */
    edi = ~edi;
    /* 2256BF: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2256C1: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2256C3: add edi, dword ptr [esp + 0x14] */
    edi = lf_add(&fl, edi, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2256C7: lea edi, [eax + edi - 0xbd6ddbc] */
    edi = (eax + edi + 0xF4292244u);
    /* 2256CE: mov eax, edi */
    eax = edi;
    /* 2256D0: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2256D3: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* 2256D7: shr eax, 0x1a */
    eax = lf_shr(&fl, eax, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 2256DA: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2256DC: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2256DE: mov edi, esi */
    edi = esi;
    /* 2256E0: not edi */
    edi = ~edi;
    /* 2256E2: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2256E4: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2256E6: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2256E8: lea edi, [edx + edi + 0x432aff97] */
    edi = (edx + edi + 0x432AFF97u);
    /* 2256EF: mov edx, edi */
    edx = edi;
    /* 2256F1: shl edi, 0xa */
    edi = lf_shl(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2256F4: mov ebp, dword ptr [esp + 0x4c] */
    ebp = P_U32((esp + 0x4Cu), 0);
    /* 2256F8: shr edx, 0x16 */
    edx = lf_shr(&fl, edx, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 2256FB: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2256FD: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2256FF: mov edi, ecx */
    edi = ecx;
    /* 225701: not edi */
    edi = ~edi;
    /* 225703: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225705: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225707: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225709: lea edi, [esi + edi - 0x546bdc59] */
    edi = (esi + edi + 0xAB9423A7u);
    /* 225710: mov esi, edi */
    esi = edi;
    /* 225712: shl edi, 0xf */
    edi = lf_shl(&fl, edi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 225715: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 225719: shr esi, 0x11 */
    esi = lf_shr(&fl, esi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 22571C: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22571E: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225720: mov edi, eax */
    edi = eax;
    /* 225722: not edi */
    edi = ~edi;
    /* 225724: or edi, esi */
    edi = lf_logic(&fl, edi | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225726: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225728: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22572A: lea edi, [ecx + edi - 0x36c5fc7] */
    edi = (ecx + edi + 0xFC93A039u);
    /* 225731: mov ecx, edi */
    ecx = edi;
    /* 225733: mov ebp, dword ptr [esp + 0x44] */
    ebp = P_U32((esp + 0x44u), 0);
    /* 225737: shr edi, 0xb */
    edi = lf_shr(&fl, edi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 22573A: shl ecx, 0x15 */
    ecx = lf_shl(&fl, ecx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 22573D: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22573F: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225741: mov edi, edx */
    edi = edx;
    /* 225743: not edi */
    edi = ~edi;
    /* 225745: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225747: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225749: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22574B: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 22574F: lea edi, [eax + edi + 0x655b59c3] */
    edi = (eax + edi + 0x655B59C3u);
    /* 225756: mov eax, edi */
    eax = edi;
    /* 225758: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 22575B: shr eax, 0x1a */
    eax = lf_shr(&fl, eax, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 22575E: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225760: mov edi, esi */
    edi = esi;
    /* 225762: not edi */
    edi = ~edi;
    /* 225764: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225766: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225768: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22576A: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22576C: mov ebp, dword ptr [esp + 0x3c] */
    ebp = P_U32((esp + 0x3Cu), 0);
    /* 225770: lea edi, [edx + edi - 0x70f3336e] */
    edi = (edx + edi + 0x8F0CCC92u);
    /* 225777: mov edx, edi */
    edx = edi;
    /* 225779: shl edi, 0xa */
    edi = lf_shl(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 22577C: shr edx, 0x16 */
    edx = lf_shr(&fl, edx, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 22577F: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225781: mov edi, ecx */
    edi = ecx;
    /* 225783: not edi */
    edi = ~edi;
    /* 225785: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225787: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225789: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22578B: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22578D: lea edi, [esi + edi - 0x100b83] */
    edi = (esi + edi + 0xFFEFF47Du);
    /* 225794: mov esi, edi */
    esi = edi;
    /* 225796: shr esi, 0x11 */
    esi = lf_shr(&fl, esi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 225799: shl edi, 0xf */
    edi = lf_shl(&fl, edi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22579C: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22579E: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2257A0: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 2257A4: mov edi, eax */
    edi = eax;
    /* 2257A6: not edi */
    edi = ~edi;
    /* 2257A8: or edi, esi */
    edi = lf_logic(&fl, edi | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2257AA: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2257AC: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2257AE: lea edi, [ecx + edi - 0x7a7ba22f] */
    edi = (ecx + edi + 0x85845DD1u);
    /* 2257B5: mov ecx, edi */
    ecx = edi;
    /* 2257B7: shr edi, 0xb */
    edi = lf_shr(&fl, edi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2257BA: mov ebp, dword ptr [esp + 0x34] */
    ebp = P_U32((esp + 0x34u), 0);
    /* 2257BE: shl ecx, 0x15 */
    ecx = lf_shl(&fl, ecx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 2257C1: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2257C3: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2257C5: mov edi, edx */
    edi = edx;
    /* 2257C7: not edi */
    edi = ~edi;
    /* 2257C9: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2257CB: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2257CD: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2257CF: lea edi, [eax + edi + 0x6fa87e4f] */
    edi = (eax + edi + 0x6FA87E4Fu);
    /* 2257D6: mov eax, edi */
    eax = edi;
    /* 2257D8: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2257DB: mov ebp, dword ptr [esp + 0x50] */
    ebp = P_U32((esp + 0x50u), 0);
    /* 2257DF: shr eax, 0x1a */
    eax = lf_shr(&fl, eax, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 2257E2: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2257E4: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2257E6: mov edi, esi */
    edi = esi;
    /* 2257E8: not edi */
    edi = ~edi;
    /* 2257EA: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2257EC: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2257EE: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2257F0: lea edi, [edx + edi - 0x1d31920] */
    edi = (edx + edi + 0xFE2CE6E0u);
    /* 2257F7: mov edx, edi */
    edx = edi;
    /* 2257F9: shl edi, 0xa */
    edi = lf_shl(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2257FC: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 225800: shr edx, 0x16 */
    edx = lf_shr(&fl, edx, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 225803: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225805: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225807: mov edi, ecx */
    edi = ecx;
    /* 225809: not edi */
    edi = ~edi;
    /* 22580B: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22580D: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22580F: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225811: lea edi, [esi + edi - 0x5cfebcec] */
    edi = (esi + edi + 0xA3014314u);
    /* 225818: mov ebp, dword ptr [esp + 0x48] */
    ebp = P_U32((esp + 0x48u), 0);
    /* 22581C: mov esi, edi */
    esi = edi;
    /* 22581E: shl edi, 0xf */
    edi = lf_shl(&fl, edi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 225821: shr esi, 0x11 */
    esi = lf_shr(&fl, esi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 225824: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225826: mov edi, eax */
    edi = eax;
    /* 225828: not edi */
    edi = ~edi;
    /* 22582A: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22582C: or edi, esi */
    edi = lf_logic(&fl, edi | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22582E: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225830: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225832: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 225836: lea edi, [ecx + edi + 0x4e0811a1] */
    edi = (ecx + edi + 0x4E0811A1u);
    /* 22583D: mov ecx, edi */
    ecx = edi;
    /* 22583F: shr edi, 0xb */
    edi = lf_shr(&fl, edi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 225842: shl ecx, 0x15 */
    ecx = lf_shl(&fl, ecx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 225845: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225847: mov edi, edx */
    edi = edx;
    /* 225849: not edi */
    edi = ~edi;
    /* 22584B: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22584D: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22584F: xor edi, esi */
    edi = lf_logic(&fl, edi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225851: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225853: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
    /* 225857: lea edi, [eax + edi - 0x8ac817e] */
    edi = (eax + edi + 0xF7537E82u);
    /* 22585E: mov eax, edi */
    eax = edi;
    /* 225860: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 225863: shr eax, 0x1a */
    eax = lf_shr(&fl, eax, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 225866: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225868: mov edi, esi */
    edi = esi;
    /* 22586A: not edi */
    edi = ~edi;
    /* 22586C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22586E: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225870: xor edi, ecx */
    edi = lf_logic(&fl, edi ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 225872: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225874: lea edi, [edx + edi - 0x42c50dcb] */
    edi = (edx + edi + 0xBD3AF235u);
    /* 22587B: mov edx, edi */
    edx = edi;
    /* 22587D: shr edx, 0x16 */
    edx = lf_shr(&fl, edx, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 225880: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 225884: shl edi, 0xa */
    edi = lf_shl(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 225887: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 225889: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22588B: mov edi, ecx */
    edi = ecx;
    /* 22588D: not edi */
    edi = ~edi;
    /* 22588F: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225891: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225893: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225895: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
    /* 225899: lea esi, [esi + edi + 0x2ad7d2bb] */
    esi = (esi + edi + 0x2AD7D2BBu);
    /* 2258A0: mov edi, esi */
    edi = esi;
    /* 2258A2: shl esi, 0xf */
    esi = lf_shl(&fl, esi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2258A5: shr edi, 0x11 */
    edi = lf_shr(&fl, edi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 2258A8: or edi, esi */
    edi = lf_logic(&fl, edi | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2258AA: mov esi, eax */
    esi = eax;
    /* 2258AC: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2258AE: not esi */
    esi = ~esi;
    /* 2258B0: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2258B2: xor esi, edx */
    esi = lf_logic(&fl, esi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2258B4: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2258B6: lea ecx, [ecx + esi - 0x14792c6f] */
    ecx = (ecx + esi + 0xEB86D391u);
    /* 2258BD: mov esi, dword ptr [esp + 0x58] */
    esi = P_U32((esp + 0x58u), 0);
    /* 2258C1: mov ebp, dword ptr [esi + 4] */
    ebp = U32((esi + 0x4u), 0);
    /* 2258C4: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2258C6: mov eax, ecx */
    eax = ecx;
    /* 2258C8: shl eax, 0x15 */
    eax = lf_shl(&fl, eax, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 2258CB: shr ecx, 0xb */
    ecx = lf_shr(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2258CE: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2258D0: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2258D2: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2258D4: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 2258D7: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 2258DA: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2258DC: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 2258DF: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 2258E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2258E3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2258E5: mov dword ptr [esi + 4], ebp */
    U32((esi + 0x4u), 0) = (uint32_t)(ebp);
    /* 2258E8: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 2258EB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2258EC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2258ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2258EE: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2258F1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
