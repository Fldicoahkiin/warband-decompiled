// ___fls_setvalue@8  Windows 0x629428

/* Library Function - Single Match
    ___fls_setvalue@8
   
   Library: Visual Studio 2008 Release */

undefined4 ___fls_setvalue_8(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = (code *)__decode_pointer(DAT_02dabfac,param_1,param_2);
  uVar2 = (*pcVar1)();
  return uVar2;
}

