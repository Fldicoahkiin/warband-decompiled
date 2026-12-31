// FUN_0061d0d0  Windows 0x61d0d0

undefined4 FUN_0061d0d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_008624ec == (code *)0x0)) && (DAT_008624f0 == '\0')) {
    DAT_008624ec = (code *)(*DAT_02dabe98)(0x7d554f8e);
    DAT_008624f0 = '\x01';
  }
  if (DAT_008624ec == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_008624ec;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0x7d554f8e,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0x7d554f8e,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

