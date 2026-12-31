// hkpWorld::addPhantom(hkpPhantom*)  Windows 0x6a67a0

int * __thiscall FUN_006a67a0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x90) != 0) {
    local_8[0] = 0xd;
    local_4 = param_2;
    FUN_006a4f30(local_8);
    return (int *)0x0;
  }
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  if (param_2[6] == 0) {
    iVar2 = (**(code **)(*param_2 + 0x10))();
    param_2[6] = iVar2;
  }
  param_2[2] = param_1;
  FUN_00644790();
  if (*(uint *)(param_1 + 0x108) == (*(uint *)(param_1 + 0x10c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x104),4);
  }
  *(int **)(*(int *)(param_1 + 0x104) + *(int *)(param_1 + 0x108) * 4) = param_2;
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
  FUN_006c7d60(param_1,param_2);
  FUN_006cf980(param_1,param_2);
  FUN_006b3930();
  piVar1 = (int *)(param_1 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  return param_2;
}

