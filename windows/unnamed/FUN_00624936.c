// FUN_00624936  Windows 0x624936

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_00624936(size_t param_1)

{
  int iVar1;
  void *pvVar2;
  undefined1 local_10 [12];
  
  do {
    pvVar2 = _malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return pvVar2;
    }
    iVar1 = __callnewh(param_1);
  } while (iVar1 != 0);
  if ((_DAT_02dabf64 & 1) == 0) {
    _DAT_02dabf64 = _DAT_02dabf64 | 1;
    std::bad_alloc::bad_alloc((bad_alloc *)&DAT_02dabf58);
    _atexit(FUN_007bdaa8);
  }
  FUN_00406470(&DAT_02dabf58);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_10,&DAT_00856728);
}

