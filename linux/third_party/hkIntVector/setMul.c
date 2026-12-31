// hkIntVector::setMul(hkIntVector const&, hkIntVector const&)  Linux 0x1132af0

/* hkIntVector::setMul(hkIntVector const&, hkIntVector const&) */

void __thiscall hkIntVector::setMul(hkIntVector *this,hkIntVector *param_1,hkIntVector *param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  
  auVar1 = *(undefined1 (*) [16])param_1;
  uVar2 = *(uint *)(param_2 + 8);
  iVar3 = *(int *)(param_2 + 0xc);
  *(ulong *)this = CONCAT44(auVar1._4_4_ * *(int *)(param_2 + 4),auVar1._0_4_ * *(int *)param_2);
  *(int *)(this + 8) = (int)((auVar1._8_8_ & 0xffffffff) * (ulong)uVar2);
  *(int *)(this + 0xc) = auVar1._12_4_ * iVar3;
  return;
}

