// rglWidget_base::move_position(rglVec2 const&)  Linux 0xdce540

/* rglWidget_base::move_position(rglVec2 const&) */

void __thiscall rglWidget_base::move_position(rglWidget_base *this,rglVec2 *param_1)

{
  long *plVar1;
  
  *(float *)(this + 0x1ac) = *(float *)(this + 0x1ac) + *(float *)param_1;
  *(float *)(this + 0x1b0) = *(float *)(this + 0x1b0) + *(float *)(param_1 + 4);
  plVar1 = *(long **)(this + 0x2e8);
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x1ac);
                    /* WARNING: Could not recover jumptable at 0x00dce5b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0xe8))(this);
    return;
  }
  (**(code **)(*plVar1 + 0xe0))(plVar1,this);
                    /* WARNING: Could not recover jumptable at 0x00dce593. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0xe8))(this);
  return;
}

