// FUN_00ebaa60  Linux 0xebaa60

undefined4 FUN_00ebaa60(undefined8 param_1)

{
  long in_FS_OFFSET;
  undefined4 local_2020;
  undefined4 local_201c;
  undefined1 local_2018 [8200];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_201c = 0x800;
  FUN_00eba860(param_1,local_2018,&local_201c,&local_2020);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_2020;
}

