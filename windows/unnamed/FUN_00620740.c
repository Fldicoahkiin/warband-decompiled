// FUN_00620740  Windows 0x620740

undefined4 FUN_00620740(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_0086284c == (code *)0x0)) && (DAT_00862850 == '\0')) {
    DAT_0086284c = (code *)(*DAT_02dabe98)(0xa17daabe);
    DAT_00862850 = '\x01';
  }
  if (DAT_0086284c == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_0086284c;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0xa17daabe,&local_14);
    }
    uVar1 = (*local_8)(param_1);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0xa17daabe,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

