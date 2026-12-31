// FUN_0061f6e0  Windows 0x61f6e0

undefined4 FUN_0061f6e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_00862744 == (code *)0x0)) && (DAT_00862748 == '\0')) {
    DAT_00862744 = (code *)(*DAT_02dabe98)(0xd54b8989);
    DAT_00862748 = '\x01';
  }
  if (DAT_00862744 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_00862744;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0xd54b8989,&local_14);
    }
    uVar1 = (*local_8)(param_1);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0xd54b8989,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

