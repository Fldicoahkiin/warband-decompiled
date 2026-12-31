// Game_sounds::read(rglIO_Stream&, int const&, int, rglString const&)  Windows 0x4e0c70

void __thiscall FUN_004e0c70(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  int iVar3;
  int *piVar4;
  undefined4 unaff_retaddr;
  undefined1 local_98 [4];
  undefined4 auStack_94 [37];
  
  iVar3 = param_1[1];
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + -4);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_00452ed0();
    }
    FUN_00625b52(iVar3 + -4);
    param_1[1] = 0;
  }
  (**(code **)(*param_2 + 0x4c))(local_98);
  FUN_00452e40(auStack_94);
  iVar3 = 0;
  if (0 < unaff_EBX) {
    do {
      FUN_00452130(param_2,param_4,param_2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < unaff_EBX);
  }
  (**(code **)(*param_2 + 0x4c))(param_1);
  iVar3 = *param_1;
  piVar2 = (int *)FUN_00623e32();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = iVar3;
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
    piVar4 = piVar2;
    if (-1 < iVar3) {
      do {
        FUN_00452e40(piVar4);
        piVar4 = piVar4 + 0x66;
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
    }
  }
  iVar3 = 0;
  param_1[1] = (int)piVar2;
  if (0 < *param_1) {
    do {
      FUN_004e09f0(param_2,unaff_retaddr);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *param_1);
  }
  FUN_004e0bc0();
  FUN_00452ed0();
  return;
}

