// hkpSimpleConstraintContactMgr::toiCollisionResponseEndCallback(hkContactPoint const&, float, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x1297ad0

/* hkpSimpleConstraintContactMgr::toiCollisionResponseEndCallback(hkContactPoint const&, float,
   hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void hkpSimpleConstraintContactMgr::toiCollisionResponseEndCallback
               (hkContactPoint *param_1,float param_2,hkpSimpleConstraintInfoInitInput *param_3,
               hkpBodyVelocity *param_4,hkpSimpleConstraintInfoInitInput *param_5,
               hkpBodyVelocity *param_6)

{
  hkpSimpleContactConstraintData::collisionResponseEndCallback
            (param_1 + 0x20,param_2,param_3,param_4,param_5,param_6);
  return;
}

