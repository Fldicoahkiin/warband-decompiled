// hkpWorldConstraintUtil::updateFatherOfMovedAtom(hkpConstraintInstance*, hkpConstraintAtom const*, hkpConstraintAtom const*, int)  macOS 0x1007e85e0

void FUN_1007e85e0(long param_1,long param_2,undefined8 param_3,undefined2 param_4)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x20);
  lVar1 = *(long *)(param_1 + 0x60);
  if (lVar2 != 0) {
    if (lVar2 != param_2) {
      while (*(long *)(lVar2 + 0x18) != param_2) {
        lVar2 = *(long *)(lVar2 + 0x18);
      }
      *(undefined8 *)(lVar2 + 0x18) = param_3;
      *(undefined2 *)(lVar2 + 0x12) = param_4;
      return;
    }
    *(undefined8 *)(param_1 + 0x20) = param_3;
  }
  if (lVar1 == 0) {
    return;
  }
  *(undefined8 *)(lVar1 + 0x18) = param_3;
  *(undefined2 *)(lVar1 + 0x20) = param_4;
  return;
}

