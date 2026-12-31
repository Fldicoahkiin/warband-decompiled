// hkpSimpleConstraintContactMgr::Factory::createContactMgr(hkpCollidable const&, hkpCollidable const&, hkpCollisionInput const&)  Linux 0x12975c0

/* hkpSimpleConstraintContactMgr::Factory::createContactMgr(hkpCollidable const&, hkpCollidable
   const&, hkpCollisionInput const&) */

hkpSimpleConstraintContactMgr *
hkpSimpleConstraintContactMgr::Factory::createContactMgr
          (hkpCollidable *param_1,hkpCollidable *param_2,hkpCollisionInput *param_3)

{
  hkpCollidable hVar1;
  hkpCollisionInput hVar2;
  hkpSimpleConstraintContactMgr *this;
  undefined8 *in_FS_OFFSET;
  
  hVar1 = param_2[0x20];
  hVar2 = param_3[0x20];
  this = (hkpSimpleConstraintContactMgr *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xe8);
  hkpSimpleConstraintContactMgr
            (this,*(hkpWorld **)(param_1 + 0x10),(hkpRigidBody *)(param_2 + (char)hVar1),
             (hkpRigidBody *)(param_3 + (char)hVar2));
  return this;
}

