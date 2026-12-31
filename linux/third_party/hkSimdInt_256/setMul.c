// hkSimdInt<256>::setMul(hkSimdInt<128> const&, long)  Linux 0x1136080

/* hkSimdInt<256>::setMul(hkSimdInt<128> const&, long) */

void __thiscall hkSimdInt<256>::setMul(hkSimdInt<256> *this,hkSimdInt *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  hkSimdInt<128> ahStack_68 [16];
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  hkSimdInt<256> local_48 [40];
  
  hkSimdInt<128>::setAbs(ahStack_68,param_1);
  setUnsignedMul(local_48,(hkSimdInt *)ahStack_68,(param_2 >> 0x3f ^ param_2) - (param_2 >> 0x3f));
  uVar3 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == *(int *)(param_1 + 0xc));
  lVar1 = (ulong)((uint)(param_2 >> 0x3f) & 0xf) * 0x10;
  uVar7 = *(int *)(param_1 + 0xc) >> 0x1f;
  uVar4 = -(uint)(*(int *)(param_1 + 8) == 0) & -(uint)(*(int *)param_1 == 0);
  uVar5 = uVar3 & -(uint)(*(int *)(param_1 + 4) == 0);
  uVar6 = -(uint)(*(int *)param_1 == 0) & -(uint)(*(int *)(param_1 + 8) == 0);
  uVar3 = -(uint)(*(int *)(param_1 + 4) == 0) & uVar3;
  lVar2 = (ulong)(-(uint)(param_2 == 0) & 0x3c) * 4;
  local_58 = ~(*(uint *)(&DAT_014485a0 + lVar2) | *(uint *)(&DAT_014485a0 + lVar1)) & uVar7 |
             ~(uVar5 & uVar4 | uVar7) & *(uint *)(&DAT_014485a0 + lVar1);
  uStack_54 = ~(*(uint *)(&UNK_014485a4 + lVar2) | *(uint *)(&UNK_014485a4 + lVar1)) & uVar7 |
              ~(uVar4 & uVar5 | uVar7) & *(uint *)(&UNK_014485a4 + lVar1);
  uStack_50 = ~(*(uint *)(&UNK_014485a8 + lVar2) | *(uint *)(&UNK_014485a8 + lVar1)) & uVar7 |
              ~(uVar3 & uVar6 | uVar7) & *(uint *)(&UNK_014485a8 + lVar1);
  uStack_4c = ~(*(uint *)(&UNK_014485ac + lVar2) | *(uint *)(&UNK_014485ac + lVar1)) & uVar7 |
              ~(uVar6 & uVar3 | uVar7) & *(uint *)(&UNK_014485ac + lVar1);
  setFlipSign(this,(hkSimdInt *)local_48,(hkVector4fComparison *)&local_58);
  return;
}

