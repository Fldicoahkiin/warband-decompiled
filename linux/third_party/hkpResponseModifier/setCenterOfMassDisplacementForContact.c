// hkpResponseModifier::setCenterOfMassDisplacementForContact(hkpDynamicsContactMgr*, hkpRigidBody*, hkpRigidBody*, hkpConstraintOwner&, hkVector4f const&, hkVector4f const&)  Linux 0x125cea0

/* hkpResponseModifier::setCenterOfMassDisplacementForContact(hkpDynamicsContactMgr*, hkpRigidBody*,
   hkpRigidBody*, hkpConstraintOwner&, hkVector4f const&, hkVector4f const&) */

void hkpResponseModifier::setCenterOfMassDisplacementForContact
               (hkpDynamicsContactMgr *param_1,hkpRigidBody *param_2,hkpRigidBody *param_3,
               hkpConstraintOwner *param_4,hkVector4f *param_5,hkVector4f *param_6)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  hkpConstraintInstance *phVar5;
  hkpModifierConstraintAtom *phVar6;
  ulong extraout_RDX;
  ulong uVar7;
  undefined8 *in_FS_OFFSET;
  
  phVar5 = (hkpConstraintInstance *)(**(code **)(*(long *)param_1 + 0x90))();
  if (phVar5 != (hkpConstraintInstance *)0x0) {
    (**(code **)(*(long *)param_4 + 0x40))(param_4);
    lVar1 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar1 + 8);
    uVar7 = extraout_RDX;
    if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
      *puVar2 = "TtSetMassChang";
      uVar4 = rdtsc();
      uVar7 = uVar4 >> 0x20;
      *(int *)(puVar2 + 1) = (int)uVar4;
      *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
    }
    phVar6 = (hkpModifierConstraintAtom *)hkpWorldConstraintUtil::findModifier(phVar5,0x24,uVar7);
    if (phVar6 == (hkpModifierConstraintAtom *)0x0) {
      phVar6 = (hkpModifierConstraintAtom *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
      *(undefined2 *)phVar6 = 0x24;
      *(undefined2 *)(phVar6 + 0x10) = 0x50;
      hkpWorldConstraintUtil::addModifier(phVar5,param_4,phVar6);
    }
    if (*(hkpRigidBody **)(phVar5 + 0x28) == param_2) {
      uVar3 = *(undefined8 *)(param_5 + 8);
      *(undefined8 *)(phVar6 + 0x30) = *(undefined8 *)param_5;
      *(undefined8 *)(phVar6 + 0x38) = uVar3;
      uVar3 = *(undefined8 *)(param_6 + 8);
      *(undefined8 *)(phVar6 + 0x40) = *(undefined8 *)param_6;
      *(undefined8 *)(phVar6 + 0x48) = uVar3;
    }
    else {
      uVar3 = *(undefined8 *)(param_6 + 8);
      *(undefined8 *)(phVar6 + 0x30) = *(undefined8 *)param_6;
      *(undefined8 *)(phVar6 + 0x38) = uVar3;
      uVar3 = *(undefined8 *)(param_5 + 8);
      *(undefined8 *)(phVar6 + 0x40) = *(undefined8 *)param_5;
      *(undefined8 *)(phVar6 + 0x48) = uVar3;
    }
    lVar1 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar1 + 8);
    if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
      *puVar2 = &DAT_01448397;
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
    }
  }
  return;
}

