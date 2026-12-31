// hkpConstraintUtils::convertToPowered(hkpConstraintInstance const*, hkpConstraintMotor*, hkBool)  Linux 0x13333e0

/* hkpConstraintUtils::convertToPowered(hkpConstraintInstance const*, hkpConstraintMotor*, hkBool)
    */

hkpConstraintInstance *
hkpConstraintUtils::convertToPowered(long param_1,hkpConstraintMotor *param_2,char param_3)

{
  undefined1 uVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  hkOstream *phVar9;
  hkpConstraintInstance *phVar10;
  hkpLimitedHingeConstraintData *this;
  long lVar11;
  undefined8 *in_FS_OFFSET;
  bool bVar12;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  plVar3 = *(long **)(param_1 + 0x18);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  iVar8 = (**(code **)(*plVar3 + 0x28))(plVar3);
  if (iVar8 == 2) {
    this = (hkpLimitedHingeConstraintData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x130);
    hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData(this);
    *(short *)(this + 0x20) = (short)plVar3[4];
    lVar7 = plVar3[7];
    *(long *)(this + 0x30) = plVar3[6];
    *(long *)(this + 0x38) = lVar7;
    lVar7 = plVar3[9];
    *(long *)(this + 0x40) = plVar3[8];
    *(long *)(this + 0x48) = lVar7;
    lVar7 = plVar3[0xb];
    *(long *)(this + 0x50) = plVar3[10];
    *(long *)(this + 0x58) = lVar7;
    lVar7 = plVar3[0xd];
    *(long *)(this + 0x60) = plVar3[0xc];
    *(long *)(this + 0x68) = lVar7;
    lVar7 = plVar3[0xf];
    *(long *)(this + 0x70) = plVar3[0xe];
    *(long *)(this + 0x78) = lVar7;
    lVar7 = plVar3[0x11];
    *(long *)(this + 0x80) = plVar3[0x10];
    *(long *)(this + 0x88) = lVar7;
    lVar7 = plVar3[0x13];
    *(long *)(this + 0x90) = plVar3[0x12];
    *(long *)(this + 0x98) = lVar7;
    lVar7 = plVar3[0x15];
    *(long *)(this + 0xa0) = plVar3[0x14];
    *(long *)(this + 0xa8) = lVar7;
    *(long *)(this + 0xb0) = plVar3[0x16];
    *(long *)(this + 0xb8) = plVar3[0x17];
    *(long *)(this + 0xc0) = plVar3[0x18];
    lVar7 = plVar3[0x19];
    *(long *)(this + 200) = lVar7;
    *(long *)(this + 0xd0) = plVar3[0x1a];
    *(long *)(this + 0xd8) = plVar3[0x1b];
    *(long *)(this + 0xe0) = plVar3[0x1c];
    *(long *)(this + 0xe8) = plVar3[0x1d];
    *(long *)(this + 0xf0) = plVar3[0x1e];
    *(long *)(this + 0xf8) = plVar3[0x1f];
    *(long *)(this + 0x100) = plVar3[0x20];
    *(long *)(this + 0x108) = plVar3[0x21];
    *(long *)(this + 0x110) = plVar3[0x22];
    *(int *)(this + 0x118) = (int)plVar3[0x23];
    *(undefined2 *)(this + 0x11c) = *(undefined2 *)((long)plVar3 + 0x11c);
    this[0x11e] = *(hkpLimitedHingeConstraintData *)((long)plVar3 + 0x11e);
    *(long *)(this + 0x120) = plVar3[0x24];
    *(long *)(this + 0x128) = plVar3[0x25];
    if ((lVar7 != 0) && (*(short *)(lVar7 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(lVar7 + 8);
        LOCK();
        bVar12 = uVar2 == *(uint *)(lVar7 + 8);
        if (bVar12) {
          *(uint *)(lVar7 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar12);
    }
  }
  else {
    if (iVar8 != 7) {
      phVar10 = (hkpConstraintInstance *)0x0;
      hkErrStream::hkErrStream(local_268,local_248,0x200);
      uVar6 = *(ulong *)(param_1 + 0x50);
      phVar9 = (hkOstream *)
               hkOstream::operator<<((hkOstream *)local_268,"Cannot convert constraint \"");
      phVar9 = (hkOstream *)hkOstream::operator<<(phVar9,(char *)(uVar6 & 0xfffffffffffffffe));
      hkOstream::operator<<(phVar9,"\" to a powered constraint.");
      hkErrorFwd::messageWarning
                (-0x5445e4cc,local_248,"Constraint/Bilateral/hkpConstraintUtils.cpp",0x55);
      hkErrStream::~hkErrStream(local_268);
      hkErrStream::hkErrStream(local_268,local_248,0x200);
      hkOstream::operator<<
                ((hkOstream *)local_268,
                 "Only limited hinges and ragdoll constraints can be powered.");
      hkErrorFwd::messageWarning
                (-0x5445e4cc,local_248,"Constraint/Bilateral/hkpConstraintUtils.cpp",0x56);
      hkErrStream::~hkErrStream(local_268);
      goto LAB_013334f3;
    }
    this = (hkpLimitedHingeConstraintData *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x1a0);
    hkpRagdollConstraintData::hkpRagdollConstraintData((hkpRagdollConstraintData *)this);
    lVar11 = 0;
    *(short *)(this + 0x20) = (short)plVar3[4];
    lVar7 = plVar3[7];
    *(long *)(this + 0x30) = plVar3[6];
    *(long *)(this + 0x38) = lVar7;
    lVar7 = plVar3[9];
    *(long *)(this + 0x40) = plVar3[8];
    *(long *)(this + 0x48) = lVar7;
    lVar7 = plVar3[0xb];
    *(long *)(this + 0x50) = plVar3[10];
    *(long *)(this + 0x58) = lVar7;
    lVar7 = plVar3[0xd];
    *(long *)(this + 0x60) = plVar3[0xc];
    *(long *)(this + 0x68) = lVar7;
    lVar7 = plVar3[0xf];
    *(long *)(this + 0x70) = plVar3[0xe];
    *(long *)(this + 0x78) = lVar7;
    lVar7 = plVar3[0x11];
    *(long *)(this + 0x80) = plVar3[0x10];
    *(long *)(this + 0x88) = lVar7;
    lVar7 = plVar3[0x13];
    *(long *)(this + 0x90) = plVar3[0x12];
    *(long *)(this + 0x98) = lVar7;
    lVar7 = plVar3[0x15];
    *(long *)(this + 0xa0) = plVar3[0x14];
    *(long *)(this + 0xa8) = lVar7;
    *(long *)(this + 0xb0) = plVar3[0x16];
    *(long *)(this + 0xb8) = plVar3[0x17];
    *(short *)(this + 0xc0) = (short)plVar3[0x18];
    *(hkpRagdollConstraintData *)(this + 0xc2) = *(hkpRagdollConstraintData *)((long)plVar3 + 0xc2);
    *(undefined2 *)(this + 0xc4) = *(undefined2 *)((long)plVar3 + 0xc4);
    *(undefined2 *)(this + 0xc6) = *(undefined2 *)((long)plVar3 + 0xc6);
    lVar7 = plVar3[0x1b];
    *(long *)(this + 0xd0) = plVar3[0x1a];
    *(long *)(this + 0xd8) = lVar7;
    lVar7 = plVar3[0x1d];
    *(long *)(this + 0xe0) = plVar3[0x1c];
    *(long *)(this + 0xe8) = lVar7;
    lVar7 = plVar3[0x1f];
    *(long *)(this + 0xf0) = plVar3[0x1e];
    *(long *)(this + 0xf8) = lVar7;
    *(long *)(this + 0x100) = plVar3[0x20];
    *(long *)(this + 0x108) = plVar3[0x21];
    *(long *)(this + 0x110) = plVar3[0x22];
    *(long *)(this + 0x120) = plVar3[0x24];
    *(long *)(this + 0x128) = plVar3[0x25];
    *(long *)(this + 0x130) = plVar3[0x26];
    *(long *)(this + 0x138) = plVar3[0x27];
    *(long *)(this + 0x140) = plVar3[0x28];
    *(long *)(this + 0x148) = plVar3[0x29];
    *(long *)(this + 0x150) = plVar3[0x2a];
    *(long *)(this + 0x158) = plVar3[0x2b];
    *(long *)(this + 0x160) = plVar3[0x2c];
    *(long *)(this + 0x168) = plVar3[0x2d];
    *(long *)(this + 0x170) = plVar3[0x2e];
    *(long *)(this + 0x178) = plVar3[0x2f];
    *(long *)(this + 0x180) = plVar3[0x30];
    *(long *)(this + 0x188) = plVar3[0x31];
    *(long *)(this + 400) = plVar3[0x32];
    *(long *)(this + 0x198) = plVar3[0x33];
    do {
      lVar7 = *(long *)(this + lVar11 + 0x100);
      if ((lVar7 != 0) && (*(short *)(lVar7 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(lVar7 + 8);
          LOCK();
          bVar12 = uVar2 == *(uint *)(lVar7 + 8);
          if (bVar12) {
            *(uint *)(lVar7 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar12);
      }
      lVar11 = lVar11 + 8;
    } while (lVar11 != 0x18);
  }
  hkpConstraintDataUtils::convertToPowered((hkpConstraintData *)this,param_2,param_3 != '\0');
  uVar1 = *(undefined1 *)(param_1 + 0x38);
  phVar10 = (hkpConstraintInstance *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
  hkpConstraintInstance::hkpConstraintInstance(phVar10,uVar4,uVar5,this,uVar1);
  if (*(short *)(this + 10) != 0) {
    do {
      uVar2 = *(uint *)(this + 8);
      LOCK();
      bVar12 = uVar2 == *(uint *)(this + 8);
      if (bVar12) {
        *(uint *)(this + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar12);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*(long *)this + 0x20))(this);
    }
  }
  hkStringPtr::operator=
            ((hkStringPtr *)(phVar10 + 0x50),
             (char *)(*(ulong *)(param_1 + 0x50) & 0xfffffffffffffffe));
LAB_013334f3:
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return phVar10;
}

