// FUN_004882e0  Windows 0x4882e0

void __thiscall FUN_004882e0(undefined4 *param_1,LPCSTR param_2)

{
  LSTATUS LVar1;
  DWORD local_108;
  DWORD local_104;
  BYTE local_100 [255];
  undefined1 local_1;
  
  local_108 = 0x100;
  local_1 = 0;
  FUN_00453000(&DAT_007c0dd8);
  LVar1 = RegQueryValueExA((HKEY)*param_1,param_2,(LPDWORD)0x0,&local_104,local_100,&local_108);
  if (LVar1 == 0) {
    FUN_00453000(local_100);
  }
  return;
}

