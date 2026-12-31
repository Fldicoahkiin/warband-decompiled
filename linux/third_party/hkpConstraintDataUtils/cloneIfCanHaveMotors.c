// hkpConstraintDataUtils::cloneIfCanHaveMotors(hkpConstraintData const*)  Linux 0x1408900

/* hkpConstraintDataUtils::cloneIfCanHaveMotors(hkpConstraintData const*) */

hkpLimitedHingeConstraintData *
hkpConstraintDataUtils::cloneIfCanHaveMotors(hkpConstraintData *param_1)

{
  long *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  hkpLimitedHingeConstraintData *this;
  undefined8 *in_FS_OFFSET;
  
  uVar4 = (**(code **)(*(long *)param_1 + 0x28))();
  switch(uVar4) {
  default:
    this = (hkpLimitedHingeConstraintData *)0x0;
    break;
  case 2:
    this = (hkpLimitedHingeConstraintData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x130);
    hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData(this);
    *(undefined2 *)(this + 0x20) = *(undefined2 *)(param_1 + 0x20);
    uVar5 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(this + 0x38) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(this + 0x48) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(this + 0x58) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(this + 0x68) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(this + 0x78) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(this + 0x88) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(this + 0x98) = uVar5;
    uVar4 = *(undefined4 *)(param_1 + 0xa4);
    uVar2 = *(undefined4 *)(param_1 + 0xa8);
    uVar3 = *(undefined4 *)(param_1 + 0xac);
    *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(this + 0xa4) = uVar4;
    *(undefined4 *)(this + 0xa8) = uVar2;
    *(undefined4 *)(this + 0xac) = uVar3;
    *(undefined8 *)(this + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
    *(undefined8 *)(this + 0xb8) = *(undefined8 *)(param_1 + 0xb8);
    *(undefined8 *)(this + 0xc0) = *(undefined8 *)(param_1 + 0xc0);
    plVar1 = *(long **)(param_1 + 200);
    *(long **)(this + 200) = plVar1;
    *(undefined8 *)(this + 0xd0) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(this + 0xd8) = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(this + 0xe0) = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(this + 0xe8) = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(this + 0xf0) = *(undefined8 *)(param_1 + 0xf0);
    *(undefined8 *)(this + 0xf8) = *(undefined8 *)(param_1 + 0xf8);
    *(undefined8 *)(this + 0x100) = *(undefined8 *)(param_1 + 0x100);
    *(undefined8 *)(this + 0x108) = *(undefined8 *)(param_1 + 0x108);
    *(undefined8 *)(this + 0x110) = *(undefined8 *)(param_1 + 0x110);
    *(undefined4 *)(this + 0x118) = *(undefined4 *)(param_1 + 0x118);
    *(undefined2 *)(this + 0x11c) = *(undefined2 *)(param_1 + 0x11c);
    this[0x11e] = *(hkpLimitedHingeConstraintData *)(param_1 + 0x11e);
    *(undefined8 *)(this + 0x120) = *(undefined8 *)(param_1 + 0x120);
    *(undefined8 *)(this + 0x128) = *(undefined8 *)(param_1 + 0x128);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    if (plVar1 != (long *)0x0) {
      uVar5 = (**(code **)(*plVar1 + 0x28))();
      *(undefined8 *)(this + 200) = uVar5;
      return this;
    }
    break;
  case 6:
    this = (hkpLimitedHingeConstraintData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x120);
    hkpPrismaticConstraintData::hkpPrismaticConstraintData((hkpPrismaticConstraintData *)this);
    *(undefined2 *)(this + 0x20) = *(undefined2 *)(param_1 + 0x20);
    uVar5 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(this + 0x38) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(this + 0x48) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(this + 0x58) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(this + 0x68) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(this + 0x78) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(this + 0x88) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(this + 0x98) = uVar5;
    uVar4 = *(undefined4 *)(param_1 + 0xa4);
    uVar2 = *(undefined4 *)(param_1 + 0xa8);
    uVar3 = *(undefined4 *)(param_1 + 0xac);
    *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(this + 0xa4) = uVar4;
    *(undefined4 *)(this + 0xa8) = uVar2;
    *(undefined4 *)(this + 0xac) = uVar3;
    *(undefined8 *)(this + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
    plVar1 = *(long **)(param_1 + 0xb8);
    *(long **)(this + 0xb8) = plVar1;
    *(undefined8 *)(this + 0xc0) = *(undefined8 *)(param_1 + 0xc0);
    *(undefined8 *)(this + 200) = *(undefined8 *)(param_1 + 200);
    *(undefined8 *)(this + 0xd0) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(this + 0xd8) = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(this + 0xe0) = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(this + 0xe8) = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(this + 0xf0) = *(undefined8 *)(param_1 + 0xf0);
    *(undefined4 *)(this + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined2 *)(this + 0xfc) = *(undefined2 *)(param_1 + 0xfc);
    *(hkpPrismaticConstraintData *)(this + 0xfe) = *(hkpPrismaticConstraintData *)(param_1 + 0xfe);
    *(undefined8 *)(this + 0x100) = *(undefined8 *)(param_1 + 0x100);
    *(undefined4 *)(this + 0x108) = *(undefined4 *)(param_1 + 0x108);
    *(undefined2 *)(this + 0x10c) = *(undefined2 *)(param_1 + 0x10c);
    *(hkpPrismaticConstraintData *)(this + 0x10e) = *(hkpPrismaticConstraintData *)(param_1 + 0x10e)
    ;
    *(undefined8 *)(this + 0x110) = *(undefined8 *)(param_1 + 0x110);
    *(undefined8 *)(this + 0x118) = *(undefined8 *)(param_1 + 0x118);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    goto joined_r0x01409085;
  case 7:
    this = (hkpLimitedHingeConstraintData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x1a0);
    hkpRagdollConstraintData::hkpRagdollConstraintData((hkpRagdollConstraintData *)this);
    *(undefined2 *)(this + 0x20) = *(undefined2 *)(param_1 + 0x20);
    uVar5 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(this + 0x38) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(this + 0x48) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(this + 0x58) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(this + 0x68) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(this + 0x78) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(this + 0x88) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(this + 0x98) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(this + 0xa0) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(this + 0xa8) = uVar5;
    *(undefined8 *)(this + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
    *(undefined8 *)(this + 0xb8) = *(undefined8 *)(param_1 + 0xb8);
    *(undefined2 *)(this + 0xc0) = *(undefined2 *)(param_1 + 0xc0);
    *(hkpRagdollConstraintData *)(this + 0xc2) = *(hkpRagdollConstraintData *)(param_1 + 0xc2);
    *(undefined2 *)(this + 0xc4) = *(undefined2 *)(param_1 + 0xc4);
    *(undefined2 *)(this + 0xc6) = *(undefined2 *)(param_1 + 0xc6);
    uVar5 = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(this + 0xd0) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(this + 0xd8) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(this + 0xe0) = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(this + 0xe8) = uVar5;
    uVar4 = *(undefined4 *)(param_1 + 0xf4);
    uVar2 = *(undefined4 *)(param_1 + 0xf8);
    uVar3 = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)(this + 0xf4) = uVar4;
    *(undefined4 *)(this + 0xf8) = uVar2;
    *(undefined4 *)(this + 0xfc) = uVar3;
    plVar1 = *(long **)(param_1 + 0x100);
    *(long **)(this + 0x100) = plVar1;
    *(undefined8 *)(this + 0x108) = *(undefined8 *)(param_1 + 0x108);
    *(undefined8 *)(this + 0x110) = *(undefined8 *)(param_1 + 0x110);
    *(undefined8 *)(this + 0x120) = *(undefined8 *)(param_1 + 0x120);
    *(undefined8 *)(this + 0x128) = *(undefined8 *)(param_1 + 0x128);
    *(undefined8 *)(this + 0x130) = *(undefined8 *)(param_1 + 0x130);
    *(undefined8 *)(this + 0x138) = *(undefined8 *)(param_1 + 0x138);
    *(undefined8 *)(this + 0x140) = *(undefined8 *)(param_1 + 0x140);
    *(undefined8 *)(this + 0x148) = *(undefined8 *)(param_1 + 0x148);
    *(undefined8 *)(this + 0x150) = *(undefined8 *)(param_1 + 0x150);
    *(undefined8 *)(this + 0x158) = *(undefined8 *)(param_1 + 0x158);
    *(undefined8 *)(this + 0x160) = *(undefined8 *)(param_1 + 0x160);
    *(undefined8 *)(this + 0x168) = *(undefined8 *)(param_1 + 0x168);
    *(undefined8 *)(this + 0x170) = *(undefined8 *)(param_1 + 0x170);
    *(undefined8 *)(this + 0x178) = *(undefined8 *)(param_1 + 0x178);
    *(undefined8 *)(this + 0x180) = *(undefined8 *)(param_1 + 0x180);
    *(undefined8 *)(this + 0x188) = *(undefined8 *)(param_1 + 0x188);
    *(undefined8 *)(this + 400) = *(undefined8 *)(param_1 + 400);
    *(undefined8 *)(this + 0x198) = *(undefined8 *)(param_1 + 0x198);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    if (plVar1 != (long *)0x0) {
      uVar5 = (**(code **)(*plVar1 + 0x28))();
      *(undefined8 *)(this + 0x100) = uVar5;
    }
    if (*(long **)(this + 0x108) != (long *)0x0) {
      uVar5 = (**(code **)(**(long **)(this + 0x108) + 0x28))();
      *(undefined8 *)(this + 0x108) = uVar5;
    }
    if (*(long **)(this + 0x110) != (long *)0x0) {
      uVar5 = (**(code **)(**(long **)(this + 0x110) + 0x28))();
      *(undefined8 *)(this + 0x110) = uVar5;
      return this;
    }
    break;
  case 0x19:
    this = (hkpLimitedHingeConstraintData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x140);
    hkpLinearClearanceConstraintData::hkpLinearClearanceConstraintData
              ((hkpLinearClearanceConstraintData *)this);
    *(undefined2 *)(this + 0x20) = *(undefined2 *)(param_1 + 0x20);
    uVar5 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(this + 0x38) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(this + 0x48) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(this + 0x58) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(this + 0x68) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(this + 0x78) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(this + 0x88) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(this + 0x98) = uVar5;
    uVar4 = *(undefined4 *)(param_1 + 0xa4);
    uVar2 = *(undefined4 *)(param_1 + 0xa8);
    uVar3 = *(undefined4 *)(param_1 + 0xac);
    *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(this + 0xa4) = uVar4;
    *(undefined4 *)(this + 0xa8) = uVar2;
    *(undefined4 *)(this + 0xac) = uVar3;
    *(undefined8 *)(this + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
    *(undefined8 *)(this + 0xb8) = *(undefined8 *)(param_1 + 0xb8);
    *(undefined8 *)(this + 0xc0) = *(undefined8 *)(param_1 + 0xc0);
    *(undefined8 *)(this + 200) = *(undefined8 *)(param_1 + 200);
    *(undefined8 *)(this + 0xd0) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(this + 0xd8) = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(this + 0xe0) = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(this + 0xe8) = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(this + 0xf0) = *(undefined8 *)(param_1 + 0xf0);
    *(undefined8 *)(this + 0xf8) = *(undefined8 *)(param_1 + 0xf8);
    *(undefined8 *)(this + 0x100) = *(undefined8 *)(param_1 + 0x100);
    *(undefined8 *)(this + 0x108) = *(undefined8 *)(param_1 + 0x108);
    *(undefined8 *)(this + 0x110) = *(undefined8 *)(param_1 + 0x110);
    *(undefined8 *)(this + 0x118) = *(undefined8 *)(param_1 + 0x118);
    *(undefined8 *)(this + 0x120) = *(undefined8 *)(param_1 + 0x120);
    *(undefined8 *)(this + 0x128) = *(undefined8 *)(param_1 + 0x128);
    *(undefined8 *)(this + 0x130) = *(undefined8 *)(param_1 + 0x130);
    *(undefined8 *)(this + 0x138) = *(undefined8 *)(param_1 + 0x138);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    plVar1 = *(long **)(param_1 + 0xb8);
joined_r0x01409085:
    if (plVar1 != (long *)0x0) {
      uVar5 = (**(code **)(*plVar1 + 0x28))();
      *(undefined8 *)(this + 0xb8) = uVar5;
      return this;
    }
    break;
  case 0x1b:
    this = (hkpLimitedHingeConstraintData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x2b0);
    hkp6DofConstraintData::hkp6DofConstraintData((hkp6DofConstraintData *)this);
    *(undefined2 *)(this + 0x20) = *(undefined2 *)(param_1 + 0x20);
    *(hkp6DofConstraintData *)(this + 0x22) = *(hkp6DofConstraintData *)(param_1 + 0x22);
    *(undefined2 *)(this + 0x30) = *(undefined2 *)(param_1 + 0x30);
    uVar5 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(this + 0x48) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(this + 0x58) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(this + 0x68) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(this + 0x78) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(this + 0x88) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(this + 0x98) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(this + 0xa0) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(this + 0xa8) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0xb8);
    *(undefined8 *)(this + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
    *(undefined8 *)(this + 0xb8) = uVar5;
    *(undefined8 *)(this + 0xc0) = *(undefined8 *)(param_1 + 0xc0);
    *(undefined8 *)(this + 200) = *(undefined8 *)(param_1 + 200);
    *(undefined2 *)(this + 0xd0) = *(undefined2 *)(param_1 + 0xd0);
    *(hkp6DofConstraintData *)(this + 0xd2) = *(hkp6DofConstraintData *)(param_1 + 0xd2);
    *(undefined2 *)(this + 0xd4) = *(undefined2 *)(param_1 + 0xd4);
    *(undefined2 *)(this + 0xd6) = *(undefined2 *)(param_1 + 0xd6);
    uVar5 = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(this + 0xe0) = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(this + 0xe8) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0xf8);
    *(undefined8 *)(this + 0xf0) = *(undefined8 *)(param_1 + 0xf0);
    *(undefined8 *)(this + 0xf8) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x108);
    *(undefined8 *)(this + 0x100) = *(undefined8 *)(param_1 + 0x100);
    *(undefined8 *)(this + 0x108) = uVar5;
    *(undefined8 *)(this + 0x110) = *(undefined8 *)(param_1 + 0x110);
    *(undefined8 *)(this + 0x118) = *(undefined8 *)(param_1 + 0x118);
    *(undefined8 *)(this + 0x120) = *(undefined8 *)(param_1 + 0x120);
    *(undefined8 *)(this + 0x130) = *(undefined8 *)(param_1 + 0x130);
    *(undefined8 *)(this + 0x138) = *(undefined8 *)(param_1 + 0x138);
    *(undefined8 *)(this + 0x140) = *(undefined8 *)(param_1 + 0x140);
    *(undefined8 *)(this + 0x148) = *(undefined8 *)(param_1 + 0x148);
    *(undefined8 *)(this + 0x150) = *(undefined8 *)(param_1 + 0x150);
    *(undefined8 *)(this + 0x158) = *(undefined8 *)(param_1 + 0x158);
    *(undefined8 *)(this + 0x160) = *(undefined8 *)(param_1 + 0x160);
    *(undefined8 *)(this + 0x168) = *(undefined8 *)(param_1 + 0x168);
    *(undefined8 *)(this + 0x170) = *(undefined8 *)(param_1 + 0x170);
    *(undefined8 *)(this + 0x178) = *(undefined8 *)(param_1 + 0x178);
    *(undefined8 *)(this + 0x180) = *(undefined8 *)(param_1 + 0x180);
    *(undefined8 *)(this + 0x188) = *(undefined8 *)(param_1 + 0x188);
    *(undefined8 *)(this + 400) = *(undefined8 *)(param_1 + 400);
    *(undefined8 *)(this + 0x198) = *(undefined8 *)(param_1 + 0x198);
    *(undefined8 *)(this + 0x1a0) = *(undefined8 *)(param_1 + 0x1a0);
    *(undefined8 *)(this + 0x1a8) = *(undefined8 *)(param_1 + 0x1a8);
    *(undefined8 *)(this + 0x1b0) = *(undefined8 *)(param_1 + 0x1b0);
    *(undefined8 *)(this + 0x1b8) = *(undefined8 *)(param_1 + 0x1b8);
    *(undefined8 *)(this + 0x1c0) = *(undefined8 *)(param_1 + 0x1c0);
    *(undefined8 *)(this + 0x1c8) = *(undefined8 *)(param_1 + 0x1c8);
    *(undefined8 *)(this + 0x1d0) = *(undefined8 *)(param_1 + 0x1d0);
    *(undefined8 *)(this + 0x1d8) = *(undefined8 *)(param_1 + 0x1d8);
    *(undefined8 *)(this + 0x1e0) = *(undefined8 *)(param_1 + 0x1e0);
    *(undefined8 *)(this + 0x1e8) = *(undefined8 *)(param_1 + 0x1e8);
    *(undefined8 *)(this + 0x1f0) = *(undefined8 *)(param_1 + 0x1f0);
    *(undefined8 *)(this + 0x1f8) = *(undefined8 *)(param_1 + 0x1f8);
    *(undefined8 *)(this + 0x200) = *(undefined8 *)(param_1 + 0x200);
    *(undefined8 *)(this + 0x208) = *(undefined8 *)(param_1 + 0x208);
    *(undefined8 *)(this + 0x210) = *(undefined8 *)(param_1 + 0x210);
    *(undefined8 *)(this + 0x218) = *(undefined8 *)(param_1 + 0x218);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    if (*(long *)(param_1 + 0x1b8) != 0) {
      *(long *)(this + 0x1b8) = *(long *)(param_1 + 0x1b8);
    }
    if (*(long *)(param_1 + 0x110) != 0) {
      *(long *)(this + 0x110) = *(long *)(param_1 + 0x110);
    }
    if (*(long *)(param_1 + 0x1d8) != 0) {
      *(long *)(this + 0x1d8) = *(long *)(param_1 + 0x1d8);
    }
    if (*(long *)(param_1 + 0x118) != 0) {
      *(long *)(this + 0x118) = *(long *)(param_1 + 0x118);
    }
    if (*(long *)(param_1 + 0x1f8) != 0) {
      *(long *)(this + 0x1f8) = *(long *)(param_1 + 0x1f8);
    }
    if (*(long *)(param_1 + 0x120) != 0) {
      *(long *)(this + 0x120) = *(long *)(param_1 + 0x120);
      return this;
    }
  }
  return this;
}

