// FUN_00621a20  Windows 0x621a20

undefined4 FUN_00621a20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_00862978 == (code *)0x0)) && (DAT_0086297c == '\0')) {
    DAT_00862978 = (code *)(*DAT_02dabe98)(0xfd7c5557);
    DAT_0086297c = '\x01';
  }
  if (DAT_00862978 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_00862978;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0xfd7c5557,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0xfd7c5557,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

