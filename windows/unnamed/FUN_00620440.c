// FUN_00620440  Windows 0x620440

undefined4 FUN_00620440(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  code *local_8;
  
  if (((DAT_02dabe98 != (code *)0x0) && (DAT_0086281c == (code *)0x0)) && (DAT_00862820 == '\0')) {
    DAT_0086281c = (code *)(*DAT_02dabe98)(0xc9a8ecec);
    DAT_00862820 = '\x01';
  }
  if (DAT_0086281c == (code *)0x0) {
    uVar1 = 0xfffffffd;
  }
  else {
    local_8 = DAT_0086281c;
    local_14 = 0;
    local_10 = 0;
    if (DAT_02dabe9c != (code *)0x0) {
      (*DAT_02dabe9c)(0xc9a8ecec,&local_14);
    }
    uVar1 = (*local_8)(param_1);
    if (DAT_02dabea0 != (code *)0x0) {
      (*DAT_02dabea0)(0xc9a8ecec,local_14,local_10,uVar1);
    }
  }
  return uVar1;
}

