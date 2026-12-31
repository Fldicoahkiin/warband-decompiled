// FUN_0041fc60  Windows 0x41fc60

int * FUN_0041fc60(int *param_1)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_8 [4];
  int iStack_4;
  
  (**(code **)(*param_1 + 0x4c))(local_8);
  FUN_0041bd30(unaff_EBX);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    iVar4 = 0;
    do {
      iVar3 = param_1[1] + iVar4;
      piVar1 = (int *)(**(code **)(*param_1 + 0x38))(iVar3);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(iVar3 + 4);
      (**(code **)(*piVar1 + 0x38))(iVar3 + 8);
      iVar4 = iVar4 + 0xc;
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  (**(code **)(*param_1 + 0x4c))(local_8);
  FUN_0041bd30(unaff_EBX);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    iStack_4 = 0;
    do {
      iVar4 = param_1[5] + iStack_4;
      piVar1 = (int *)(**(code **)(*param_1 + 0x38))(iVar4);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(iVar4 + 4);
      (**(code **)(*piVar1 + 0x38))(iVar4 + 8);
      iStack_4 = iStack_4 + 0xc;
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}

