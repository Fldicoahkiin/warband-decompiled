// FUN_00654160  Windows 0x654160

void __thiscall FUN_00654160(int param_1,undefined4 param_2)

{
  *(bool *)param_2 = (*(ushort *)(param_1 + 0x10) & 0x200) == 0x200;
  return;
}

