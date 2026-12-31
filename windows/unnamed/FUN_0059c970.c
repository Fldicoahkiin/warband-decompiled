// FUN_0059c970  Windows 0x59c970

void __thiscall
FUN_0059c970(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,undefined4 *param_6
            )

{
  *param_6 = *(undefined4 *)(param_1 + 0x21f8 + ((param_3 + param_2 * 2) * 0x200 + param_4) * 4);
  *param_5 = *(undefined4 *)(DAT_008b82a0 + 0x6cc);
  if (param_2 != 0) {
    *param_5 = *(undefined4 *)(param_1 + 0x10);
  }
  return;
}

