// rglQuad::operator=(rglQuad const&)  Windows 0x413540

void __thiscall FUN_00413540(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  param_1[1] = *(int *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 0x114);
  iVar3 = 0;
  param_1[0x45] = iVar2;
  if (0 < iVar2) {
    piVar1 = param_1 + 0x21;
    iVar2 = param_2 - (int)param_1;
    do {
      *piVar1 = *(int *)(iVar2 + (int)piVar1);
      piVar1[1] = *(int *)(iVar2 + 4 + (int)piVar1);
      piVar1[2] = *(int *)(iVar2 + 8 + (int)piVar1);
      piVar1[3] = *(int *)(iVar2 + 0xc + (int)piVar1);
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 4;
    } while (iVar3 < param_1[0x45]);
  }
  param_1[2] = *(int *)(param_2 + 8);
  param_1[0x46] = -1;
  FUN_00411670();
  (**(code **)(*param_1 + 0x38))();
  return;
}

