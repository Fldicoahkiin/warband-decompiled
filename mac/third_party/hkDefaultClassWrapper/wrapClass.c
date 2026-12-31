// hkDefaultClassWrapper::wrapClass(hkDataWorld*, char const*)  macOS 0x10085fde0

long FUN_10085fde0(long param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = (**(code **)(*param_2 + 0x58))(param_2,param_3);
  if (lVar2 == 0) {
    lVar3 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))(*(long **)(param_1 + 0x10),param_3);
    lVar2 = 0;
    if (lVar3 != 0) {
      iVar1 = (**(code **)(*param_2 + 0x40))(param_2);
      lVar2 = 0;
      if (iVar1 == 1) {
        lVar2 = FUN_100866890(param_2,lVar3);
        return lVar2;
      }
    }
  }
  return lVar2;
}

