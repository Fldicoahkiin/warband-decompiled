// hkpCallbackConstraintMotor::clone() const  Linux 0x12419a0

/* hkpCallbackConstraintMotor::clone() const */

void __thiscall hkpCallbackConstraintMotor::clone(hkpCallbackConstraintMotor *this)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *in_FS_OFFSET;
  
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  *puVar2 = &PTR__hkpConstraintMotor_019c4f30;
  *(hkpCallbackConstraintMotor *)((long)puVar2 + 0xc) = this[0xc];
  *puVar2 = &PTR__hkpLimitedForceConstraintMotor_019c4f90;
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(this + 0x10);
  uVar1 = *(undefined4 *)(this + 0x14);
  *puVar2 = &PTR__hkpCallbackConstraintMotor_019c6ab0;
  *(undefined4 *)((long)puVar2 + 0x14) = uVar1;
  puVar2[3] = *(undefined8 *)(this + 0x18);
  *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(this + 0x20);
  puVar2[5] = *(undefined8 *)(this + 0x28);
  puVar2[6] = *(undefined8 *)(this + 0x30);
  puVar2[7] = *(undefined8 *)(this + 0x38);
  return;
}

