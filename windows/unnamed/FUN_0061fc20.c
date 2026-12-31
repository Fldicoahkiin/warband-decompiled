// FUN_0061fc20  Windows 0x61fc20

undefined4 FUN_0061fc20(void)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_00862798 == (code *)0x0)) && (DAT_0086279c == '\0')) {
    DAT_00862798 = (code *)(*DAT_02dabe98)(0x239c4545);
    DAT_0086279c = '\x01';
  }
  if (DAT_00862798 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_00862798;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0x239c4545,&local_14);
    }
    uVar1 = (*local_8)();
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0x239c4545,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

