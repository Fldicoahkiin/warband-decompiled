// hkpConstraintInstance::getPivotsInWorld(hkVector4f&, hkVector4f&) const  Linux 0x124be10

/* hkpConstraintInstance::getPivotsInWorld(hkVector4f&, hkVector4f&) const */

void __thiscall
hkpConstraintInstance::getPivotsInWorld
          (hkpConstraintInstance *this,hkVector4f *param_1,hkVector4f *param_2)

{
  hkTransformf *phVar1;
  undefined8 *puVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  puVar2 = (undefined8 *)hkpConstraintDataUtils::getPivotA(*(hkpConstraintData **)(this + 0x18));
  local_48 = *puVar2;
  uStack_40 = puVar2[1];
  puVar2 = (undefined8 *)hkpConstraintDataUtils::getPivotB(*(hkpConstraintData **)(this + 0x18));
  local_38 = *puVar2;
  uStack_30 = puVar2[1];
  phVar1 = *(hkTransformf **)(*(long *)(this + 0x30) + 0x30);
  hkVector4f::setTransformedPos
            (param_1,*(hkTransformf **)(*(long *)(this + 0x28) + 0x30),(hkVector4f *)&local_48);
  hkVector4f::setTransformedPos(param_2,phVar1,(hkVector4f *)&local_38);
  return;
}

