// FUN_00407570  Windows 0x407570

int __thiscall FUN_00407570(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_00407150(param_2,0,0xffffffff);
  return param_1;
}

