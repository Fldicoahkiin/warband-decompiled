// FUN_0057ae30  Windows 0x57ae30

void __thiscall FUN_0057ae30(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 auStack_28e [126];
  char acStack_210 [528];
  
  (**(code **)(*param_2 + 0x54))(param_1 + 0x90);
  (**(code **)(*param_2 + 0x48))(param_1 + 0x120);
  (**(code **)(*param_2 + 0x54))(param_1);
  FUN_00453530();
  (**(code **)(*param_2 + 0x54))(param_1 + 0x128);
  FUN_004e02b0(param_2);
  uVar2 = FUN_00452f30();
  __snprintf(acStack_210,0x200,"Game menu %s",uVar2);
  FUN_00452e60(acStack_210);
  FUN_00452fb0(auStack_28e + -0x12);
  FUN_00452ed0();
  (**(code **)(*param_2 + 0x4c))((uint *)(param_1 + 0x254));
  uVar1 = *(uint *)(param_1 + 0x254);
  if (uVar1 != 0) {
    uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x2e8 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x2e8)
    ;
    puVar3 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (puVar3 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = puVar3 + 1;
      *puVar3 = uVar1;
      _vector_constructor_iterator_(puVar5,0x2e8,uVar1,FUN_00572860);
    }
    *(uint **)(param_1 + 600) = puVar5;
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x254)) {
      do {
        FUN_00572740(param_2,param_1 + 0x90);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x254));
    }
  }
  return;
}

