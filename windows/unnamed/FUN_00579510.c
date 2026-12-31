// FUN_00579510  Windows 0x579510

void __thiscall FUN_00579510(int *param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  
  puVar1 = (uint *)(param_1 + 1);
  (**(code **)(*param_2 + 0x4c))(puVar1);
  if (*param_1 != 0) {
    FUN_0046b820(3);
    *param_1 = 0;
  }
  uVar2 = *puVar1;
  uVar4 = -(uint)((int)((ulonglong)uVar2 * 0x1c4 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x1c4);
  puVar3 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
  if (puVar3 == (uint *)0x0) {
    puVar5 = (uint *)0x0;
  }
  else {
    puVar5 = puVar3 + 1;
    *puVar3 = uVar2;
    _vector_constructor_iterator_(puVar5,0x1c4,uVar2,FUN_005720b0);
  }
  iVar6 = 0;
  *param_1 = (int)puVar5;
  if (0 < (int)*puVar1) {
    do {
      FUN_005720e0(unaff_retaddr);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)*puVar1);
  }
  FUN_00572340();
  return;
}

