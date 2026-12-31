// type_info::_Type_info_dtor  Windows 0x62dcce

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    private: static void __cdecl type_info::_Type_info_dtor(class type_info *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl type_info::_Type_info_dtor(type_info *param_1)

{
  int *_Memory;
  int *piVar1;
  
  __lock(0xe);
  _Memory = DAT_02dabfc8;
  if (*(int *)(param_1 + 4) != 0) {
    piVar1 = (int *)&DAT_02dabfc4;
    while (DAT_02dabfc8 != (int *)0x0) {
      if (*DAT_02dabfc8 == *(int *)(param_1 + 4)) {
        piVar1[1] = DAT_02dabfc8[1];
        _free(_Memory);
        break;
      }
      piVar1 = DAT_02dabfc8;
    }
    _free(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  FUN_0062dd35();
  return;
}

