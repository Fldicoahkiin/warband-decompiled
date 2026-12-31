// FUN_0061ffc0  Windows 0x61ffc0

undefined4 FUN_0061ffc0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_008627d4 == (code *)0x0)) && (DAT_008627d8 == '\0')) {
    DAT_008627d4 = (code *)(*DAT_02dabe98)(0xf6a1ad68);
    DAT_008627d8 = '\x01';
  }
  if (DAT_008627d4 == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_008627d4;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0xf6a1ad68,&local_14);
    }
    uVar1 = (*local_8)(param_1);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0xf6a1ad68,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

