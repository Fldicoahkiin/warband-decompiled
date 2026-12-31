// rglSphere::scale_body(rglVec3 const&)  Linux 0xdf2a90

/* rglSphere::scale_body(rglVec3 const&) */

void __thiscall rglSphere::scale_body(rglSphere *this,rglVec3 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0x7fffffff;
  uVar3 = 0;
  *(float *)(this + 0x50) = *(float *)(this + 0x50) * *(float *)param_1;
  *(float *)(this + 0x54) = *(float *)(this + 0x54) * *(float *)(param_1 + 4);
  *(float *)(this + 0x58) = *(float *)(this + 0x58) * *(float *)(param_1 + 8);
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  *(float *)(this + 0x70) = ABS(*(float *)param_1) * *(float *)(this + 0x70);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar1 = (**(code **)(*(long *)this + 0x68))();
    *(undefined8 *)(this + 0x30) = uVar1;
    *(ulong *)(this + 0x38) = CONCAT44(uVar3,uVar2);
    uVar1 = (**(code **)(*(long *)this + 0x70))(this);
    *(undefined8 *)(this + 0x40) = uVar1;
    *(ulong *)(this + 0x48) = CONCAT44(uVar3,uVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00df2b10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

