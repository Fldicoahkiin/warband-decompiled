// FUN_0061b640  Windows 0x61b640

undefined4 FUN_0061b640(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_00862348 == (code *)0x0)) && (DAT_0086234c == '\0')) {
    DAT_00862348 = (code *)(*DAT_02dabe98)(&DAT_01053fa5);
    DAT_0086234c = '\x01';
  }
  if (DAT_00862348 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_00862348;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(&DAT_01053fa5,&local_14);
    }
    uVar1 = (*local_8)(param_1);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(&DAT_01053fa5,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

