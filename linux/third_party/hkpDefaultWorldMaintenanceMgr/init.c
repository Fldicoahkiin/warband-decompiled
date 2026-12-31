// hkpDefaultWorldMaintenanceMgr::init(hkpWorld*)  Linux 0x128c950

/* hkpDefaultWorldMaintenanceMgr::init(hkpWorld*) */

void __thiscall
hkpDefaultWorldMaintenanceMgr::init(hkpDefaultWorldMaintenanceMgr *this,hkpWorld *param_1)

{
  *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x1c) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x20) = *(undefined4 *)(this + 0xc);
  return;
}

