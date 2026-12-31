// hkpPositionConstraintMotor::clone() const  Linux 0x1246dd0

/* hkpPositionConstraintMotor::clone() const */

void __thiscall hkpPositionConstraintMotor::clone(hkpPositionConstraintMotor *this)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *in_FS_OFFSET;
  
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  *puVar2 = &PTR__hkpConstraintMotor_019c4f30;
  *(hkpPositionConstraintMotor *)((long)puVar2 + 0xc) = this[0xc];
  *puVar2 = &PTR__hkpLimitedForceConstraintMotor_019c4f90;
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(this + 0x10);
  uVar1 = *(undefined4 *)(this + 0x14);
  *puVar2 = &PTR__hkpPositionConstraintMotor_019c75f0;
  *(undefined4 *)((long)puVar2 + 0x14) = uVar1;
  *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(this + 0x18);
  *(undefined4 *)((long)puVar2 + 0x1c) = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(this + 0x20);
  *(undefined4 *)((long)puVar2 + 0x24) = *(undefined4 *)(this + 0x24);
  return;
}

