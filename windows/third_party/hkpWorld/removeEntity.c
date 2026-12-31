// hkpWorld::removeEntity(hkpEntity*)  Windows 0x6a5390

void __thiscall FUN_006a5390(int param_1,undefined1 *param_2,int *param_3)

{
  int *piVar1;
  undefined1 *unaff_retaddr;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    local_8[0] = 2;
    local_4 = param_3;
    FUN_006a4f30(local_8);
    *unaff_retaddr = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x90) = 1;
  FUN_006c7e80(param_1,param_3);
  FUN_006cf770(param_1,param_3);
  FUN_006c9830(param_3);
  *(undefined1 *)(param_1 + 0x99) = 0;
  FUN_006c72f0(param_1,param_3);
  if (param_3[0x15] != 0) {
    FUN_00779630();
  }
  if ((short)param_3[1] == 0) {
    (**(code **)(*param_3 + 0x14))();
  }
  FUN_00644830();
  piVar1 = (int *)(param_1 + 0x90);
  *piVar1 = *piVar1 + -1;
  *(undefined1 *)(param_1 + 0x99) = 1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  *param_2 = 1;
  return;
}

