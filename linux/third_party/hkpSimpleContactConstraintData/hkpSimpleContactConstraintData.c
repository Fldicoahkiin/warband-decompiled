// hkpSimpleContactConstraintData::hkpSimpleContactConstraintData(hkpConstraintInstance*, hkpRigidBody*, hkpRigidBody*)  Linux 0x12988c0

/* hkpSimpleContactConstraintData::hkpSimpleContactConstraintData(hkpConstraintInstance*,
   hkpRigidBody*, hkpRigidBody*) */

void __thiscall
hkpSimpleContactConstraintData::hkpSimpleContactConstraintData
          (hkpSimpleContactConstraintData *this,hkpConstraintInstance *param_1,hkpRigidBody *param_2
          ,hkpRigidBody *param_3)

{
  long lVar1;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000008;
  *(undefined ***)this = &PTR__hkpSimpleContactConstraintData_019cda70;
  *(hkpSimpleContactConstraintData **)(this + 0x18) = this + 0x28;
  *(hkpConstraintInstance **)(this + 0x38) = param_1;
  lVar1 = hkpSimpleContactConstraintAtomUtil::allocateAtom
                    (1,(uint)(byte)param_2[0x131],(uint)(byte)param_3[0x131],
                     (int)(0x3800 / (ulong)(long)(int)(((uint)(byte)param_2[0x131] +
                                                       (uint)(byte)param_3[0x131]) * 4 + 0x38)));
  *(long *)(this + 0x40) = lVar1;
  *(undefined2 *)(lVar1 + 0x10) = 0;
  *(undefined2 *)(lVar1 + 0x12) = 3;
  *(undefined4 *)(lVar1 + 0x1c) = 0;
  *(undefined2 *)(lVar1 + 0x16) = 0;
  *(undefined2 *)(lVar1 + 0x18) = 0;
  *(undefined2 *)(lVar1 + 0x1a) = 0;
  *(undefined2 *)(lVar1 + 0x14) = 0;
  *(undefined4 *)(lVar1 + 0x20) = 0;
  *(undefined4 *)(lVar1 + 0x24) = 0;
  *(undefined4 *)(lVar1 + 0x28) = 0;
  *(undefined4 *)(lVar1 + 0x2c) = 0;
  *(uint *)(this + 0x48) = (uint)*(ushort *)(*(long *)(this + 0x40) + 2);
  return;
}

