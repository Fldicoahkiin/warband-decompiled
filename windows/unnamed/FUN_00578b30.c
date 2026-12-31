// FUN_00578b30  Windows 0x578b30

void __thiscall FUN_00578b30(uint *param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_2 + 0x4c))(param_1);
  if (param_1[1] != 0) {
    FUN_0046b680(3);
    param_1[1] = 0;
  }
  uVar1 = *param_1;
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x178 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x178);
  puVar2 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
  if (puVar2 == (uint *)0x0) {
    puVar5 = (uint *)0x0;
  }
  else {
    puVar5 = puVar2 + 1;
    *puVar2 = uVar1;
    _vector_constructor_iterator_(puVar5,0x178,uVar1,FUN_00578a90);
  }
  iVar7 = 0;
  param_1[1] = (uint)puVar5;
  if (0 < (int)*param_1) {
    iVar6 = 0;
    do {
      uVar1 = param_1[2];
      uVar4 = param_1[1];
      *(uint *)(uVar4 + 0x148 + iVar6) = uVar1;
      iVar3 = uVar4 + iVar6;
      *(undefined4 *)(iVar3 + 0x150) = (&DAT_008b84c8)[uVar1 * 2];
      *(undefined4 *)(iVar3 + 0x154) = (&DAT_008b84cc)[uVar1 * 2];
      *(uint *)(iVar3 + 0x158) = uVar1;
      *(undefined4 *)(iVar3 + 0x160) = (&DAT_008b84c8)[uVar1 * 2];
      *(undefined4 *)(iVar3 + 0x164) = (&DAT_008b84cc)[uVar1 * 2];
      *(uint *)(iVar3 + 0x168) = uVar1;
      *(undefined4 *)(iVar3 + 0x170) = (&DAT_008b84c8)[uVar1 * 2];
      *(undefined4 *)(iVar3 + 0x174) = (&DAT_008b84cc)[uVar1 * 2];
      FUN_00571fc0(unaff_retaddr,param_2,iVar7);
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x178;
    } while (iVar7 < (int)*param_1);
  }
  return;
}

