// FUN_10093d0be  macOS 0x10093d0be

void FUN_10093d0be(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  (**(code **)(*param_2 + 0x30))(param_2,&DAT_1028261f0);
  if (0 < DAT_1028261f0) {
    lVar2 = 0;
    lVar1 = 0x210;
    do {
      FUN_10093c9f6(DAT_1028261e8 + lVar1,param_2);
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0xd28;
    } while (lVar2 < DAT_1028261f0);
  }
  return;
}

