// rglIni_file::get_hex_value_with_key(rglString const&)  Linux 0xedb670

/* rglIni_file::get_hex_value_with_key(rglString const&) */

uint __thiscall rglIni_file::get_hex_value_with_key(rglIni_file *this,rglString *param_1)

{
  char cVar1;
  char *param0;
  int iVar2;
  rglIni_file *this_00;
  long in_FS_OFFSET;
  uint local_34;
  long local_30;
  
  iVar2 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_34 = 0;
  this_00 = this;
  do {
    if (*(int *)(this + 0x130000) <= iVar2) {
LAB_00edb6e9:
      if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return local_34;
    }
    cVar1 = rglString::same_as((rglString *)this_00,param_1);
    if (cVar1 != '\0') {
      param0 = (char *)rglString::char_p((rglString *)(this + (long)iVar2 * 0x130 + 0x98));
      sscanf(param0,"%x",&local_34);
      goto LAB_00edb6e9;
    }
    iVar2 = iVar2 + 1;
    this_00 = this_00 + 0x130;
  } while( true );
}

