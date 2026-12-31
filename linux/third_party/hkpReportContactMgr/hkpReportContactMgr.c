// hkpReportContactMgr::hkpReportContactMgr(hkpWorld*, hkpRigidBody*, hkpRigidBody*)  Linux 0x1295440

/* hkpReportContactMgr::hkpReportContactMgr(hkpWorld*, hkpRigidBody*, hkpRigidBody*) */

void __thiscall
hkpReportContactMgr::hkpReportContactMgr
          (hkpReportContactMgr *this,hkpWorld *param_1,hkpRigidBody *param_2,hkpRigidBody *param_3)

{
  ushort uVar1;
  ushort uVar2;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined ***)this = &PTR__hkpReportContactMgr_019cd5b0;
  uVar1 = *(ushort *)(param_3 + 0xf6);
  uVar2 = *(ushort *)(param_2 + 0xf6);
  *(hkpWorld **)(this + 0x10) = param_1;
  *(hkpRigidBody **)(this + 0x18) = param_2;
  *(hkpRigidBody **)(this + 0x20) = param_3;
  if (uVar1 <= uVar2) {
    uVar2 = uVar1;
  }
  *(ushort *)(this + 0x28) = uVar2;
  return;
}

