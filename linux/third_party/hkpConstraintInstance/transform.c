// hkpConstraintInstance::transform(hkTransformf const&)  Linux 0x124bb90

/* hkpConstraintInstance::transform(hkTransformf const&) */

void __thiscall hkpConstraintInstance::transform(hkpConstraintInstance *this,hkTransformf *param_1)

{
  char cVar1;
  
  cVar1 = isConstrainedToWorld(this);
  if (cVar1 == '\0') {
    return;
  }
  hkpConstraintDataUtils::transformPivot(*(undefined8 *)(this + 0x18),param_1,1);
  return;
}

