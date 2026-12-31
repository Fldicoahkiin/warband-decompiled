// FUN_00413470  Windows 0x413470

int * __thiscall FUN_00413470(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_10 [2];
  undefined1 auStack_e [14];
  
  FUN_00410da0();
  *param_1 = (int)rglQuad::vftable;
  param_1[2] = *(int *)(param_2 + 8);
  iVar1 = *(int *)(param_2 + 0x114);
  iVar3 = 0;
  param_1[0x45] = iVar1;
  if (0 < iVar1) {
    piVar2 = param_1 + 0x21;
    param_2 = param_2 - (int)param_1;
    do {
      *piVar2 = *(int *)(param_2 + (int)piVar2);
      piVar2[1] = *(int *)(param_2 + 4 + (int)piVar2);
      piVar2[2] = *(int *)(param_2 + 8 + (int)piVar2);
      piVar2[3] = *(int *)(param_2 + 0xc + (int)piVar2);
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar3 < param_1[0x45]);
  }
  param_1[0x46] = -1;
  FUN_00411670();
  piVar2 = (int *)(**(code **)(*param_1 + 0x30))(local_10);
  param_1[9] = *piVar2;
  param_1[10] = piVar2[1];
  param_1[0xb] = piVar2[2];
  param_1[0xc] = piVar2[3];
  piVar2 = (int *)(**(code **)(*param_1 + 0x34))(local_10 + -4);
  param_1[0xd] = *piVar2;
  param_1[0xe] = piVar2[1];
  param_1[0xf] = piVar2[2];
  param_1[0x10] = piVar2[3];
  return param_1;
}

