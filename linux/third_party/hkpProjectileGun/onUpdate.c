// hkpProjectileGun::onUpdate(float, hkpWorld*, hkpRigidBody const*, hkTransformf const&, bool, bool)  Linux 0x132ab50

/* hkpProjectileGun::onUpdate(float, hkpWorld*, hkpRigidBody const*, hkTransformf const&, bool,
   bool) */

void hkpProjectileGun::onUpdate
               (float param_1,hkpWorld *param_2,hkpRigidBody *param_3,hkTransformf *param_4,
               bool param_5,bool param_6)

{
  updateProjectiles((hkpProjectileGun *)param_2,param_1);
  clearHitProjectiles((hkpProjectileGun *)param_2);
  removeDestroyedProjectiles((hkpProjectileGun *)param_2);
  return;
}

