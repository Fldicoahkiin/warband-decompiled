// FUN_01029060  Linux 0x1029060

undefined4 FUN_01029060(undefined8 param_1)

{
  long in_FS_OFFSET;
  undefined4 local_2020;
  undefined4 local_201c;
  undefined1 local_2018 [8200];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_201c = 0x800;
  FUN_01028e60(param_1,local_2018,&local_201c,&local_2020);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_2020;
}

