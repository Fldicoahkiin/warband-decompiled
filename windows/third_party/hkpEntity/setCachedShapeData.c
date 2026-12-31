// hkpEntity::setCachedShapeData(hkpWorld const*, hkpShape const*)  Windows 0x6a3820

void __thiscall FUN_006a3820(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_00779630();
  }
  if ((param_2 != 0) && (param_3 != (int *)0x0)) {
    uVar1 = *(uint *)(*(int *)(param_2 + 0x7c) + 0x110 + param_3[3] * 4);
    bVar2 = false;
    if ((char)uVar1 < '\0') {
      piVar3 = (int *)(**(code **)(*param_3 + 0x10))();
    }
    else {
      if ((uVar1 & 0x100) == 0) {
        return;
      }
      piVar3 = (int *)(**(code **)(*param_3 + 0x10))();
      bVar2 = true;
    }
    if (((*(char *)(param_1 + 0xe8) != '\x05') && (*(char *)(param_1 + 0xe8) != '\x04')) || (!bVar2)
       ) {
      uVar4 = (**(code **)(*piVar3 + 4))();
      FUN_007796a0(uVar4);
      *(undefined4 *)(param_1 + 0x30) = 1;
      *(undefined4 *)(param_1 + 0x40) = 0;
      if (*(char *)(param_1 + 0xe8) == '\x05') {
        FUN_006a3780();
      }
    }
  }
  return;
}

