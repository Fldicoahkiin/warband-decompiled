// hkpWorld::removeConstraint(hkpConstraintInstance*)  Windows 0x6ab450

void __thiscall FUN_006ab450(int param_1,undefined1 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 *unaff_retaddr;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    local_8[0] = 9;
    local_4 = param_3;
    FUN_006a4f30(local_8);
    *unaff_retaddr = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x90) = 1;
  iVar2 = (**(code **)(*param_3 + 0x18))();
  if ((iVar2 == 1) && (*(int *)(param_3[0x11] + 8) == param_1)) {
    FUN_006aa2d0(param_3[0x11]);
  }
  FUN_00644790();
  FUN_006c6020(param_1,param_3,1);
  FUN_006ae840(param_1);
  FUN_00644830();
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
  *param_2 = 1;
  return;
}

