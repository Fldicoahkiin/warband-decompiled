// tableau_manager_callback(rglMaterial*)  Linux 0xe7d630

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* tableau_manager_callback(rglMaterial*) */

void tableau_manager_callback(rglMaterial *param_1)

{
  rglString *this;
  undefined4 *puVar1;
  int iVar2;
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  rglString local_c0 [152];
  undefined4 local_28;
  rglMaterial *local_20;
  undefined4 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = rgl_get_thread_id();
  if (iVar2 == directx_thread_id) {
    tableau_manager_callback_Imp(param_1);
  }
  else {
    rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 00e7d673 to 00e7d677 has its CatchHandler @ 00e7d764 */
    rglString::rglString(local_c0);
    puVar1 = DAT_020fd408;
    local_c8[0] = 0x19;
    if (param_1 != (rglMaterial *)0x0) {
      local_20 = param_1;
    }
    local_18 = 0;
    if (DAT_020fd408 == _DAT_020fd410) {
                    /* try { // try from 00e7d758 to 00e7d75c has its CatchHandler @ 00e7d77e */
      std::vector<directx_thread_call,std::allocator<directx_thread_call>>::
      _M_emplace_back_aux<directx_thread_call>
                ((vector<directx_thread_call,std::allocator<directx_thread_call>> *)&directx_calls,
                 (directx_thread_call *)local_c8);
    }
    else {
      if (DAT_020fd408 != (undefined4 *)0x0) {
        this = (rglString *)(DAT_020fd408 + 2);
        *DAT_020fd408 = 0x19;
                    /* try { // try from 00e7d6bf to 00e7d6c3 has its CatchHandler @ 00e7d77e */
        rglString::rglString(this,local_c0);
        puVar1[0x28] = local_28;
        *(rglMaterial **)(puVar1 + 0x2a) = local_20;
        puVar1[0x2c] = local_18;
      }
      DAT_020fd408 = DAT_020fd408 + 0x2e;
    }
    rglString::~rglString(local_c0);
    rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
    wait_directx_operations();
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

