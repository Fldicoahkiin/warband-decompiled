// FUN_10093db84  macOS 0x10093db84

void FUN_10093db84(long param_1,long *param_2,uint param_3)

{
  long lVar1;
  ulong uVar2;
  
  FUN_10093c9f6(param_1 + 0x368);
  if (0 < (int)param_3) {
    uVar2 = (ulong)param_3;
    lVar1 = param_1 + 0x140;
    do {
      (**(code **)(*param_2 + 0x60))(param_2,lVar1);
      lVar1 = lVar1 + 4;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  (**(code **)(*param_2 + 0x18))(param_2,param_1);
  (**(code **)(*param_2 + 0x58))(param_2,param_1 + 0x98);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x13c);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x344);
  FUN_10093d333(param_2,param_1 + 0x380);
  return;
}

