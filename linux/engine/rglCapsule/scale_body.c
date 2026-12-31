// rglCapsule::scale_body(rglVec3 const&)  Linux 0xdf2050

/* rglCapsule::scale_body(rglVec3 const&) */

void __thiscall rglCapsule::scale_body(rglCapsule *this,rglVec3 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  *(float *)(this + 0x70) = *(float *)(this + 0x70) * *(float *)param_1;
  *(float *)(this + 0x74) = *(float *)(this + 0x74) * *(float *)(param_1 + 4);
  *(float *)(this + 0x78) = *(float *)(this + 0x78) * *(float *)(param_1 + 8);
  *(float *)(this + 0x80) = *(float *)(this + 0x80) * *(float *)param_1;
  *(float *)(this + 0x84) = *(float *)(this + 0x84) * *(float *)(param_1 + 4);
  *(float *)(this + 0x88) = *(float *)(this + 0x88) * *(float *)(param_1 + 8);
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  *(float *)(this + 0x90) = ABS(*(float *)param_1) * *(float *)(this + 0x90);
  if (UNRECOVERED_JUMPTABLE == refresh_min_max) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00df20f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

