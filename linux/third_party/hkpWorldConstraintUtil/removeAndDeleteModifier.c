// hkpWorldConstraintUtil::removeAndDeleteModifier(hkpConstraintInstance*, hkpConstraintOwner&, hkpConstraintAtom::AtomType)  Linux 0x1275c90

/* hkpWorldConstraintUtil::removeAndDeleteModifier(hkpConstraintInstance*, hkpConstraintOwner&,
   hkpConstraintAtom::AtomType) */

void hkpWorldConstraintUtil::removeAndDeleteModifier(long param_1,long *param_2,uint param_3)

{
  int *piVar1;
  ushort uVar2;
  long *plVar3;
  long lVar4;
  ushort *puVar5;
  ushort *puVar6;
  hkpModifierConstraintAtom *phVar7;
  hkpModifierConstraintAtom *phVar8;
  hkpModifierConstraintAtom *this;
  undefined8 *in_FS_OFFSET;
  byte local_39;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  (**(code **)(*param_2 + 0x40))(param_2);
  this = *(hkpModifierConstraintAtom **)(param_1 + 0x20);
  if (this != (hkpModifierConstraintAtom *)0x0) {
    plVar3 = *(long **)(param_1 + 0x60);
    if (param_3 == *(ushort *)this) {
      puVar5 = *(ushort **)(this + 0x18);
      if (plVar3 != (long *)0x0) {
        plVar3[3] = (long)puVar5;
        *(ushort *)(plVar3 + 4) = *(ushort *)(this + 0x12);
      }
      puVar6 = (ushort *)0x0;
      if (0x1e < *puVar5) {
        puVar6 = puVar5;
      }
      *(ushort **)(param_1 + 0x20) = puVar6;
LAB_01275d20:
      if (plVar3 != (long *)0x0) {
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_39 = 0;
        hkpModifierConstraintAtom::addModifierDataToConstraintInfo
                  (this,(hkpConstraintInfo *)&local_38,&local_39);
        local_39 = (*(byte *)(*(long *)(param_1 + 0x30) + 0x132) |
                   *(byte *)(*(long *)(param_1 + 0x28) + 0x132)) & local_39;
        uVar2 = *(ushort *)
                 (hkpResponseModifier::tableOfAdditionalSchemaSizes + (ulong)(local_39 & 7) * 2);
        *(uint *)(param_2 + 2) = (int)param_2[2] + (uint)uVar2;
        piVar1 = (int *)(*(long *)(param_1 + 0x60) + 0x28);
        *piVar1 = *piVar1 + (uint)uVar2;
        lVar4 = *plVar3;
        if (*(long *)(lVar4 + 0x60) != 0) {
          *(int *)(param_2 + 3) = (int)param_2[3] - local_2c;
          *(int *)(param_2 + 2) = (int)param_2[2] - local_34;
          *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) - local_30;
          lVar4 = *(long *)(lVar4 + 0x60);
          *(short *)(lVar4 + 0x24) = *(short *)(lVar4 + 0x24) - (short)local_30;
          *(int *)(lVar4 + 0x2c) = *(int *)(lVar4 + 0x2c) - local_2c;
          *(int *)(lVar4 + 0x28) = *(int *)(lVar4 + 0x28) - local_34;
        }
      }
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,*(undefined2 *)(this + 0x10));
      return;
    }
    phVar8 = *(hkpModifierConstraintAtom **)(this + 0x18);
    if (0x1e < *(ushort *)phVar8) {
      phVar7 = phVar8;
      if (param_3 == *(ushort *)phVar8) {
        phVar7 = this;
LAB_01275d10:
        *(undefined8 *)(phVar7 + 0x18) = *(undefined8 *)(phVar8 + 0x18);
        *(ushort *)(phVar7 + 0x12) = *(ushort *)(phVar8 + 0x12);
        this = phVar8;
        goto LAB_01275d20;
      }
      while( true ) {
        phVar8 = *(hkpModifierConstraintAtom **)(phVar7 + 0x18);
        if (*(ushort *)phVar8 < 0x1f) break;
        if (param_3 == *(ushort *)phVar8) goto LAB_01275d10;
        phVar7 = phVar8;
      }
    }
  }
  return;
}

