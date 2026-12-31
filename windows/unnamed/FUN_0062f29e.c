// FUN_0062f29e  Windows 0x62f29e

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */

void FUN_0062f29e(void *param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_curexcspec != (void *)0x0) {
    _inconsistency();
  }
  FUN_0062fc79();
  terminate();
  p_Var1 = __getptd();
  p_Var1->_curexcspec = param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

