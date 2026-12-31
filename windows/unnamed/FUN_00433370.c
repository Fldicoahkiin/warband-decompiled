// FUN_00433370  Windows 0x433370

void FUN_00433370(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined **local_c [3];
  
  if ((int)param_2 < 1) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = param_2;
    if ((uint)(0xffffffff / ZEXT48(param_2)) < 4) {
      param_2 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_2);
      local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_c,&DAT_00856728);
    }
  }
  iVar2 = 0;
  while ((0 < (int)pcVar1 && (iVar2 = FUN_00627146((int)pcVar1 * 4,&DAT_02dabea4), iVar2 == 0))) {
    pcVar1 = (char *)((int)pcVar1 / 2);
  }
  param_1[1] = (int)pcVar1;
  *param_1 = iVar2;
  return;
}

