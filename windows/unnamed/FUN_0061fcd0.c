// FUN_0061fcd0  Windows 0x61fcd0

undefined4 FUN_0061fcd0(void)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_008627a4 == (code *)0x0)) && (DAT_008627a8 == '\0')) {
    DAT_008627a4 = (code *)(*DAT_02dabe98)(0x2ec50c2b);
    DAT_008627a8 = '\x01';
  }
  if (DAT_008627a4 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_008627a4;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0x2ec50c2b,&local_14);
    }
    uVar1 = (*local_8)();
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0x2ec50c2b,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

