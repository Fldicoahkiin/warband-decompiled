// FUN_00623ab0  Windows 0x623ab0

undefined4 FUN_00623ab0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_00862b7c == (code *)0x0)) && (DAT_00862b80 == '\0')) {
    DAT_00862b7c = (code *)(*DAT_02dabe98)(0x5927b094);
    DAT_00862b80 = '\x01';
  }
  if (DAT_00862b7c == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_00862b7c;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0x5927b094,&local_14);
    }
    uVar1 = (*local_8)(param_1);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0x5927b094,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

