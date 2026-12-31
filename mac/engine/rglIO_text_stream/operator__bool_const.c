// rglIO_text_stream::operator<<(bool const&)  macOS 0x10096d18a

long * FUN_10096d18a(long *param_1,char *param_2)

{
  char *pcVar1;
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*param_2 == '\0') {
    pcVar1 = "0 ";
  }
  else {
    pcVar1 = "1 ";
  }
  FUN_100ab16ee(local_c0,pcVar1);
  FUN_100ab192e(param_1 + 0x16,local_c0);
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(char *)((long)param_1 + 0xa4) != '\0') {
    (**(code **)(*param_1 + 0xd8))(param_1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

