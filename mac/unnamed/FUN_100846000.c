// FUN_100846000  macOS 0x100846000

void FUN_100846000(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long local_20;
  int local_18;
  undefined4 uStack_14;
  
  local_20 = 0;
  local_18 = 0;
  uStack_14 = 0x80000000;
  (**(code **)(*param_2 + 0x38))(param_2,&local_20);
  uVar1 = CONCAT44(uStack_14,local_18);
  if (0 < local_18) {
    lVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x48))(param_1,*(undefined8 *)(local_20 + lVar2 * 8),0);
      lVar2 = lVar2 + 1;
      uVar1 = CONCAT44(uStack_14,local_18);
    } while ((int)lVar2 < local_18);
  }
  local_18 = 0;
  if (-1 < (long)uVar1) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_20,(uVar1 >> 0x20) << 3);
  }
  return;
}

