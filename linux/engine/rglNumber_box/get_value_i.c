// rglNumber_box::get_value_i()  Linux 0xdd9590

/* rglNumber_box::get_value_i() */

ulong __thiscall rglNumber_box::get_value_i(rglNumber_box *this)

{
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(this + 0x3d0) + 0x90);
  if (UNRECOVERED_JUMPTABLE == rglWidget_base::get_value_i) {
    return (ulong)*(uint *)(*(long **)(this + 0x3d0) + 0x5f);
  }
                    /* WARNING: Could not recover jumptable at 0x00dd95b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}

