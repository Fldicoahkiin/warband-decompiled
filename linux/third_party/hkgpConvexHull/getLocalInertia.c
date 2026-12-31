// hkgpConvexHull::getLocalInertia(hkTransformf&, hkVector4f&) const  Linux 0x13bf690

/* hkgpConvexHull::getLocalInertia(hkTransformf&, hkVector4f&) const */

void __thiscall
hkgpConvexHull::getLocalInertia(hkgpConvexHull *this,hkTransformf *param_1,hkVector4f *param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x10);
  if (*(char *)(lVar2 + 0x1ec) == '\0') {
    FUN_013bf4e0(lVar2 + 0x1e8);
    lVar2 = *(long *)(this + 0x10);
  }
  uVar1 = *(undefined8 *)(lVar2 + 0x148);
  *(undefined8 *)param_1 = *(undefined8 *)(lVar2 + 0x140);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(lVar2 + 0x158);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar2 + 0x150);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(lVar2 + 0x168);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(lVar2 + 0x160);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(lVar2 + 0x178);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar2 + 0x170);
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  uVar1 = *(undefined8 *)(*(long *)(this + 0x10) + 0x188);
  *(undefined8 *)param_2 = *(undefined8 *)(*(long *)(this + 0x10) + 0x180);
  *(undefined8 *)(param_2 + 8) = uVar1;
  return;
}

