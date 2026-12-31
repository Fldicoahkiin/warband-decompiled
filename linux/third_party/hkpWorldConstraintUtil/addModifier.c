// hkpWorldConstraintUtil::addModifier(hkpConstraintInstance*, hkpConstraintOwner&, hkpModifierConstraintAtom*)  Linux 0x1275ea0

/* hkpWorldConstraintUtil::addModifier(hkpConstraintInstance*, hkpConstraintOwner&,
   hkpModifierConstraintAtom*) */

void hkpWorldConstraintUtil::addModifier
               (hkpConstraintInstance *param_1,hkpConstraintOwner *param_2,
               hkpModifierConstraintAtom *param_3)

{
  byte *pbVar1;
  ushort uVar2;
  long lVar3;
  short *psVar4;
  byte bVar5;
  long lVar6;
  int iVar7;
  byte local_39;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined8 local_28;
  undefined2 local_20;
  undefined4 local_1c;
  
  (**(code **)(*(long *)param_2 + 0x40))(param_2);
  lVar6 = findLastModifier(param_1);
  lVar3 = *(long *)(param_1 + 0x60);
  if ((*(short *)param_3 == 0x22) && (lVar6 != 0)) {
    *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)(lVar6 + 0x18);
    *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(lVar6 + 0x12);
    *(hkpModifierConstraintAtom **)(lVar6 + 0x18) = param_3;
    *(undefined2 *)(lVar6 + 0x12) = *(undefined2 *)(param_3 + 0x10);
  }
  else {
    psVar4 = *(short **)(param_1 + 0x20);
    if ((psVar4 == (short *)0x0) || (*psVar4 != 0x23)) {
      *(hkpModifierConstraintAtom **)(param_1 + 0x20) = param_3;
      if (lVar3 == 0) {
        local_1c = 0;
        (**(code **)(**(long **)(param_1 + 0x18) + 0x30))(*(long **)(param_1 + 0x18),&local_38);
        *(undefined8 *)(param_3 + 0x18) = local_28;
        *(undefined2 *)(param_3 + 0x12) = local_20;
        return;
      }
      *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)(lVar3 + 0x18);
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(lVar3 + 0x20);
      *(hkpModifierConstraintAtom **)(lVar3 + 0x18) = param_3;
      *(undefined2 *)(lVar3 + 0x20) = *(undefined2 *)(param_3 + 0x10);
      goto LAB_01275f13;
    }
    *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)(psVar4 + 0xc);
    *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(*(long *)(param_1 + 0x20) + 0x12);
    *(hkpModifierConstraintAtom **)(*(long *)(param_1 + 0x20) + 0x18) = param_3;
    *(undefined2 *)(*(long *)(param_1 + 0x20) + 0x12) = *(undefined2 *)(param_3 + 0x10);
  }
  if (lVar3 == 0) {
    return;
  }
LAB_01275f13:
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_39 = 0;
  bVar5 = hkpModifierConstraintAtom::addModifierDataToConstraintInfo
                    (param_3,(hkpConstraintInfo *)&local_38,&local_39);
  if (*(long *)(param_1 + 0x60) != 0) {
    if (local_38 <= *(int *)(param_2 + 0xc)) {
      local_38 = *(int *)(param_2 + 0xc);
    }
    if (local_38 < local_34) {
      local_38 = local_34;
    }
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + local_34;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + local_30;
    *(int *)(param_2 + 0xc) = local_38;
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + local_2c;
    lVar3 = *(long *)(param_1 + 0x60);
    *(short *)(lVar3 + 0x24) = *(short *)(lVar3 + 0x24) + (short)local_30;
    *(int *)(lVar3 + 0x28) = local_34 + *(int *)(lVar3 + 0x28);
    *(int *)(lVar3 + 0x2c) = local_2c + *(int *)(lVar3 + 0x2c);
    iVar7 = *(int *)(param_2 + 0xc);
    if (*(int *)(param_2 + 0xc) <= *(int *)(*(long *)(param_1 + 0x60) + 0x28)) {
      iVar7 = *(int *)(*(long *)(param_1 + 0x60) + 0x28);
    }
    *(int *)(param_2 + 0xc) = iVar7;
  }
  uVar2 = *(ushort *)
           (hkpResponseModifier::tableOfAdditionalSchemaSizes +
           (ulong)(((*(byte *)(*(long *)(param_1 + 0x30) + 0x132) |
                    *(byte *)(*(long *)(param_1 + 0x28) + 0x132)) & local_39) & 7) * 2);
  *(uint *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - (uint)uVar2;
  *(int *)(*(long *)(param_1 + 0x60) + 0x28) =
       *(int *)(*(long *)(param_1 + 0x60) + 0x28) - (uint)uVar2;
  if (*(long *)(param_1 + 0x60) != 0) {
    pbVar1 = (byte *)(*(long *)(param_1 + 0x60) + 0x22);
    *pbVar1 = *pbVar1 | bVar5;
  }
  return;
}

