// hkpShapePhantom::setShape(hkpShape const*)  Windows 0x6b0670

undefined4 __thiscall FUN_006b0670(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  undefined4 local_4;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x90) != 0) {
      local_c[0] = 5;
      local_4 = param_2;
      local_8 = param_1;
      FUN_006a4f30(local_c);
      return 0;
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x90) = *(int *)(iVar2 + 0x90) + 1;
      FUN_006c7fa0(*(undefined4 *)(param_1 + 8),param_1);
    }
  }
  FUN_00644790();
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00644830();
  }
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_006cfae0(*(int *)(param_1 + 8),param_1);
  }
  FUN_006b3970();
  if (*(int *)(param_1 + 8) != 0) {
    FUN_006c7d60(*(int *)(param_1 + 8),param_1);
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

