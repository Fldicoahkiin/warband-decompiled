// void hkIntVector::setSortS32<3, (hkMathSortDir)0>(hkIntVector const&)  Linux 0x1132b30

/* void hkIntVector::setSortS32<3, (hkMathSortDir)0>(hkIntVector const&) */

void __thiscall hkIntVector::setSortS32<3,(hkMathSortDir)0>(hkIntVector *this,hkIntVector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *(uint *)param_1;
  uVar5 = *(uint *)(param_1 + 4);
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = uVar5 & -(uint)((int)uVar5 < (int)uVar3) | ~-(uint)((int)uVar5 < (int)uVar3) & uVar3;
  uVar5 = uVar3 & -(uint)((int)uVar5 < (int)uVar3) | ~-(uint)((int)uVar5 < (int)uVar3) & uVar5;
  uVar3 = -(uint)((int)uVar1 < (int)uVar4) & uVar4 | ~-(uint)((int)uVar1 < (int)uVar4) & uVar1;
  *(uint *)this =
       -(uint)((int)uVar1 < (int)uVar4) & uVar1 | ~-(uint)((int)uVar1 < (int)uVar4) & uVar4;
  *(uint *)(this + 4) =
       -(uint)((int)uVar3 < (int)uVar5) & uVar3 | ~-(uint)((int)uVar3 < (int)uVar5) & uVar5;
  *(uint *)(this + 8) =
       -(uint)((int)uVar3 < (int)uVar5) & uVar5 | ~-(uint)((int)uVar3 < (int)uVar5) & uVar3;
  *(undefined4 *)(this + 0xc) = uVar2;
  return;
}

