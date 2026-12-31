// rglIO_text_stream::operator>>(long long&)  macOS 0x10092402e

long FUN_10092402e(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 local_203c;
  char local_2038 [8200];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100924416();
  FUN_100ab1af8(param_1 + 0xb0,local_2038,&local_203c);
  *param_2 = 0;
  lVar3 = (long)local_203c;
  if ((int)(uint)(local_2038[0] == '-') < local_203c) {
    lVar4 = 1;
    lVar2 = 0;
    do {
      lVar1 = lVar3 + -1;
      lVar3 = lVar3 + -1;
      lVar2 = lVar2 + ((long)local_2038[lVar1] + -0x30) * lVar4;
      lVar4 = lVar4 * 10;
    } while ((long)(ulong)(local_2038[0] == '-') < lVar3);
    *param_2 = lVar2;
    lVar2 = -lVar2;
  }
  else {
    lVar2 = 0;
  }
  if (local_2038[0] == '-') {
    *param_2 = lVar2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

