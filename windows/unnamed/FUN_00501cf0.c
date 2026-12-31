// FUN_00501cf0  Windows 0x501cf0

undefined4 FUN_00501cf0(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x2108) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_c,&DAT_00856728);
    }
  }
  uVar1 = FUN_00624936((int)pcVar2 * 0x2108);
  return uVar1;
}

