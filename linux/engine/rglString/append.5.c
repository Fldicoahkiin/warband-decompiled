// rglString::append(float const&)  Linux 0xdec120

/* rglString::append(float const&) */

void __thiscall rglString::append(rglString *this,float *param_1)

{
  long in_FS_OFFSET;
  rglString arStack_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [136];
  char local_28 [24];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rgl_snprintf(local_28,0x10,"%f",(double)*param_1);
  rglString(arStack_c8,local_28);
  append(this,arStack_c8);
  if (local_c0 != local_b0) {
    free(local_c0);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

