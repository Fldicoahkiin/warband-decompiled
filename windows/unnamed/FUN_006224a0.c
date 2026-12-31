// FUN_006224a0  Windows 0x6224a0

undefined4 FUN_006224a0(undefined4 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_00862a20 == (code *)0x0)) && (DAT_00862a24 == '\0')) {
    DAT_00862a20 = (code *)(*DAT_02dabe98)(0xa776e8db);
    DAT_00862a24 = '\x01';
  }
  if (DAT_00862a20 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_00862a20;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0xa776e8db,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0xa776e8db,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

