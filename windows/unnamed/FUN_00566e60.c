// FUN_00566e60  Windows 0x566e60

void __thiscall FUN_00566e60(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  (**(code **)(param_1 + 0x1c))(param_2,0);
  return;
}

