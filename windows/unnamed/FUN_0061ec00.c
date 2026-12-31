// FUN_0061ec00  Windows 0x61ec00

undefined4 FUN_0061ec00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_0086269c == (code *)0x0)) && (DAT_008626a0 == '\0')) {
    DAT_0086269c = (code *)(*DAT_02dabe98)(0x957d7b6);
    DAT_008626a0 = '\x01';
  }
  if (DAT_0086269c == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_0086269c;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0x957d7b6,&local_14);
    }
    uVar1 = (*local_8)(param_1,param_2,param_3);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0x957d7b6,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

