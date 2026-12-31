// FUN_0061bdc0  Windows 0x61bdc0

undefined4 FUN_0061bdc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_008623c0 == (code *)0x0)) && (DAT_008623c4 == '\0')) {
    DAT_008623c0 = (code *)(*DAT_02dabe98)(0xee1370cf);
    DAT_008623c4 = '\x01';
  }
  if (DAT_008623c0 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_008623c0;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0xee1370cf,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0xee1370cf,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

