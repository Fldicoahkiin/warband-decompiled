// hkpReportContactMgr::processContactImpl(hkpCollidable const&, hkpCollidable const&, hkpProcessCollisionInput const&, hkpProcessCollisionData&)  Linux 0x1295260

/* hkpReportContactMgr::processContactImpl(hkpCollidable const&, hkpCollidable const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionData&) */

void hkpReportContactMgr::processContactImpl
               (hkpCollidable *param_1,hkpCollidable *param_2,hkpProcessCollisionInput *param_3,
               hkpProcessCollisionData *param_4)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x28);
  *(short *)(param_1 + 0x28) = sVar1 + -1;
  if (sVar1 == 0) {
    FUN_012951a0();
    return;
  }
  return;
}

