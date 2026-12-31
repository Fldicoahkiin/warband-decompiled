// FUN_00ed1040  Linux 0xed1040

void FUN_00ed1040(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long in_FS_OFFSET;
  undefined1 local_118 [264];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  __snprintf_chk(local_118,0x100,1,0x100,"%s = %d\n",param_2,param_3);
  __fprintf_chk(param_1,1,"%s\n",local_118);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

