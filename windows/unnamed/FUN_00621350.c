// FUN_00621350  Windows 0x621350

undefined4 FUN_00621350(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_0086290c == (code *)0x0)) && (DAT_00862910 == '\0')) {
    DAT_0086290c = (code *)(*DAT_02dabe98)(0x7b0d72a3);
    DAT_00862910 = '\x01';
  }
  if (DAT_0086290c == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_0086290c;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0x7b0d72a3,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0x7b0d72a3,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

