// rglString::append(unsigned long long const&)  Linux 0xdec250

/* rglString::append(unsigned long long const&) */

void __thiscall rglString::append(rglString *this,ulonglong *param_1)

{
  long in_FS_OFFSET;
  rglString arStack_d8 [8];
  undefined1 *local_d0;
  undefined1 local_c0 [136];
  char local_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rgl_snprintf(local_38,0x20,"%lu",*param_1);
  rglString(arStack_d8,local_38);
  append(this,arStack_d8);
  if (local_d0 != local_c0) {
    free(local_d0);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

