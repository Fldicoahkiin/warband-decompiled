// rglSphere::operator=(rglSphere const&)  Linux 0xdf2980

/* rglSphere::TEMPNAMEPLACEHOLDERVALUE(rglSphere const&) */

void __thiscall rglSphere::operator=(rglSphere *this,rglSphere *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 in_XMM1_Qa;
  
  uVar2 = *(undefined8 *)(param_1 + 0x58);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 0x68) = uVar2;
  *(undefined8 *)(this + 0x58) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x70);
  *(undefined8 *)(this + 0x50) = uVar3;
  *(undefined8 *)(this + 0x60) = uVar3;
  *(undefined4 *)(this + 0x70) = uVar1;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar2 = (**(code **)(*(long *)this + 0x68))();
    *(undefined8 *)(this + 0x30) = uVar2;
    *(undefined8 *)(this + 0x38) = in_XMM1_Qa;
    uVar2 = (**(code **)(*(long *)this + 0x70))(this);
    *(undefined8 *)(this + 0x40) = uVar2;
    *(undefined8 *)(this + 0x48) = in_XMM1_Qa;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00df29e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

