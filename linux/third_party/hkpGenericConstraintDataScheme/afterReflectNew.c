// hkpGenericConstraintDataScheme::afterReflectNew()  Linux 0x12914d0

/* hkpGenericConstraintDataScheme::afterReflectNew() */

void __thiscall
hkpGenericConstraintDataScheme::afterReflectNew(hkpGenericConstraintDataScheme *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0x20;
  hkpConstraintConstructionKit::computeConstraintInfo
            ((hkArray *)(this + 0x20),(hkpConstraintInfo *)this);
  *(undefined4 *)this = *(undefined4 *)(this + 4);
  return;
}

