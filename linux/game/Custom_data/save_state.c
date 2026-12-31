// Custom_data::save_state(rglIO_Stream&) const  Linux 0xedbff0

/* Custom_data::save_state(rglIO_Stream&) const */

void __thiscall Custom_data::save_state(Custom_data *this,rglIO_Stream *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long in_FS_OFFSET;
  int local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_34 = (int)(*(long *)(this + 8) - *(long *)this >> 3);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_34);
  if (0 < local_34) {
    lVar2 = 0;
    iVar1 = 0;
    do {
      lVar3 = lVar2 + *(long *)this;
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 8;
      (**(code **)(*(long *)param_1 + 0x48))(param_1,lVar3);
    } while (iVar1 < local_34);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

