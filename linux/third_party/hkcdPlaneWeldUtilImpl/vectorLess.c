// hkcdPlaneWeldUtilImpl::vectorLess(hkIntVector const&, hkIntVector const&)  Linux 0x114bb00

/* hkcdPlaneWeldUtilImpl::vectorLess(hkIntVector const&, hkIntVector const&) */

uint hkcdPlaneWeldUtilImpl::vectorLess(hkIntVector *param_1,hkIntVector *param_2)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  undefined4 in_ECX;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  auVar4._0_4_ = -(uint)(*(int *)param_1 < *(int *)param_2);
  auVar4._4_4_ = -(uint)(*(int *)(param_1 + 4) < *(int *)(param_2 + 4));
  auVar4._8_4_ = -(uint)(*(int *)(param_1 + 8) < *(int *)(param_2 + 8));
  auVar4._12_4_ = -(uint)(*(int *)(param_1 + 0xc) < *(int *)(param_2 + 0xc));
  auVar3._0_4_ = -(uint)(*(int *)param_2 == *(int *)param_1);
  auVar3._4_4_ = -(uint)(*(int *)(param_2 + 4) == *(int *)(param_1 + 4));
  auVar3._8_4_ = -(uint)(*(int *)(param_2 + 8) == *(int *)(param_1 + 8));
  auVar3._12_4_ = -(uint)(*(int *)(param_2 + 0xc) == *(int *)(param_1 + 0xc));
  iVar2 = movmskps(in_ECX,auVar4);
  uVar1 = movmskps(in_EAX,auVar3);
  return 0xfaf8faf0U >> ((byte)(iVar2 << 2) & 0x1c | (byte)uVar1 & 3) & 1;
}

