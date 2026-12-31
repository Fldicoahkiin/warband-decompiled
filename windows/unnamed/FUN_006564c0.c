// FUN_006564c0  Windows 0x6564c0

undefined1 __fastcall FUN_006564c0(undefined4 *param_1)

{
  undefined4 *puStack_4;
  
  if ((HANDLE)*param_1 == (HANDLE)0x0) {
    return 2;
  }
  puStack_4 = param_1;
  GetExitCodeThread((HANDLE)*param_1,(LPDWORD)&puStack_4);
  return puStack_4 == (undefined4 *)0x103;
}

