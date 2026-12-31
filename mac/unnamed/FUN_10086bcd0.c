// FUN_10086bcd0  macOS 0x10086bcd0

void FUN_10086bcd0(long *param_1,long param_2,int param_3)

{
  ulong uVar1;
  
  (**(code **)(*param_1 + 0x28))(param_1,param_3);
  if (0 < param_3) {
    uVar1 = 0;
    do {
      (**(code **)(*param_1 + 0xa8))
                (param_1,uVar1 & 0xffffffff,*(undefined8 *)(param_2 + uVar1 * 8));
      uVar1 = uVar1 + 1;
    } while (param_3 != (int)uVar1);
  }
  return;
}

