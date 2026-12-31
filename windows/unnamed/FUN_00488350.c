// FUN_00488350  Windows 0x488350

void __thiscall FUN_00488350(PHKEY param_1,undefined4 param_2,undefined4 param_3)

{
  PHKEY local_4;
  
  local_4 = param_1;
  RegCreateKeyExA((HKEY)0x80000001,"Software\\MountAndBladeWarbandKeys",0,(LPSTR)0x0,0,0x20007,
                  (LPSECURITY_ATTRIBUTES)0x0,param_1,(LPDWORD)&local_4);
  if (local_4 == (PHKEY)0x1) {
    (**(code **)(PTR_vftable_008617a0 + 0x28))("Creating new Registry Key");
  }
  if (*param_1 != (HKEY)0x0) {
    FUN_004882e0(param_2,param_3);
    RegCloseKey(*param_1);
    *param_1 = (HKEY)0x0;
  }
  return;
}

