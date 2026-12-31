// FUN_0061cdb0  Windows 0x61cdb0

undefined4 FUN_0061cdb0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_008624bc == (code *)0x0)) && (DAT_008624c0 == '\0')) {
    DAT_008624bc = (code *)(*DAT_02dabe98)(0xa064bdfc);
    DAT_008624c0 = '\x01';
  }
  if (DAT_008624bc == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_008624bc;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0xa064bdfc,&local_14);
    }
    uVar1 = (*local_8)(param_1);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0xa064bdfc,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

