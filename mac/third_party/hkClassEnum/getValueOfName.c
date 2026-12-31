// hkClassEnum::getValueOfName(char const*, int*) const  macOS 0x10080ce50

undefined8 FUN_10080ce50(long param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar3 = 0;
    lVar2 = 0;
    do {
      iVar1 = FUN_10080c330(param_2,*(undefined8 *)(*(long *)(param_1 + 8) + 8 + lVar2));
      if (iVar1 == 0) {
        *param_3 = *(undefined4 *)(*(long *)(param_1 + 8) + lVar2);
        return 0;
      }
      lVar2 = lVar2 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x10));
  }
  return 1;
}

