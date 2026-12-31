// FUN_0061b880  Windows 0x61b880

undefined4 FUN_0061b880(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_0086236c == (code *)0x0)) && (DAT_00862370 == '\0')) {
    DAT_0086236c = (code *)(*DAT_02dabe98)(0x9abdd40d);
    DAT_00862370 = '\x01';
  }
  if (DAT_0086236c == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_0086236c;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0x9abdd40d,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0x9abdd40d,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

