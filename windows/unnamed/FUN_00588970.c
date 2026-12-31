// FUN_00588970  Windows 0x588970

void __thiscall FUN_00588970(int *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 unaff_retaddr;
  
  puVar1 = (uint *)(param_1 + 1);
  (**(code **)(*param_2 + 0x4c))(puVar1);
  iVar6 = *param_1;
  if (iVar6 != 0) {
    iVar2 = *(int *)(iVar6 + -4);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_00452ed0();
      FUN_00452ed0();
    }
    FUN_00625b52(iVar6 + -4);
    *param_1 = 0;
  }
  uVar3 = *puVar1;
  uVar5 = -(uint)((int)((ulonglong)uVar3 * 0x14c >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 0x14c);
  puVar4 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
  if (puVar4 == (uint *)0x0) {
    puVar7 = (uint *)0x0;
  }
  else {
    puVar7 = puVar4 + 1;
    *puVar4 = uVar3;
    _vector_constructor_iterator_(puVar7,0x14c,uVar3,FUN_00572630);
  }
  iVar6 = 0;
  *param_1 = (int)puVar7;
  if (0 < (int)*puVar1) {
    do {
      FUN_00572550(unaff_retaddr);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)*puVar1);
  }
  return;
}

