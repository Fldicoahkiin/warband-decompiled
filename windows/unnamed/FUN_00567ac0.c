// FUN_00567ac0  Windows 0x567ac0

undefined4 FUN_00567ac0(undefined4 param_1)

{
  LSTATUS LVar1;
  HKEY local_20c;
  DWORD local_208;
  undefined4 local_204;
  wchar_t local_200 [256];
  
  __snwprintf(local_200,0x100,L"HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\%d\\",param_1);
  LVar1 = RegOpenKeyExW((HKEY)0x80000002,local_200,0,1,&local_20c);
  if (LVar1 == 0) {
    local_208 = 4;
    LVar1 = RegQueryValueExW(local_20c,L"~MHz",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&local_204,
                             &local_208);
    if (LVar1 == 0) {
      RegCloseKey(local_20c);
      return local_204;
    }
    RegCloseKey(local_20c);
  }
  return 0;
}

