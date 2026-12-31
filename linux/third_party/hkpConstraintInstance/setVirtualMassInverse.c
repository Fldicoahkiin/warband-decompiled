// hkpConstraintInstance::setVirtualMassInverse(hkVector4f const&, hkVector4f const&)  Linux 0x124bea0

/* hkpConstraintInstance::setVirtualMassInverse(hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpConstraintInstance::setVirtualMassInverse
          (hkpConstraintInstance *this,hkVector4f *param_1,hkVector4f *param_2)

{
  undefined8 uVar1;
  long lVar2;
  hkpModifierConstraintAtom *phVar3;
  undefined8 *in_FS_OFFSET;
  
  lVar2 = hkpWorldConstraintUtil::findModifier(this,0x20);
  if (lVar2 == 0) {
    phVar3 = (hkpModifierConstraintAtom *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
    *(undefined2 *)phVar3 = 0x20;
    *(undefined2 *)(phVar3 + 0x10) = 0x50;
    uVar1 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(phVar3 + 0x30) = *(undefined8 *)param_1;
    *(undefined8 *)(phVar3 + 0x38) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(phVar3 + 0x40) = *(undefined8 *)param_2;
    *(undefined8 *)(phVar3 + 0x48) = uVar1;
    hkpWorldConstraintUtil::addModifier(this,*(hkpConstraintOwner **)(this + 0x10),phVar3);
    return;
  }
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(lVar2 + 0x30) = *(undefined8 *)param_1;
  *(undefined8 *)(lVar2 + 0x38) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)param_2;
  *(undefined8 *)(lVar2 + 0x48) = uVar1;
  return;
}

