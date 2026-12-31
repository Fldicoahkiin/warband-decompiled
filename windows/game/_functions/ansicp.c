// ___ansicp  Windows 0x6407f9

/* Library Function - Single Match
    ___ansicp
   
   Library: Visual Studio 2008 Release */

undefined4 ___ansicp(LCID param_1)

{
  int iVar1;
  undefined4 uVar2;
  CHAR local_10 [6];
  undefined1 local_a;
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (uint)(local_10 + 0xc);
  local_a = 0;
  iVar1 = GetLocaleInfoA(param_1,0x1004,local_10,6);
  if (iVar1 != 0) {
    _atol(local_10);
  }
  uVar2 = __security_check_cookie(local_8 ^ (uint)(local_10 + 0xc));
  return uVar2;
}

