// FUN_00620c90  Windows 0x620c90

undefined4 FUN_00620c90(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_008628a0 == (code *)0x0)) && (DAT_008628a4 == '\0')) {
    DAT_008628a0 = (code *)(*DAT_02dabe98)(0xce653127);
    DAT_008628a4 = '\x01';
  }
  if (DAT_008628a0 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_008628a0;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0xce653127,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0xce653127,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

