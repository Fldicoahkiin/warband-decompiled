// FUN_10086cae0  macOS 0x10086cae0

void FUN_10086cae0(long param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_100851040(*(undefined8 *)(param_1 + 0x28));
  if (0 < iVar1) {
    lVar2 = (long)(param_2 * iVar1) << 2;
    do {
      *(undefined4 *)(*(long *)(param_1 + 0x10) + lVar2) = *param_3;
      param_3 = param_3 + 1;
      lVar2 = lVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

