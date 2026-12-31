// __invalid_parameter  Windows 0x62dca8

/* Library Function - Single Match
    __invalid_parameter
   
   Library: Visual Studio 2008 Release */

undefined4
__invalid_parameter(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,
                   uintptr_t param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  UNRECOVERED_JUMPTABLE = (code *)__decode_pointer(DAT_02dabfc0);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    FUN_0063dd17(2);
                    /* WARNING: Subroutine does not return */
    __invoke_watson(param_1,param_2,param_3,param_4,param_5);
  }
                    /* WARNING: Could not recover jumptable at 0x0062dcbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}

