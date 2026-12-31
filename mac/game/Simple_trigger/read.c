// Simple_trigger::read(rglIO_Stream&, char const*, int)  macOS 0x1008db268

void FUN_1008db268(long param_1,long *param_2,char *param_3,int param_4)

{
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  char local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(*param_2 + 0xb0))(param_2,param_1);
  FUN_1008db332(param_1 + 8,param_2);
  _snprintf(local_238,0x200,"%s trigger no: %d",param_3,param_4);
  FUN_100ab16ee(local_2d0,local_238);
  FUN_100ab1816(param_1 + 0x18,local_2d0);
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

