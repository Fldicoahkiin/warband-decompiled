// rglWidget_base::add_text_flags(unsigned int const&)  Linux 0xdd7dd0

/* rglWidget_base::add_text_flags(unsigned int const&) */

void __thiscall rglWidget_base::add_text_flags(rglWidget_base *this,uint *param_1)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) | *param_1;
  (**(code **)(*(long *)this + 0x178))();
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

