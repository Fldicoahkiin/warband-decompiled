// hkpSimpleConstraintContactMgr::toiCollisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x1297ae0

/* hkpSimpleConstraintContactMgr::toiCollisionResponseBeginCallback(hkContactPoint const&,
   hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void __thiscall
hkpSimpleConstraintContactMgr::toiCollisionResponseBeginCallback
          (hkpSimpleConstraintContactMgr *this,hkContactPoint *param_1,
          hkpSimpleConstraintInfoInitInput *param_2,hkpBodyVelocity *param_3,
          hkpSimpleConstraintInfoInitInput *param_4,hkpBodyVelocity *param_5)

{
  hkpSimpleContactConstraintData::collisionResponseBeginCallback
            ((hkpSimpleContactConstraintData *)(this + 0x20),param_1,param_2,param_3,param_4,param_5
            );
  return;
}

