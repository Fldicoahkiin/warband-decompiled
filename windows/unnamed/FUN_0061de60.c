// FUN_0061de60  Windows 0x61de60

undefined4 FUN_0061de60(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_008625c4 == (code *)0x0)) && (DAT_008625c8 == '\0')) {
    DAT_008625c4 = (code *)(*DAT_02dabe98)(0xacc3da0a);
    DAT_008625c8 = '\x01';
  }
  if (DAT_008625c4 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_008625c4;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0xacc3da0a,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0xacc3da0a,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

