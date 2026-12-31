// rglCapsule::operator=(rglCapsule const&)  Linux 0xdf1fd0

/* rglCapsule::TEMPNAMEPLACEHOLDERVALUE(rglCapsule const&) */

void __thiscall rglCapsule::operator=(rglCapsule *this,rglCapsule *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = *(undefined8 *)(param_1 + 0x78);
  uVar3 = *(undefined8 *)(param_1 + 0x70);
  uVar4 = *(undefined8 *)(param_1 + 0x88);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)(this + 0x78) = uVar2;
  uVar5 = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(this + 0x88) = uVar4;
  uVar1 = *(undefined4 *)(param_1 + 0x90);
  *(undefined8 *)(this + 0x70) = uVar3;
  *(undefined8 *)(this + 0x50) = uVar3;
  *(undefined8 *)(this + 0x58) = uVar2;
  *(undefined4 *)(this + 0x90) = uVar1;
  *(undefined8 *)(this + 0x80) = uVar5;
  *(undefined8 *)(this + 0x60) = uVar5;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined8 *)(this + 0x68) = uVar4;
  *(undefined4 *)(this + 0xc) = uVar1;
  if (*(code **)(*(long *)this + 0x78) == refresh_min_max) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00df2040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x78))();
  return;
}

