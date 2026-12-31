// rglManifold_body::skip_reading(rglIO_Stream&)  Linux 0xe59820

/* rglManifold_body::skip_reading(rglIO_Stream&) */

void rglManifold_body::skip_reading(rglIO_Stream *param_1)

{
  int iVar1;
  long in_FS_OFFSET;
  int local_2c;
  int local_28;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_2c);
  (**(code **)(*(long *)param_1 + 0xe0))(param_1,local_2c * 0xc);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_28);
  if (0 < local_28) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      (**(code **)(*(long *)param_1 + 0xe0))(param_1,8);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_24);
      (**(code **)(*(long *)param_1 + 0xe0))(param_1,local_24 * 4);
    } while (iVar1 < local_28);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

