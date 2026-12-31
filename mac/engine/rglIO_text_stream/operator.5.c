// rglIO_text_stream::operator>>(float&)  macOS 0x1009242d8

long FUN_1009242d8(long param_1,float *param_2)

{
  double dVar1;
  undefined1 local_202c [4];
  char local_2028 [8192];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100924416();
  FUN_100ab1af8(param_1 + 0xb0,local_2028,local_202c);
  dVar1 = _atof(local_2028);
  *param_2 = (float)dVar1;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

