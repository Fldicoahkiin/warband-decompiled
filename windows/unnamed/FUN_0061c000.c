// FUN_0061c000  Windows 0x61c000

undefined4 FUN_0061c000(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_008623e4 == (code *)0x0)) && (DAT_008623e8 == '\0')) {
    DAT_008623e4 = (code *)(*DAT_02dabe98)(0x35c29134);
    DAT_008623e8 = '\x01';
  }
  if (DAT_008623e4 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_008623e4;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0x35c29134,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0x35c29134,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

