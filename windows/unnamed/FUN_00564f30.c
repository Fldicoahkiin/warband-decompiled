// FUN_00564f30  Windows 0x564f30

int __thiscall FUN_00564f30(int param_1,int param_2)

{
  FUN_00452fb0((void *)(param_1 + 4),(undefined4 *)(param_2 + 4));
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
  *(undefined1 *)(param_1 + 0x98) = *(undefined1 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(param_2 + 0xa0);
  FUN_00452fb0((void *)(param_1 + 0xa4),(undefined4 *)(param_2 + 0xa4));
  return param_1;
}

