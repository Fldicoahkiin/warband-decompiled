// FUN_10093cd3e  macOS 0x10093cd3e

void FUN_10093cd3e(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  (**(code **)(*param_2 + 0x30))(param_2,&DAT_103839478);
  if (0 < DAT_103839478) {
    lVar2 = 0;
    lVar1 = 0;
    do {
      FUN_10093dace(DAT_103839470 + lVar2,param_2);
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 0x1c8;
    } while (lVar1 < DAT_103839478);
  }
  return;
}

