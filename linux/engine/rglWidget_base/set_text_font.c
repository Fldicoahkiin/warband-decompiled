// rglWidget_base::set_text_font(rglFont*)  Linux 0xdd7e60

/* rglWidget_base::set_text_font(rglFont*) */

void __thiscall rglWidget_base::set_text_font(rglWidget_base *this,rglFont *param_1)

{
  long lVar1;
  long in_FS_OFFSET;
  
  *(rglFont **)(this + 0x228) = param_1;
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)this + 0x178))();
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

