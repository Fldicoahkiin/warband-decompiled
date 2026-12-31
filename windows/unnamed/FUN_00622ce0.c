// FUN_00622ce0  Windows 0x622ce0

undefined4 FUN_00622ce0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_00862aa4 == (code *)0x0)) && (DAT_00862aa8 == '\0')) {
    DAT_00862aa4 = (code *)(*DAT_02dabe98)(0x61cd6fd6);
    DAT_00862aa8 = '\x01';
  }
  if (DAT_00862aa4 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_00862aa4;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0x61cd6fd6,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2,param_3);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0x61cd6fd6,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

