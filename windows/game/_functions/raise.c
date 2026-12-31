// _raise  Windows 0x633c79

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2008 Release */

int __cdecl _raise(int _SigNum)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  _ptiddata p_Var6;
  int local_34;
  void *local_30;
  int local_28;
  int local_20;
  
  p_Var6 = (_ptiddata)0x0;
  local_20 = 0;
  if (_SigNum < 0xc) {
    if (_SigNum != 0xb) {
      if (_SigNum == 2) {
        puVar5 = &DAT_02dac020;
        uVar4 = DAT_02dac020;
        goto LAB_00633d2e;
      }
      if (_SigNum != 4) {
        if (_SigNum == 6) goto LAB_00633d0c;
        if (_SigNum != 8) goto LAB_00633cf0;
      }
    }
    p_Var6 = __getptd_noexit();
    if (p_Var6 == (_ptiddata)0x0) {
      return -1;
    }
    iVar1 = siglookup(p_Var6->_pxcptacttab);
    puVar5 = (undefined4 *)(iVar1 + 8);
    pcVar3 = (code *)*puVar5;
  }
  else {
    if (_SigNum == 0xf) {
      puVar5 = &DAT_02dac02c;
      uVar4 = DAT_02dac02c;
    }
    else if (_SigNum == 0x15) {
      puVar5 = &DAT_02dac024;
      uVar4 = DAT_02dac024;
    }
    else {
      if (_SigNum != 0x16) {
LAB_00633cf0:
        piVar2 = __errno();
        *piVar2 = 0x16;
        __invalid_parameter(0,0,0,0,0);
        return -1;
      }
LAB_00633d0c:
      puVar5 = &DAT_02dac028;
      uVar4 = DAT_02dac028;
    }
LAB_00633d2e:
    local_20 = 1;
    pcVar3 = (code *)__decode_pointer(uVar4);
  }
  iVar1 = 0;
  if (pcVar3 == (code *)0x1) {
    return 0;
  }
  if (pcVar3 == (code *)0x0) {
    iVar1 = __exit(3);
  }
  if (local_20 != iVar1) {
    __lock(iVar1);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = p_Var6->_tpxcptinfoptrs;
    p_Var6->_tpxcptinfoptrs = (void *)0x0;
    if (_SigNum == 8) {
      local_34 = p_Var6->_tfpecode;
      p_Var6->_tfpecode = 0x8c;
      goto LAB_00633d92;
    }
  }
  else {
LAB_00633d92:
    if (_SigNum == 8) {
      for (local_28 = DAT_00863e14; local_28 < DAT_00863e18 + DAT_00863e14; local_28 = local_28 + 1)
      {
        *(undefined4 *)(local_28 * 0xc + 8 + (int)p_Var6->_pxcptacttab) = 0;
      }
      goto LAB_00633dcc;
    }
  }
  uVar4 = __encoded_null();
  *puVar5 = uVar4;
LAB_00633dcc:
  FUN_00633ded();
  if (_SigNum == 8) {
    (*pcVar3)(8,p_Var6->_tfpecode);
  }
  else {
    (*pcVar3)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var6->_tpxcptinfoptrs = local_30;
  if (_SigNum == 8) {
    p_Var6->_tfpecode = local_34;
  }
  return 0;
}

