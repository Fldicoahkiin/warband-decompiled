// hkpResponseModifier::setSurfaceVelocity(hkpDynamicsContactMgr*, hkpRigidBody*, hkpConstraintOwner&, hkVector4f const&)  Linux 0x125d150

/* hkpResponseModifier::setSurfaceVelocity(hkpDynamicsContactMgr*, hkpRigidBody*,
   hkpConstraintOwner&, hkVector4f const&) */

void hkpResponseModifier::setSurfaceVelocity
               (hkpDynamicsContactMgr *param_1,hkpRigidBody *param_2,hkpConstraintOwner *param_3,
               hkVector4f *param_4)

{
  undefined8 *puVar1;
  hkpRigidBody *phVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  hkpConstraintInstance *phVar6;
  long lVar7;
  hkpModifierConstraintAtom *phVar8;
  ulong extraout_RDX;
  undefined8 *in_FS_OFFSET;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  phVar6 = (hkpConstraintInstance *)(**(code **)(*(long *)param_1 + 0x90))();
  if (phVar6 != (hkpConstraintInstance *)0x0) {
    (**(code **)(*(long *)param_3 + 0x40))(param_3);
    lVar7 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar7 + 8);
    if (puVar1 < *(undefined8 **)(lVar7 + 0x18)) {
      *puVar1 = "TtSetSurfVel";
      uVar4 = rdtsc();
      uVar5 = uVar4 >> 0x20;
      *(int *)(puVar1 + 1) = (int)uVar4;
      *(undefined8 **)(lVar7 + 8) = puVar1 + 2;
      phVar2 = *(hkpRigidBody **)(phVar6 + 0x28);
      uVar9 = *(uint *)param_4;
      uVar10 = *(uint *)(param_4 + 4);
      uVar11 = *(uint *)(param_4 + 8);
      uVar12 = *(uint *)(param_4 + 0xc);
    }
    else {
      phVar2 = *(hkpRigidBody **)(phVar6 + 0x28);
      uVar9 = *(uint *)param_4;
      uVar10 = *(uint *)(param_4 + 4);
      uVar11 = *(uint *)(param_4 + 8);
      uVar12 = *(uint *)(param_4 + 0xc);
      uVar5 = extraout_RDX;
    }
    if (phVar2 == param_2) {
      uVar9 = uVar9 ^ 0x80000000;
      uVar10 = uVar10 ^ 0x80000000;
      uVar11 = uVar11 ^ 0x80000000;
      uVar12 = uVar12 ^ 0x80000000;
    }
    lVar7 = hkpWorldConstraintUtil::findModifier(phVar6,0x22,uVar5);
    if (lVar7 == 0) {
      phVar8 = (hkpModifierConstraintAtom *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
      *(undefined2 *)phVar8 = 0x22;
      *(undefined2 *)(phVar8 + 0x10) = 0x40;
      *(ulong *)(phVar8 + 0x30) = CONCAT44(uVar10,uVar9);
      *(ulong *)(phVar8 + 0x38) = CONCAT44(uVar12,uVar11);
      hkpWorldConstraintUtil::addModifier(phVar6,param_3,phVar8);
    }
    else {
      *(uint *)(lVar7 + 0x30) = uVar9;
      *(uint *)(lVar7 + 0x34) = uVar10;
      *(uint *)(lVar7 + 0x38) = uVar11;
      *(uint *)(lVar7 + 0x3c) = uVar12;
    }
    lVar7 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar7 + 8);
    if (puVar1 < *(undefined8 **)(lVar7 + 0x18)) {
      *puVar1 = &DAT_01448397;
      uVar3 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)(lVar7 + 8) = puVar1 + 2;
    }
  }
  return;
}

