// FUN_10093cbb0  macOS 0x10093cbb0

void FUN_10093cbb0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14230);
  if (0 < *(int *)(param_1 + 0x14230)) {
    lVar2 = 0;
    lVar1 = 0x1c8;
    do {
      FUN_10093d333(param_2,*(long *)(param_1 + 0x14228) + lVar1);
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0xb90;
    } while (lVar2 < *(int *)(param_1 + 0x14230));
  }
  return;
}

