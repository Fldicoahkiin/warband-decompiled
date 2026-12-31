// hkpBreakableConstraintData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x1281710

/* hkpBreakableConstraintData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&) */

void __thiscall
hkpBreakableConstraintData::buildJacobian
          (hkpBreakableConstraintData *this,hkpConstraintQueryIn *param_1,
          hkpConstraintQueryOut *param_2)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  undefined1 local_38 [16];
  hkpConstraintAtom *local_28;
  int local_20;
  undefined4 local_1c;
  
  pcVar3 = (char *)((ulong)*(ushort *)(this + 0x40) + *(long *)(param_2 + 8));
  if (*pcVar3 == '\0') {
    lVar1 = *(long *)(param_1 + 0x30);
    lVar2 = *(long *)(param_1 + 0x38);
    *(undefined8 *)(pcVar3 + 4) = *(undefined8 *)(lVar1 + 0x10);
    *(undefined4 *)(pcVar3 + 0xc) = *(undefined4 *)(lVar1 + 0x18);
    *(undefined8 *)(pcVar3 + 0x10) = *(undefined8 *)(lVar2 + 0x10);
    *(undefined4 *)(pcVar3 + 0x18) = *(undefined4 *)(lVar2 + 0x18);
    *(undefined8 *)(pcVar3 + 0x1c) = *(undefined8 *)(lVar1 + 0x20);
    local_1c = 0;
    *(undefined4 *)(pcVar3 + 0x24) = *(undefined4 *)(lVar1 + 0x28);
    *(undefined8 *)(pcVar3 + 0x28) = *(undefined8 *)(lVar2 + 0x20);
    *(undefined4 *)(pcVar3 + 0x30) = *(undefined4 *)(lVar2 + 0x28);
    (**(code **)(**(long **)(this + 0x18) + 0x30))(*(long **)(this + 0x18),local_38);
    if (*(short *)local_28 == 0x1e) {
      hkSimpleContactConstraintDataBuildJacobian(local_28,param_1,1);
      return;
    }
    hkSolverBuildJacobianFromAtomsNotContact(local_28,local_20,param_1,param_2);
    return;
  }
  buildNopJacobian(this,param_1,param_2);
  if (this[0x48] == (hkpBreakableConstraintData)0x0) {
    return;
  }
  hkpWorld::removeConstraint
            (*(hkpWorld **)(*(long *)(*(hkpConstraintInstance **)(param_1 + 0x70) + 0x28) + 0x10),
             *(hkpConstraintInstance **)(param_1 + 0x70));
  return;
}

