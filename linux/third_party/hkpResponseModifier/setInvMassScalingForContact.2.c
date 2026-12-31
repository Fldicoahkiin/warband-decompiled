// hkpResponseModifier::setInvMassScalingForContact(hkpDynamicsContactMgr*, hkpRigidBody*, hkpConstraintOwner&, hkVector4f const&)  Linux 0x125ccb0

/* hkpResponseModifier::setInvMassScalingForContact(hkpDynamicsContactMgr*, hkpRigidBody*,
   hkpConstraintOwner&, hkVector4f const&) */

void hkpResponseModifier::setInvMassScalingForContact
               (hkpDynamicsContactMgr *param_1,hkpRigidBody *param_2,hkpConstraintOwner *param_3,
               hkVector4f *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  hkpConstraintInstance *phVar4;
  long lVar5;
  hkpModifierConstraintAtom *phVar6;
  ulong extraout_RDX;
  ulong uVar7;
  undefined8 *in_FS_OFFSET;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  
  phVar4 = (hkpConstraintInstance *)(**(code **)(*(long *)param_1 + 0x90))();
  if (phVar4 != (hkpConstraintInstance *)0x0) {
    (**(code **)(*(long *)param_3 + 0x40))(param_3);
    lVar5 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar5 + 8);
    uVar7 = extraout_RDX;
    if (puVar1 < *(undefined8 **)(lVar5 + 0x18)) {
      *puVar1 = "TtSetMassChang";
      uVar3 = rdtsc();
      uVar7 = uVar3 >> 0x20;
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)(lVar5 + 8) = puVar1 + 2;
    }
    lVar5 = hkpWorldConstraintUtil::findModifier(phVar4,0x20,uVar7);
    if (lVar5 == 0) {
      phVar6 = (hkpModifierConstraintAtom *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
      *(undefined2 *)phVar6 = 0x20;
      *(undefined2 *)(phVar6 + 0x10) = 0x50;
      hkpWorldConstraintUtil::addModifier(phVar4,param_3,phVar6);
      if (*(hkpRigidBody **)(phVar4 + 0x28) == param_2) {
        uVar2 = *(undefined8 *)(param_4 + 8);
        *(undefined8 *)(phVar6 + 0x30) = *(undefined8 *)param_4;
        *(undefined8 *)(phVar6 + 0x38) = uVar2;
        *(undefined8 *)(phVar6 + 0x40) = 0x3f8000003f800000;
        *(undefined8 *)(phVar6 + 0x48) = 0x3f8000003f800000;
      }
      else {
        *(undefined8 *)(phVar6 + 0x30) = 0x3f8000003f800000;
        *(undefined8 *)(phVar6 + 0x38) = 0x3f8000003f800000;
        uVar2 = *(undefined8 *)(param_4 + 8);
        *(undefined8 *)(phVar6 + 0x40) = *(undefined8 *)param_4;
        *(undefined8 *)(phVar6 + 0x48) = uVar2;
      }
    }
    else {
      uVar8 = *(undefined4 *)param_4;
      uVar9 = *(undefined4 *)(param_4 + 4);
      uVar10 = *(undefined4 *)(param_4 + 8);
      fVar11 = *(float *)(param_4 + 0xc);
      if (param_2 == *(hkpRigidBody **)(phVar4 + 0x28)) {
        *(undefined4 *)(lVar5 + 0x30) = uVar8;
        *(undefined4 *)(lVar5 + 0x34) = uVar9;
        *(undefined4 *)(lVar5 + 0x38) = uVar10;
        *(float *)(lVar5 + 0x3c) = fVar11;
      }
      else {
        *(undefined4 *)(lVar5 + 0x40) = uVar8;
        *(undefined4 *)(lVar5 + 0x44) = uVar9;
        *(undefined4 *)(lVar5 + 0x48) = uVar10;
        *(float *)(lVar5 + 0x4c) = fVar11;
        uVar8 = *(undefined4 *)(lVar5 + 0x30);
        uVar9 = *(undefined4 *)(lVar5 + 0x34);
        uVar10 = *(undefined4 *)(lVar5 + 0x38);
        fVar11 = *(float *)(lVar5 + 0x3c);
      }
      if (fVar11 == 0.0) {
        if (*(float *)(lVar5 + 0x4c) == 0.0) {
          *(undefined4 *)(lVar5 + 0x30) = uVar8;
          *(undefined4 *)(lVar5 + 0x34) = uVar9;
          *(undefined4 *)(lVar5 + 0x38) = uVar10;
          *(undefined4 *)(lVar5 + 0x3c) = 0x3f800000;
          *(undefined4 *)(lVar5 + 0x40) = *(undefined4 *)(lVar5 + 0x40);
          *(undefined4 *)(lVar5 + 0x44) = *(undefined4 *)(lVar5 + 0x44);
          *(undefined4 *)(lVar5 + 0x48) = *(undefined4 *)(lVar5 + 0x48);
          *(undefined4 *)(lVar5 + 0x4c) = 0x3f800000;
        }
      }
    }
    lVar5 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar5 + 8);
    if (puVar1 < *(undefined8 **)(lVar5 + 0x18)) {
      *puVar1 = &DAT_01448397;
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)(lVar5 + 8) = puVar1 + 2;
    }
  }
  return;
}

