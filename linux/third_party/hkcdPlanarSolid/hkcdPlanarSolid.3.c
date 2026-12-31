// hkcdPlanarSolid::hkcdPlanarSolid(hkcdPlanarSolid const&)  Linux 0x114bf40

/* hkcdPlanarSolid::hkcdPlanarSolid(hkcdPlanarSolid const&) */

void __thiscall hkcdPlanarSolid::hkcdPlanarSolid(hkcdPlanarSolid *this,hkcdPlanarSolid *param_1)

{
  NodeStorage *pNVar1;
  NodeStorage *this_00;
  long lVar2;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkcdPlanarEntity_0196da30;
  lVar2 = *(long *)(param_1 + 0x10);
  if ((lVar2 != 0) && (*(short *)(lVar2 + 10) != 0)) {
    FUN_0114bbf0();
    lVar2 = *(long *)(param_1 + 0x10);
  }
  *(long *)(this + 0x10) = lVar2;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkcdPlanarSolid_0196e030;
  lVar2 = *(long *)(param_1 + 0x20);
  if ((lVar2 != 0) && (*(short *)(lVar2 + 10) != 0)) {
    FUN_0114bbf0();
    lVar2 = *(long *)(param_1 + 0x20);
  }
  *(long *)(this + 0x20) = lVar2;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  pNVar1 = *(NodeStorage **)(param_1 + 0x18);
  this_00 = (NodeStorage *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  NodeStorage::NodeStorage(this_00,pNVar1);
  pNVar1 = *(NodeStorage **)(this + 0x18);
  if (((pNVar1 != (NodeStorage *)0x0) && (this_00 != pNVar1)) && (*(short *)(pNVar1 + 10) != 0)) {
    FUN_0114bb30();
  }
  *(NodeStorage **)(this + 0x18) = this_00;
  return;
}

