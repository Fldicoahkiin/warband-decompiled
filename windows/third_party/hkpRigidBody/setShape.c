// hkpRigidBody::setShape(hkpShape const*)  Windows 0x6af210

undefined4 __thiscall FUN_006af210(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x90) != 0) {
      local_20[0] = 5;
      local_18 = param_2;
      local_1c = param_1;
      FUN_006a4f30(local_20);
      return 0;
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x90) = *(int *)(iVar2 + 0x90) + 1;
      FUN_006c7e80(*(undefined4 *)(param_1 + 8),param_1);
    }
  }
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  FUN_00644790();
  if (iVar2 != 0) {
    FUN_00644830();
  }
  FUN_006aee40(param_2,local_20);
  if ((iVar2 != 0) && (*(float *)(param_1 + 0x5c) != 3.40282e+38)) {
    *(undefined4 *)(param_1 + 0x5c) = 0xbf800000;
  }
  if (*(float *)(param_1 + 0x5c) <= 0.0) {
    FUN_006aedc0();
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_006a3820(*(int *)(param_1 + 8),param_2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_006cf820(*(int *)(param_1 + 8),param_1);
  }
  FUN_006c9a70(param_1);
  if (*(int *)(param_1 + 8) != 0) {
    FUN_006c7c20(*(int *)(param_1 + 8),param_1);
    iVar2 = *(int *)(param_1 + 8);
    piVar1 = (int *)(iVar2 + 0x90);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(iVar2 + 0x98) == '\0')) {
      if (*(int *)(iVar2 + 0x88) != 0) {
        FUN_006a4ef0();
      }
      if ((*(int *)(iVar2 + 0xa0) == 1) && (*(int *)(iVar2 + 0x8c) != 0)) {
        FUN_006a4f10();
      }
    }
  }
  return 1;
}

