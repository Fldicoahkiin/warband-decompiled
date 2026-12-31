// FUN_005886d0  Windows 0x5886d0

void __thiscall FUN_005886d0(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *unaff_EBX;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  (**(code **)(*param_2 + 0x4c))(param_1 + 2);
  iVar7 = *param_1;
  if (iVar7 != 0) {
    iVar5 = *(int *)(iVar7 + -4) + -1;
    if (-1 < iVar5) {
      do {
        FUN_00452ed0();
        FUN_00452ed0();
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
    }
    FUN_00625b52(iVar7 + -4);
    *param_1 = 0;
  }
  uVar1 = param_1[2];
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x120 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x120);
  puVar3 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
  if (puVar3 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = puVar3 + 1;
    *puVar3 = uVar1;
    _vector_constructor_iterator_(puVar6,0x120,uVar1,FUN_00572530);
  }
  *param_1 = (int)puVar6;
  iVar7 = 0;
  if (0 < param_1[2]) {
    iVar5 = 0;
    do {
      iVar2 = *unaff_EBX;
      (**(code **)(*param_2 + 0x54))(iVar2 + iVar5 + 0x90);
      (**(code **)(*param_2 + 0x54))(iVar2 + iVar5);
      FUN_00453530();
      iVar7 = iVar7 + 1;
      iVar5 = iVar5 + 0x120;
    } while (iVar7 < unaff_EBX[2]);
  }
  return;
}

