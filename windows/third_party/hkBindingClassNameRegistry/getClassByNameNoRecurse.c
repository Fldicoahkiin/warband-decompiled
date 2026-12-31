// hkBindingClassNameRegistry::getClassByNameNoRecurse(char const*) const  Windows 0x661040

void __thiscall FUN_00661040(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00662100(param_2);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}

