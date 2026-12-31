// hkpResponseModifier::clearSurfaceVelocity(hkpDynamicsContactMgr*, hkpConstraintOwner&, hkpRigidBody*)  Linux 0x125d2d0

/* hkpResponseModifier::clearSurfaceVelocity(hkpDynamicsContactMgr*, hkpConstraintOwner&,
   hkpRigidBody*) */

void hkpResponseModifier::clearSurfaceVelocity
               (hkpDynamicsContactMgr *param_1,hkpConstraintOwner *param_2,hkpRigidBody *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *in_FS_OFFSET;
  
  lVar4 = (**(code **)(*(long *)param_1 + 0x90))();
  if (lVar4 != 0) {
    (**(code **)(*(long *)param_2 + 0x40))(param_2);
    lVar1 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar1 + 8);
    if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
      *puVar2 = "TtClrSurfVel";
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
    }
    hkpWorldConstraintUtil::removeAndDeleteModifier(lVar4,param_2,0x22);
    lVar4 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar4 + 8);
    if (puVar2 < *(undefined8 **)(lVar4 + 0x18)) {
      *puVar2 = &DAT_01448397;
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)(lVar4 + 8) = puVar2 + 2;
    }
  }
  return;
}

