// process_all_directx_calls(bool&)  Linux 0xec44d0

/* process_all_directx_calls(bool&) */

void process_all_directx_calls(bool *param_1)

{
  undefined4 *puVar1;
  long lVar2;
  rglString *this;
  rglString *prVar3;
  rglString *prVar4;
  long in_FS_OFFSET;
  undefined4 local_f8 [2];
  rglString local_f0 [152];
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_f0);
  while( true ) {
                    /* try { // try from 00ec451a to 00ec451e has its CatchHandler @ 00ec467f */
    rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
    puVar1 = directx_calls;
    if ((int)((long)DAT_020fd408 - (long)directx_calls >> 3) * -0x1642c859 == 0) break;
    local_f8[0] = *directx_calls;
                    /* try { // try from 00ec454c to 00ec45d8 has its CatchHandler @ 00ec4699 */
    rglString::operator=(local_f0,(rglString *)(directx_calls + 2));
    local_58 = puVar1[0x28];
    local_50 = *(undefined8 *)(puVar1 + 0x2a);
    local_48 = puVar1[0x2c];
    if ((DAT_020fd408 != directx_calls + 0x2e) &&
       (lVar2 = (long)DAT_020fd408 - (long)(directx_calls + 0x2e),
       0 < (lVar2 >> 3) * -0x2c8590b21642c859)) {
      prVar4 = (rglString *)((long)directx_calls + lVar2 + 8);
      this = (rglString *)(directx_calls + 2);
      do {
        prVar3 = this + 0xb8;
        *(undefined4 *)(this + -8) = *(undefined4 *)(this + 0xb0);
        rglString::operator=(this,prVar3);
        *(undefined4 *)(this + 0x98) = *(undefined4 *)(this + 0x150);
        *(undefined8 *)(this + 0xa0) = *(undefined8 *)(this + 0x158);
        *(undefined4 *)(this + 0xa8) = *(undefined4 *)(this + 0x160);
        this = prVar3;
      } while (prVar3 != prVar4);
    }
    prVar4 = (rglString *)(DAT_020fd408 + -0x2c);
    DAT_020fd408 = DAT_020fd408 + -0x2e;
    rglString::~rglString(prVar4);
    rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 00ec4637 to 00ec463b has its CatchHandler @ 00ec467f */
    process_directx_call((directx_thread_call *)local_f8,param_1);
  }
  rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
  rglString::~rglString(local_f0);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

