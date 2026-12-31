// FUN_009de81e  Linux 0x9de81e

undefined4 FUN_009de81e(Mission *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  long in_FS_OFFSET;
  int local_1c [2];
  float local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_14 = -1.0;
  if (0 < param_3) {
    local_14 = (float)param_3;
  }
  local_1c[1] = 0xffffffff;
  local_1c[0] = 6;
  uVar1 = Mission::add_mission_object
                    (param_1,local_1c,param_2,param_2 + 1,(rglMatrix_frame *)(cur_game + 0x164a0),
                     local_1c + 1,&local_14);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

