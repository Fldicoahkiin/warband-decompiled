// hkpWorld::removePhantom(hkpPhantom*)  Windows 0x6a5470

void __thiscall FUN_006a5470(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x90) != 0) {
    local_8[0] = 0xe;
    local_4 = param_2;
    FUN_006a4f30(local_8);
    return;
  }
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  FUN_006cfa30(param_1,param_2);
  FUN_006b38f0();
  FUN_006c7fa0(param_1,param_2);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x108)) {
    piVar2 = *(int **)(param_1 + 0x104);
    do {
      if ((int *)*piVar2 == param_2) goto LAB_006a54ef;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x108));
  }
  iVar1 = -1;
LAB_006a54ef:
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -1;
  *(undefined4 *)(*(int *)(param_1 + 0x104) + iVar1 * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x104) + *(int *)(param_1 + 0x108) * 4);
  param_2[2] = 0;
  if ((short)param_2[1] == 0) {
    (**(code **)(*param_2 + 0x34))();
  }
  FUN_00644830();
  piVar2 = (int *)(param_1 + 0x90);
  *piVar2 = *piVar2 + -1;
  if ((*piVar2 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  return;
}

