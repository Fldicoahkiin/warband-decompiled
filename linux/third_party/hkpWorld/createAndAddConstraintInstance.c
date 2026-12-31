// hkpWorld::createAndAddConstraintInstance(hkpRigidBody*, hkpRigidBody*, hkpConstraintData*)  Linux 0x126e490

/* hkpWorld::createAndAddConstraintInstance(hkpRigidBody*, hkpRigidBody*, hkpConstraintData*) */

hkpConstraintInstance * __thiscall
hkpWorld::createAndAddConstraintInstance
          (hkpWorld *this,hkpRigidBody *param_1,hkpRigidBody *param_2,hkpConstraintData *param_3)

{
  hkpConstraintInstance *phVar1;
  undefined8 *in_FS_OFFSET;
  
  phVar1 = (hkpConstraintInstance *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
  hkpConstraintInstance::hkpConstraintInstance(phVar1,param_1,param_2,param_3,1);
  *(undefined8 *)(phVar1 + 0x58) = *(undefined8 *)(param_3 + 0x10);
  addConstraint(this,phVar1);
  return phVar1;
}

