// FUN_0053fb20  Windows 0x53fb20

void __thiscall FUN_0053fb20(int param_1,uint param_2)

{
  *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_1 + 0x23c);
  *(undefined1 *)(param_1 + 0x238) = 0;
  *(uint *)(param_1 + 0x238) = *(uint *)(param_1 + 0x238) | param_2 & 0xff;
  return;
}

