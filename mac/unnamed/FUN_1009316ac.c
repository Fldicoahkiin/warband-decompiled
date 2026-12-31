// FUN_1009316ac  macOS 0x1009316ac

void FUN_1009316ac(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  int local_2c;
  
  (**(code **)(*param_2 + 0x18))(param_2,param_1);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x98);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x9c);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0xa0);
  (**(code **)(*param_2 + 0x50))(param_2,param_1 + 0xa8);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0xa4);
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0xb0);
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0x148);
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0x1e0);
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0x278);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x310);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x314);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x318);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x31c);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 800);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x324);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x340);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x344);
  local_2c = (int)((ulong)(*(long *)(param_1 + 0x330) - *(long *)(param_1 + 0x328)) >> 2);
  (**(code **)(*param_2 + 0x30))(param_2,&local_2c);
  if (0 < local_2c) {
    lVar2 = 0;
    lVar1 = 0;
    do {
      (**(code **)(*param_2 + 0x30))(param_2,*(long *)(param_1 + 0x328) + lVar2);
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 4;
    } while (lVar1 < local_2c);
  }
  return;
}

