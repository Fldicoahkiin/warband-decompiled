// FUN_0061f300  Windows 0x61f300

undefined4 FUN_0061f300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_00862708 == (code *)0x0)) && (DAT_0086270c == '\0')) {
    DAT_00862708 = (code *)(*DAT_02dabe98)(0xec32944e);
    DAT_0086270c = '\x01';
  }
  if (DAT_00862708 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_00862708;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0xec32944e,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2,param_3,param_4);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0xec32944e,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

