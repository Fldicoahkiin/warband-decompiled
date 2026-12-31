// FUN_00620500  Windows 0x620500

undefined4 FUN_00620500(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_00862828 == (code *)0x0)) && (DAT_0086282c == '\0')) {
    DAT_00862828 = (code *)(*DAT_02dabe98)(0x4ab00934);
    DAT_0086282c = '\x01';
  }
  if (DAT_00862828 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_00862828;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0x4ab00934,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0x4ab00934,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

