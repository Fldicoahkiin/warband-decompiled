// FUN_10082ac50  macOS 0x10082ac50

void FUN_10082ac50(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  if (param_2 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x58);
  if (0 < iVar2) {
    lVar1 = *(long *)(param_1 + 0x50);
    lVar3 = 0;
    do {
      if (*(long *)(lVar1 + lVar3 * 8) == param_2) {
        iVar2 = iVar2 + -1;
        *(int *)(param_1 + 0x58) = iVar2;
        if (iVar2 != (int)lVar3) {
          *(undefined8 *)(lVar1 + lVar3 * 8) = *(undefined8 *)(lVar1 + (long)iVar2 * 8);
        }
        break;
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < iVar2);
  }
  FUN_1007c2e30(param_2,param_1 + 0x48);
  return;
}

