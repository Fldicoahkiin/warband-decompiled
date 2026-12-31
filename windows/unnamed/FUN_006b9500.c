// FUN_006b9500  Windows 0x6b9500

int __thiscall FUN_006b9500(int param_1,int param_2)

{
  FUN_00648be0(param_2);
  FUN_006b9480(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined1 *)(param_1 + 0xac) = *(undefined1 *)(param_2 + 0xac);
  *(undefined1 *)(param_1 + 0xad) = *(undefined1 *)(param_2 + 0xad);
  *(undefined1 *)(param_1 + 0xae) = *(undefined1 *)(param_2 + 0xae);
  return param_1;
}

