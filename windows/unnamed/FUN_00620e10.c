// FUN_00620e10  Windows 0x620e10

undefined4 FUN_00620e10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_008628b8 == (code *)0x0)) && (DAT_008628bc == '\0')) {
    DAT_008628b8 = (code *)(*DAT_02dabe98)(0x44ee4841);
    DAT_008628bc = '\x01';
  }
  if (DAT_008628b8 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_008628b8;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0x44ee4841,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2,param_3);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0x44ee4841,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

