// FUN_0057ae30  Windows 0x57ae30

void __thiscall FUN_0057ae30(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 auStack_28c [31];
  char acStack_210 [528];
  
  (**(code **)(*param_2 + 0x54))(param_1 + 0x90);
  (**(code **)(*param_2 + 0x48))(param_1 + 0x120);
  (**(code **)(*param_2 + 0x54))(param_1);
  FUN_00453530();
  (**(code **)(*param_2 + 0x54))(param_1 + 0x128);
  FUN_004e02b0(param_2);
  uVar1 = FUN_00452f30();
  __snprintf(acStack_210,0x200,"Game menu %s",uVar1);
  FUN_00452e60(acStack_210);
  FUN_00452fb0((void *)(param_1 + 0x1c4),auStack_28c + -5);
  FUN_00452ed0();
  (**(code **)(*param_2 + 0x4c))((int *)(param_1 + 0x254));
  iVar4 = *(int *)(param_1 + 0x254);
  if (iVar4 != 0) {
    piVar2 = (int *)FUN_00623e32();
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar2 + 1;
      *piVar2 = iVar4;
      _vector_constructor_iterator_(piVar3,0x2e8,iVar4,FUN_00572860);
    }
    *(int **)(param_1 + 600) = piVar3;
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x254)) {
      do {
        FUN_00572740(param_2,param_1 + 0x90);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x254));
    }
  }
  return;
}

