// FUN_005887f0  Windows 0x5887f0

void __thiscall FUN_005887f0(int param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int unaff_EBX;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  
  (**(code **)(*param_2 + 0x4c))(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 4);
  if (iVar6 != 0) {
    iVar4 = *(int *)(iVar6 + -4) + -1;
    if (-1 < iVar4) {
      do {
        FUN_00452ed0();
        FUN_00452ed0();
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
    FUN_00625b52(iVar6 + -4);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  uVar3 = -(uint)((int)((ulonglong)uVar1 * 0x120 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x120);
  puVar2 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
  if (puVar2 == (uint *)0x0) {
    puVar5 = (uint *)0x0;
  }
  else {
    puVar5 = puVar2 + 1;
    *puVar2 = uVar1;
    _vector_constructor_iterator_(puVar5,0x120,uVar1,FUN_00572530);
  }
  *(uint **)(param_1 + 4) = puVar5;
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar4 = 0;
    do {
      iVar7 = *(int *)(unaff_EBX + 4) + iVar4;
      (**(code **)(*param_2 + 0x54))(iVar7 + 0x90);
      (**(code **)(*param_2 + 0x54))(iVar7);
      FUN_00453530();
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 0x120;
    } while (iVar6 < *(int *)(unaff_EBX + 0xc));
  }
  return;
}

