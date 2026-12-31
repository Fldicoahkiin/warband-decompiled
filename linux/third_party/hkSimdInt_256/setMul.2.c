// hkSimdInt<256>::setMul(hkSimdInt<128> const&, hkSimdInt<128> const&)  Linux 0x11362f0

/* hkSimdInt<256>::setMul(hkSimdInt<128> const&, hkSimdInt<128> const&) */

void __thiscall hkSimdInt<256>::setMul(hkSimdInt<256> *this,hkSimdInt *param_1,hkSimdInt *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  hkSimdInt<128> ahStack_68 [16];
  hkSimdInt<128> local_58 [16];
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  hkSimdInt<256> local_38 [32];
  
  hkSimdInt<128>::setAbs(ahStack_68,param_1);
  hkSimdInt<128>::setAbs(local_58,param_2);
  setUnsignedMul(local_38,(hkSimdInt *)ahStack_68,(hkSimdInt *)local_58);
  uVar5 = -(uint)(*(int *)(param_1 + 0xc) == 0);
  uVar10 = *(int *)(param_1 + 0xc) >> 0x1f;
  uVar9 = *(int *)(param_2 + 0xc) >> 0x1f;
  uVar1 = -(uint)(*(int *)(param_1 + 8) == 0) & -(uint)(*(int *)param_1 == 0);
  uVar2 = uVar5 & -(uint)(*(int *)(param_1 + 4) == 0);
  uVar3 = -(uint)(*(int *)param_1 == 0) & -(uint)(*(int *)(param_1 + 8) == 0);
  uVar5 = -(uint)(*(int *)(param_1 + 4) == 0) & uVar5;
  uVar4 = -(uint)(*(int *)(param_2 + 0xc) == 0);
  uVar6 = -(uint)(*(int *)(param_2 + 8) == 0) & -(uint)(*(int *)param_2 == 0);
  uVar7 = uVar4 & -(uint)(*(int *)(param_2 + 4) == 0);
  uVar8 = -(uint)(*(int *)param_2 == 0) & -(uint)(*(int *)(param_2 + 8) == 0);
  uVar4 = -(uint)(*(int *)(param_2 + 4) == 0) & uVar4;
  local_48 = ~(uVar7 & uVar6 | uVar9) & uVar10 | ~(uVar2 & uVar1 | uVar10) & uVar9;
  uStack_44 = ~(uVar6 & uVar7 | uVar9) & uVar10 | ~(uVar1 & uVar2 | uVar10) & uVar9;
  uStack_40 = ~(uVar4 & uVar8 | uVar9) & uVar10 | ~(uVar5 & uVar3 | uVar10) & uVar9;
  uStack_3c = ~(uVar8 & uVar4 | uVar9) & uVar10 | ~(uVar3 & uVar5 | uVar10) & uVar9;
  setFlipSign(this,(hkSimdInt *)local_38,(hkVector4fComparison *)&local_48);
  return;
}

