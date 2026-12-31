// FUN_004883c0  Windows 0x4883c0

void __thiscall FUN_004883c0(PHKEY param_1,LPCSTR param_2,int param_3)

{
  DWORD cbData;
  BYTE *lpData;
  PHKEY local_4;
  
  local_4 = param_1;
  RegCreateKeyExA((HKEY)0x80000001,"Software\\MountAndBladeWarbandKeys",0,(LPSTR)0x0,0,0x20007,
                  (LPSECURITY_ATTRIBUTES)0x0,param_1,(LPDWORD)&local_4);
  if (local_4 == (PHKEY)0x1) {
    (**(code **)(PTR_vftable_008617a0 + 0x28))("Creating new Registry Key");
  }
  if (*param_1 != (HKEY)0x0) {
    cbData = *(int *)(param_3 + 0xc) + 1;
    lpData = (BYTE *)FUN_00452f30();
    RegSetValueExA(*param_1,param_2,0,1,lpData,cbData);
    RegCloseKey(*param_1);
    *param_1 = (HKEY)0x0;
  }
  return;
}

