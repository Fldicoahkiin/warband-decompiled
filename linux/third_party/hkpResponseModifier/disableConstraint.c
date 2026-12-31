// hkpResponseModifier::disableConstraint(hkpConstraintInstance*, hkpConstraintOwner&)  Linux 0x125d470

/* hkpResponseModifier::disableConstraint(hkpConstraintInstance*, hkpConstraintOwner&) */

void hkpResponseModifier::disableConstraint
               (hkpConstraintInstance *param_1,hkpConstraintOwner *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  hkpModifierConstraintAtom *phVar5;
  ulong extraout_RDX;
  ulong uVar6;
  undefined8 *in_FS_OFFSET;
  
  (**(code **)(*(long *)param_2 + 0x40))(param_2);
  lVar4 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar4 + 8);
  uVar6 = extraout_RDX;
  if (puVar1 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar1 = "TtDsblConstr";
    uVar2 = rdtsc();
    uVar6 = uVar2 >> 0x20;
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)(lVar4 + 8) = puVar1 + 2;
  }
  lVar4 = hkpWorldConstraintUtil::findModifier(param_1,0x23,uVar6);
  if (lVar4 == 0) {
    phVar5 = (hkpModifierConstraintAtom *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    *(undefined2 *)phVar5 = 0x23;
    *(undefined2 *)(phVar5 + 0x10) = 0x30;
    hkpWorldConstraintUtil::addModifier(param_1,param_2,phVar5);
  }
  lVar4 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar4 + 8);
  if (puVar1 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar1 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)(lVar4 + 8) = puVar1 + 2;
  }
  return;
}

