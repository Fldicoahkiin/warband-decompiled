// hkpResponseModifier::enableConstraint(hkpConstraintInstance*, hkpConstraintOwner&)  Linux 0x125d550

/* hkpResponseModifier::enableConstraint(hkpConstraintInstance*, hkpConstraintOwner&) */

void hkpResponseModifier::enableConstraint
               (hkpConstraintInstance *param_1,hkpConstraintOwner *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 *in_FS_OFFSET;
  undefined1 auStack_28 [4];
  int local_24;
  
  (**(code **)(*(long *)param_2 + 0x40))(param_2);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtEnblConstr";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  hkpWorldConstraintUtil::removeAndDeleteModifier(param_1,param_2,0x23);
  puVar4 = *(undefined4 **)(*(long *)(param_1 + 0x60) + 0x38);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x18) + 0xa0))(*(long **)(param_1 + 0x18),1,auStack_28);
    iVar5 = 0;
    if (0 < local_24) {
      do {
        *puVar4 = 0;
        iVar5 = iVar5 + 1;
        puVar4[1] = 0;
        puVar4 = puVar4 + 2;
      } while (iVar5 < local_24);
    }
  }
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

