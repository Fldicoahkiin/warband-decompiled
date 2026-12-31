// rglIO_text_stream::operator<<(float const&)  macOS 0x10096d232

long * FUN_10096d232(long *param_1,float *param_2)

{
  undefined1 local_150 [8];
  undefined1 *local_148;
  undefined1 local_138 [128];
  undefined1 local_b8 [136];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1008ee48e((double)*param_2,local_b8,0x80,"%f ");
  FUN_100ab16ee(local_150,local_b8);
  FUN_100ab192e(param_1 + 0x16,local_150);
  if (local_148 != local_138) {
    _free(local_148);
  }
  if (*(char *)((long)param_1 + 0xa4) != '\0') {
    (**(code **)(*param_1 + 0xd8))(param_1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

