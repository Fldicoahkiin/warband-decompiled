// hkpWorldConstraintUtil::updateFatherOfMovedAtom(hkpConstraintInstance*, hkpConstraintAtom const*, hkpConstraintAtom const*, int)  Windows 0x6d3a20

void FUN_006d3a20(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = param_3;
      *(undefined2 *)(iVar2 + 0x10) = param_4;
      return;
    }
  }
  else if (iVar1 == param_2) {
    *(undefined4 *)(param_1 + 0x10) = param_3;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = param_3;
      *(undefined2 *)(iVar2 + 0x10) = param_4;
      return;
    }
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x14)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x14) = param_3;
    *(undefined2 *)(iVar1 + 0x12) = param_4;
  }
  return;
}

