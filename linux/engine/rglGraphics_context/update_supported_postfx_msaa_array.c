// rglGraphics_context::update_supported_postfx_msaa_array()  Linux 0xe4de70

/* rglGraphics_context::update_supported_postfx_msaa_array() */

void __thiscall rglGraphics_context::update_supported_postfx_msaa_array(rglGraphics_context *this)

{
  long in_FS_OFFSET;
  bool local_15;
  undefined4 local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_14 = 0x4d;
  local_15 = false;
  *(undefined8 *)(this + 0x290) = *(undefined8 *)(this + 0x288);
  application_get_settings(&local_15,(_D3DFORMAT *)&local_14);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

