// hkpConstraintDataUtils::createLimited(hkpConstraintData const*)  Linux 0x140b360

/* WARNING: Removing unreachable block (ram,0x0140b437) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkpConstraintDataUtils::createLimited(hkpConstraintData const*) */

hkpRagdollLimitsData * hkpConstraintDataUtils::createLimited(hkpConstraintData *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  hkpRagdollLimitsData *this;
  undefined8 *in_FS_OFFSET;
  hkErrStream ahStack_248 [32];
  char local_228 [520];
  long local_20;
  
  local_20 = in_FS_OFFSET[5];
  uVar4 = (**(code **)(*(long *)param_1 + 0x28))();
  switch(uVar4) {
  default:
    hkErrStream::hkErrStream(ahStack_248,local_228,0x200);
    hkOstream::operator<<
              ((hkOstream *)ahStack_248,
               "Unsupported constraint type. Cannot generate limits constraints.");
    hkErrorFwd::messageWarning(-0x54452826,local_228,"Data/hkpConstraintDataUtils.cpp",0x8d);
    hkErrStream::~hkErrStream(ahStack_248);
    break;
  case 2:
    this = (hkpRagdollLimitsData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xc0);
    hkpHingeLimitsData::hkpHingeLimitsData((hkpHingeLimitsData *)this);
    uVar3 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(this + 0x38) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(this + 0x48) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(this + 0x58) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(this + 0x68) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(this + 0x78) = uVar3;
    uVar4 = *(undefined4 *)(param_1 + 0x94);
    uVar1 = *(undefined4 *)(param_1 + 0x98);
    uVar2 = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(this + 0x84) = uVar4;
    *(undefined4 *)(this + 0x88) = uVar1;
    *(undefined4 *)(this + 0x8c) = uVar2;
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0xf0);
    *(undefined8 *)(this + 0x98) = *(undefined8 *)(param_1 + 0xf8);
    *(undefined8 *)(this + 0xa0) = *(undefined8 *)(param_1 + 0x100);
    *(undefined8 *)(this + 0xa8) = *(undefined8 *)(param_1 + 0x108);
    *(undefined8 *)(this + 0xb0) = *(undefined8 *)(param_1 + 0x110);
    *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 0x118);
    *(undefined2 *)(this + 0xbc) = *(undefined2 *)(param_1 + 0x11c);
    *(hkpHingeLimitsData *)(this + 0xbe) = *(hkpHingeLimitsData *)(param_1 + 0x11e);
    goto LAB_0140b3d0;
  case 7:
    this = (hkpRagdollLimitsData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xf0);
    hkpRagdollLimitsData::hkpRagdollLimitsData(this);
    uVar3 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(this + 0x38) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(this + 0x48) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(this + 0x58) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(this + 0x68) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(this + 0x78) = uVar3;
    uVar4 = *(undefined4 *)(param_1 + 0x94);
    uVar1 = *(undefined4 *)(param_1 + 0x98);
    uVar2 = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(this + 0x84) = uVar4;
    *(undefined4 *)(this + 0x88) = uVar1;
    *(undefined4 *)(this + 0x8c) = uVar2;
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x130);
    *(undefined8 *)(this + 0x98) = *(undefined8 *)(param_1 + 0x138);
    *(undefined8 *)(this + 0xa0) = *(undefined8 *)(param_1 + 0x140);
    *(undefined8 *)(this + 0xa8) = *(undefined8 *)(param_1 + 0x148);
    *(undefined8 *)(this + 0xd0) = *(undefined8 *)(param_1 + 0x170);
    *(undefined8 *)(this + 0xd8) = *(undefined8 *)(param_1 + 0x178);
    *(undefined8 *)(this + 0xe0) = *(undefined8 *)(param_1 + 0x180);
    *(undefined8 *)(this + 0xe8) = *(undefined8 *)(param_1 + 0x188);
    *(undefined8 *)(this + 0xb0) = *(undefined8 *)(param_1 + 0x150);
    *(undefined8 *)(this + 0xb8) = *(undefined8 *)(param_1 + 0x158);
    *(undefined8 *)(this + 0xc0) = *(undefined8 *)(param_1 + 0x160);
    *(undefined8 *)(this + 200) = *(undefined8 *)(param_1 + 0x168);
    hkpRagdollLimitsData::setConeLimitStabilization(this,param_1[0x156] != (hkpConstraintData)0x0);
    goto LAB_0140b3d0;
  case 0x12:
  case 0x13:
  case 0x1b:
    if (_DAT_0000000a != 0) {
      _DAT_00000008 = _DAT_00000008 + 1 & 0xffff | _DAT_00000008 & 0xffff0000;
      LOCK();
      UNLOCK();
    }
  }
  this = (hkpRagdollLimitsData *)0x0;
LAB_0140b3d0:
  if (local_20 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

