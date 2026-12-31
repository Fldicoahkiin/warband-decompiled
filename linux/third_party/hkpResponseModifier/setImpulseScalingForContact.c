// hkpResponseModifier::setImpulseScalingForContact(hkpDynamicsContactMgr*, hkpRigidBody*, hkpRigidBody*, hkpConstraintOwner&, float, float)  Linux 0x125d020

/* hkpResponseModifier::setImpulseScalingForContact(hkpDynamicsContactMgr*, hkpRigidBody*,
   hkpRigidBody*, hkpConstraintOwner&, float, float) */

void hkpResponseModifier::setImpulseScalingForContact
               (hkpDynamicsContactMgr *param_1,hkpRigidBody *param_2,hkpRigidBody *param_3,
               hkpConstraintOwner *param_4,float param_5,float param_6)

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
  
  phVar4 = (hkpConstraintInstance *)(**(code **)(*(long *)param_1 + 0x90))();
  if (phVar4 != (hkpConstraintInstance *)0x0) {
    (**(code **)(*(long *)param_4 + 0x40))(param_4);
    lVar5 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar5 + 8);
    uVar7 = extraout_RDX;
    if (puVar1 < *(undefined8 **)(lVar5 + 0x18)) {
      *puVar1 = "TtSetSoftContact";
      uVar3 = rdtsc();
      uVar7 = uVar3 >> 0x20;
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)(lVar5 + 8) = puVar1 + 2;
    }
    lVar5 = hkpWorldConstraintUtil::findModifier(phVar4,0x1f,uVar7);
    if (lVar5 == 0) {
      phVar6 = (hkpModifierConstraintAtom *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
      *(undefined2 *)phVar6 = 0x1f;
      *(float *)(phVar6 + 0x28) = param_5;
      *(undefined2 *)(phVar6 + 0x10) = 0x30;
      *(float *)(phVar6 + 0x2c) = param_6;
      hkpWorldConstraintUtil::addModifier(phVar4,param_4,phVar6);
    }
    else {
      *(float *)(lVar5 + 0x28) = param_5;
      *(float *)(lVar5 + 0x2c) = param_6;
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

