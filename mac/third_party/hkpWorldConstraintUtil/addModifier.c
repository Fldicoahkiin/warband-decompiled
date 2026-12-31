// hkpWorldConstraintUtil::addModifier(hkpConstraintInstance*, hkpConstraintOwner&, hkpModifierConstraintAtom*)  macOS 0x1007e83b0

void FUN_1007e83b0(long param_1,long *param_2,short *param_3)

{
  int *piVar1;
  ushort *puVar2;
  long lVar3;
  ushort *puVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  ushort *puVar8;
  byte local_49;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [16];
  undefined8 local_28;
  short local_20;
  undefined4 local_1c;
  
  (**(code **)(*param_2 + 0x40))(param_2);
  puVar2 = *(ushort **)(param_1 + 0x20);
  puVar8 = (ushort *)0x0;
  if (puVar2 != (ushort *)0x0) {
    uVar6 = **(ushort **)(puVar2 + 0xc);
    puVar8 = puVar2;
    puVar4 = *(ushort **)(puVar2 + 0xc);
    while (0x1e < uVar6) {
      uVar6 = **(ushort **)(puVar4 + 0xc);
      puVar8 = puVar4;
      puVar4 = *(ushort **)(puVar4 + 0xc);
    }
  }
  lVar3 = *(long *)(param_1 + 0x60);
  if ((*param_3 == 0x22) && (puVar8 != (ushort *)0x0)) {
    *(undefined8 *)(param_3 + 0xc) = *(undefined8 *)(puVar8 + 0xc);
    param_3[9] = puVar8[9];
    *(short **)(puVar8 + 0xc) = param_3;
    uVar6 = param_3[8];
  }
  else {
    if ((puVar2 == (ushort *)0x0) || (*puVar2 != 0x23)) {
      *(short **)(param_1 + 0x20) = param_3;
      if (lVar3 == 0) {
        local_1c = 0;
        (**(code **)(**(long **)(param_1 + 0x18) + 0x30))(*(long **)(param_1 + 0x18),local_38);
        *(undefined8 *)(param_3 + 0xc) = local_28;
        param_3[9] = local_20;
        return;
      }
      *(undefined8 *)(param_3 + 0xc) = *(undefined8 *)(lVar3 + 0x18);
      param_3[9] = *(short *)(lVar3 + 0x20);
      *(short **)(lVar3 + 0x18) = param_3;
      *(short *)(lVar3 + 0x20) = param_3[8];
      goto LAB_1007e8492;
    }
    *(undefined8 *)(param_3 + 0xc) = *(undefined8 *)(puVar2 + 0xc);
    param_3[9] = *(short *)(*(long *)(param_1 + 0x20) + 0x12);
    *(short **)(*(long *)(param_1 + 0x20) + 0x18) = param_3;
    uVar6 = param_3[8];
    puVar8 = *(ushort **)(param_1 + 0x20);
  }
  puVar8[9] = uVar6;
  if (lVar3 == 0) {
    return;
  }
LAB_1007e8492:
  local_48 = 0;
  uStack_40 = 0;
  local_49 = 0;
  bVar5 = FUN_1007d2a50(param_3,&local_48,&local_49);
  if (*(long *)(param_1 + 0x60) != 0) {
    if ((int)local_48 <= *(int *)((long)param_2 + 0xc)) {
      local_48._0_4_ = *(int *)((long)param_2 + 0xc);
    }
    if ((int)local_48 < local_48._4_4_) {
      local_48._0_4_ = local_48._4_4_;
    }
    *(int *)((long)param_2 + 0xc) = (int)local_48;
    *(int *)(param_2 + 2) = (int)param_2[2] + local_48._4_4_;
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + (int)uStack_40;
    *(int *)(param_2 + 3) = (int)param_2[3] + uStack_40._4_4_;
    lVar3 = *(long *)(param_1 + 0x60);
    *(short *)(lVar3 + 0x24) = *(short *)(lVar3 + 0x24) + (short)uStack_40;
    *(int *)(lVar3 + 0x2c) = uStack_40._4_4_ + *(int *)(lVar3 + 0x2c);
    *(int *)(lVar3 + 0x28) = local_48._4_4_ + *(int *)(lVar3 + 0x28);
    iVar7 = *(int *)(*(long *)(param_1 + 0x60) + 0x28);
    if (iVar7 <= *(int *)((long)param_2 + 0xc)) {
      iVar7 = *(int *)((long)param_2 + 0xc);
    }
    *(int *)((long)param_2 + 0xc) = iVar7;
  }
  uVar6 = *(ushort *)
           (&DAT_100b45740 +
           ((ulong)((*(byte *)(*(long *)(param_1 + 0x30) + 0x132) |
                    *(byte *)(*(long *)(param_1 + 0x28) + 0x132)) & local_49) & 7) * 2);
  *(uint *)(param_2 + 2) = (int)param_2[2] - (uint)uVar6;
  piVar1 = (int *)(*(long *)(param_1 + 0x60) + 0x28);
  *piVar1 = *piVar1 - (uint)uVar6;
  lVar3 = *(long *)(param_1 + 0x60);
  if (lVar3 != 0) {
    *(byte *)(lVar3 + 0x22) = *(byte *)(lVar3 + 0x22) | bVar5;
  }
  return;
}

