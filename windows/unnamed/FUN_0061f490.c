// FUN_0061f490  Windows 0x61f490

undefined4
FUN_0061f490(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_00862720 == (code *)0x0)) && (DAT_00862724 == '\0')) {
    DAT_00862720 = (code *)(*DAT_02dabe98)(0xdc6dc8d3);
    DAT_00862724 = '\x01';
  }
  if (DAT_00862720 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_00862720;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0xdc6dc8d3,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2,param_3,param_4,param_5);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0xdc6dc8d3,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

