// FUN_10062d330  macOS 0x10062d330

long FUN_10062d330(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = (**(code **)(*param_2 + 0x58))(param_2,param_3);
  if (lVar1 == 0) {
    lVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))(*(long **)(param_1 + 0x10),param_3);
    lVar1 = 0;
    if (lVar2 != 0) {
      lVar1 = FUN_10062d390(param_2,lVar2,*(undefined8 *)(param_1 + 0x10),
                            *(undefined1 *)(param_1 + 0x18));
      return lVar1;
    }
  }
  return lVar1;
}

