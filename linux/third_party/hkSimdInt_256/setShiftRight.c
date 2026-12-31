// hkSimdInt<256>::setShiftRight(hkSimdInt<256> const&, int)  Linux 0x1144e00

/* hkSimdInt<256>::setShiftRight(hkSimdInt<256> const&, int) */

void __thiscall hkSimdInt<256>::setShiftRight(hkSimdInt<256> *this,hkSimdInt *param_1,int param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong local_58;
  ulong uStack_50;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  ulong uStack_30;
  ulong local_28;
  ulong uStack_20;
  
  iVar3 = 0;
  if (0x80 < param_2) {
    param_2 = param_2 + -0x80;
    iVar3 = 0x3c;
  }
  uVar1 = *(ulong *)(&DAT_014489d0 + (long)iVar3 * 4);
  uVar2 = *(ulong *)(&UNK_014489d8 + (long)iVar3 * 4);
  local_38 = ~uVar1 & *(ulong *)param_1;
  uStack_30 = ~uVar2 & *(ulong *)(param_1 + 8);
  local_28 = uVar1 & *(ulong *)param_1 | ~uVar1 & *(ulong *)(param_1 + 0x10);
  uStack_20 = uVar2 & *(ulong *)(param_1 + 8) | ~uVar2 & *(ulong *)(param_1 + 0x18);
  hkSimdInt<128>::setShiftRight((hkSimdInt<128> *)&local_58,(hkSimdInt *)&local_28,param_2);
  hkSimdInt<128>::setShiftLeft((hkSimdInt<128> *)&local_48,(hkSimdInt *)&local_38,0x80 - param_2);
  *(ulong *)(this + 0x10) = local_58 | local_48;
  *(ulong *)(this + 0x18) = uStack_50 | uStack_40;
  hkSimdInt<128>::setShiftRight((hkSimdInt<128> *)this,(hkSimdInt *)&local_38,param_2);
  return;
}

