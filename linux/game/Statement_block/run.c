// Statement_block::run(int)  Linux 0x1055840

/* Statement_block::run(int) */

undefined1 __thiscall Statement_block::run(Statement_block *this,int param_1)

{
  undefined1 uVar1;
  long in_FS_OFFSET;
  undefined4 local_9c;
  undefined1 local_98 [136];
  long local_10;
  
  local_9c = 0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = run_aux((int)this,param_1,(int *)0x0,(longlong *)&local_9c,(int)local_98);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

