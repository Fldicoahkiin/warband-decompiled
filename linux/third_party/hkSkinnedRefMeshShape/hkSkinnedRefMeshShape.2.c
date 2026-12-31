// hkSkinnedRefMeshShape::hkSkinnedRefMeshShape(hkSkinnedMeshShape*)  Linux 0x11dd430

/* hkSkinnedRefMeshShape::hkSkinnedRefMeshShape(hkSkinnedMeshShape*) */

void __thiscall
hkSkinnedRefMeshShape::hkSkinnedRefMeshShape
          (hkSkinnedRefMeshShape *this,hkSkinnedMeshShape *param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkSkinnedRefMeshShape_019bd530;
  if ((param_1 != (hkSkinnedMeshShape *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    FUN_011dcff0(param_1);
  }
  *(hkSkinnedMeshShape **)(this + 0x10) = param_1;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x38),(char *)0x0);
  return;
}

