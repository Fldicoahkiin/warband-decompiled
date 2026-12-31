// FUN_0061e5e0  Windows 0x61e5e0

undefined4 FUN_0061e5e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_0086263c == (code *)0x0)) && (DAT_00862640 == '\0')) {
    DAT_0086263c = (code *)(*DAT_02dabe98)(0x2fde12c5);
    DAT_00862640 = '\x01';
  }
  if (DAT_0086263c == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_0086263c;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0x2fde12c5,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0x2fde12c5,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

