// FUN_00feeb00  Linux 0xfeeb00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00feeb00(void)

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
  rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 00feeb2f to 00feeb33 has its CatchHandler @ 00feec04 */
  rglString::rglString(local_c0);
  puVar1 = DAT_020fd408;
  local_c8[0] = 0x18;
  local_18 = 0;
  if (DAT_020fd408 == _DAT_020fd410) {
                    /* try { // try from 00feebf8 to 00feebfc has its CatchHandler @ 00feec1e */
    std::vector<directx_thread_call,std::allocator<directx_thread_call>>::
    _M_emplace_back_aux<directx_thread_call>
              ((vector<directx_thread_call,std::allocator<directx_thread_call>> *)&directx_calls,
               (directx_thread_call *)local_c8);
  }
  else {
    if (DAT_020fd408 != (undefined4 *)0x0) {
      this = (rglString *)(DAT_020fd408 + 2);
      *DAT_020fd408 = 0x18;
                    /* try { // try from 00feeb6e to 00feeb72 has its CatchHandler @ 00feec1e */
      rglString::rglString(this,local_c0);
      puVar1[0x28] = local_28;
      *(undefined8 *)(puVar1 + 0x2a) = local_20;
      puVar1[0x2c] = local_18;
    }
    DAT_020fd408 = DAT_020fd408 + 0x2e;
  }
  rglString::~rglString(local_c0);
  rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
  wait_directx_operations();
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

