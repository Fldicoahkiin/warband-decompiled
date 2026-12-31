// hkpConstraintProjectorInternal::compareDeterministic(hkpConstraintProjectorInternal::ConstraintData const&, hkpConstraintProjectorInternal::ConstraintData const&)  Linux 0x12b7640

/* hkpConstraintProjectorInternal::compareDeterministic(hkpConstraintProjectorInternal::ConstraintData
   const&, hkpConstraintProjectorInternal::ConstraintData const&) */

bool hkpConstraintProjectorInternal::compareDeterministic
               (ConstraintData *param_1,ConstraintData *param_2)

{
  uint uVar1;
  uint uVar2;
  float local_48;
  float fStack_44;
  float fStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  float local_18;
  float fStack_14;
  float fStack_10;
  
  uVar1 = *(uint *)(*(long *)(*(long *)(param_2 + 0x10) + 0x78) + 0x134);
  uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 0x10) + 0x78) + 0x134);
  if (uVar2 < uVar1) {
    return true;
  }
  if (uVar1 < uVar2) {
    return false;
  }
  uVar1 = *(uint *)(*(long *)(*(long *)(param_2 + 0x18) + 0x78) + 0x134);
  uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0x78) + 0x134);
  if (uVar2 < uVar1) {
    return true;
  }
  if (uVar1 < uVar2) {
    return false;
  }
  hkpConstraintInstance::getPivotsInWorld
            (*(hkpConstraintInstance **)param_1,(hkVector4f *)&local_48,(hkVector4f *)&local_38);
  hkpConstraintInstance::getPivotsInWorld
            (*(hkpConstraintInstance **)param_2,(hkVector4f *)&local_28,(hkVector4f *)&local_18);
  if (0.0 <= local_48 - local_28) {
    if (0.0 < local_48 - local_28) {
      return false;
    }
    if (0.0 <= fStack_44 - fStack_24) {
      if (0.0 < fStack_44 - fStack_24) {
        return false;
      }
      if (0.0 <= fStack_40 - fStack_20) {
        if (fStack_40 - fStack_20 <= 0.0) {
          if (local_38 - local_18 < 0.0) {
            return true;
          }
          if (local_38 - local_18 <= 0.0) {
            if (fStack_34 - fStack_14 < 0.0) {
              return true;
            }
            if (fStack_34 - fStack_14 <= 0.0) {
              return fStack_30 - fStack_10 < 0.0;
            }
          }
        }
        return false;
      }
    }
  }
  return true;
}

