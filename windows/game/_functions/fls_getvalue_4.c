// ___fls_getvalue@4  Windows 0x6293d4

/* Library Function - Single Match
    ___fls_getvalue@4
   
   Library: Visual Studio 2008 Release */

undefined4 ___fls_getvalue_4(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = TlsGetValue(DAT_00863124);
  uVar2 = (*pcVar1)(param_1);
  return uVar2;
}

