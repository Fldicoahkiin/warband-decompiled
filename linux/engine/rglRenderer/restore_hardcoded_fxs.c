// rglRenderer::restore_hardcoded_fxs()  Linux 0xe2cd80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* rglRenderer::restore_hardcoded_fxs() */

void rglRenderer::restore_hardcoded_fxs(void)

{
  rglString *this;
  undefined4 *puVar1;
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  rglString local_c0 [152];
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (rgl_HLSL_mode != 0) {
    rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 00e2cddc to 00e2cde0 has its CatchHandler @ 00e2ceb8 */
    rglString::rglString(local_c0);
    puVar1 = DAT_020fd408;
    local_c8[0] = 9;
    local_18 = 0;
    if (DAT_020fd408 == _DAT_020fd410) {
                    /* try { // try from 00e2ce88 to 00e2ce8c has its CatchHandler @ 00e2ce94 */
      std::vector<directx_thread_call,std::allocator<directx_thread_call>>::
      _M_emplace_back_aux<directx_thread_call>
                ((vector<directx_thread_call,std::allocator<directx_thread_call>> *)&directx_calls,
                 (directx_thread_call *)local_c8);
    }
    else {
      if (DAT_020fd408 != (undefined4 *)0x0) {
        this = (rglString *)(DAT_020fd408 + 2);
        *DAT_020fd408 = 9;
                    /* try { // try from 00e2ce17 to 00e2ce1b has its CatchHandler @ 00e2ce94 */
        rglString::rglString(this,local_c0);
        puVar1[0x28] = local_28;
        *(undefined8 *)(puVar1 + 0x2a) = local_20;
        puVar1[0x2c] = local_18;
      }
      DAT_020fd408 = DAT_020fd408 + 0x2e;
    }
    rglString::~rglString(local_c0);
    rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

