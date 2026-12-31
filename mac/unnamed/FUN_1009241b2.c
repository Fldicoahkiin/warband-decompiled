// FUN_1009241b2  macOS 0x1009241b2

long FUN_1009241b2(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 local_202c;
  undefined1 local_2028 [8192];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100924416();
  FUN_100ab1af8(param_1 + 0xb0,local_2028,&local_202c);
  *param_2 = 0;
  if (0 < (long)local_202c) {
    lVar1 = (long)local_202c + 1;
    lVar2 = 1;
    lVar3 = 0;
    do {
      lVar3 = lVar3 + ((long)(char)local_2028[lVar1 + -2] + -0x30) * lVar2;
      lVar2 = lVar2 * 10;
      lVar1 = lVar1 + -1;
    } while (1 < lVar1);
    *param_2 = lVar3;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

