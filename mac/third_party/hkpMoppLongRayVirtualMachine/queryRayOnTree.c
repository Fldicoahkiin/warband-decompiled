// hkpMoppLongRayVirtualMachine::queryRayOnTree(hkpMoppLongRayVirtualMachine::QueryInt const*, unsigned char const*, hkpMoppLongRayVirtualMachine::QueryFloat*, int)  macOS 0x100755fd0

void FUN_100755fd0(long param_1,float *param_2,byte *param_3,float *param_4,uint param_5)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined8 *puVar9;
  code *pcVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  void *pvVar22;
  long lVar23;
  long *plVar24;
  uint uVar27;
  uint uVar26;
  uint uVar25;
  uint uVar28;
  uint uVar29;
  int iVar30;
  byte *pbVar31;
  byte *pbVar32;
  ulong uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 local_68;
  undefined8 local_60;
  long *local_50;
  uint local_48;
  undefined8 local_40;
  long local_38;
  
  if (DAT_10144fe6a == '\0') {
    FUN_1007491a0();
    FUN_100748da0(&DAT_10144fe6a);
    if (DAT_10144fe6a == '\0') {
switchD_100756075_caseD_0:
      return;
    }
  }
  local_a0 = param_2;
LAB_100756051:
  bVar5 = *param_3;
  bVar6 = param_3[1];
  uVar33 = (ulong)bVar6;
  uVar18 = (uint)bVar6;
  bVar7 = param_3[2];
  uVar21 = (ulong)bVar7;
  bVar8 = param_3[3];
  uVar19 = (ulong)bVar8;
  if (0x70 < bVar5) {
switchD_100756075_caseD_e:
    pcVar10 = (code *)swi(3);
    (*pcVar10)();
    return;
  }
  pbVar31 = param_3 + 2;
  pbVar32 = param_3 + 3;
  uVar29 = (uint)bVar5;
  uVar28 = (uint)bVar6;
  uVar25 = (uint)bVar7;
  uVar26 = (uint)bVar7;
  uVar27 = (uint)bVar7;
  uVar17 = (uint)bVar8;
  switch(bVar5) {
  case 0:
    goto switchD_100756075_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    fVar38 = (float)bVar6;
    fVar37 = (float)bVar7;
    fVar34 = (float)bVar8;
    iVar30 = 1 << (bVar5 & 0x1f);
    *param_4 = *param_4 - fVar38;
    param_4[1] = param_4[1] - fVar37;
    param_4[2] = param_4[2] - fVar34;
    param_4[4] = param_4[4] - fVar38;
    param_4[5] = param_4[5] - fVar37;
    param_4[6] = param_4[6] - fVar34;
    local_78 = (float)iVar30;
    fStack_74 = (float)iVar30;
    fStack_70 = (float)iVar30;
    fStack_6c = (float)iVar30;
    *param_4 = *param_4 * local_78;
    param_4[1] = param_4[1] * fStack_74;
    param_4[2] = param_4[2] * fStack_70;
    param_4[3] = param_4[3] * fStack_6c;
    param_4[4] = param_4[4] * local_78;
    param_4[5] = param_4[5] * fStack_74;
    param_4[6] = param_4[6] * fStack_70;
    param_4[7] = param_4[7] * fStack_6c;
    local_78 = local_78 * (fVar38 + *local_a0);
    fStack_74 = fStack_74 * (fVar37 + local_a0[1]);
    fStack_70 = fStack_70 * (fVar34 + local_a0[2]);
    fStack_6c = fStack_6c * (local_a0[3] + 0.0);
    local_68 = CONCAT44((float)iVar30 * local_a0[5],(uint)bVar5 + (int)local_a0[4]);
    local_60 = *(undefined8 *)(local_a0 + 6);
    param_3 = param_3 + 4;
    local_a0 = &local_78;
    goto LAB_100756051;
  case 5:
    param_3 = param_3 + uVar33 + 2;
    goto LAB_100756051;
  case 6:
    param_3 = param_3 + (ulong)CONCAT11(bVar6,bVar7) + 3;
    goto LAB_100756051;
  case 7:
    param_3 = param_3 + (uVar21 << 8 | uVar33 << 0x10 | uVar19) + 4;
    goto LAB_100756051;
  case 8:
    param_3 = param_3 + (uVar19 << 8 | uVar21 << 0x10 | uVar33 << 0x18 | (ulong)param_3[4]) + 5;
    goto LAB_100756051;
  case 9:
    if (local_a0 != &local_78) {
      local_78 = *local_a0;
      fStack_74 = local_a0[1];
      fStack_70 = local_a0[2];
      fStack_6c = local_a0[3];
      local_68 = *(undefined8 *)(local_a0 + 4);
      local_60 = *(undefined8 *)(local_a0 + 6);
    }
    local_60 = CONCAT44(local_60._4_4_,(int)local_60 + uVar18);
    param_3 = pbVar31;
    local_a0 = &local_78;
    goto LAB_100756051;
  case 10:
    if (local_a0 != &local_78) {
      local_78 = *local_a0;
      fStack_74 = local_a0[1];
      fStack_70 = local_a0[2];
      fStack_6c = local_a0[3];
      local_68 = *(undefined8 *)(local_a0 + 4);
      local_60 = *(undefined8 *)(local_a0 + 6);
    }
    local_60 = CONCAT44(local_60._4_4_,(int)local_60 + (uint)CONCAT11(bVar6,bVar7));
    param_3 = pbVar32;
    local_a0 = &local_78;
    goto LAB_100756051;
  case 0xb:
    if (local_a0 != &local_78) {
      local_78 = *local_a0;
      fStack_74 = local_a0[1];
      fStack_70 = local_a0[2];
      fStack_6c = local_a0[3];
      local_68 = *(undefined8 *)(local_a0 + 4);
      local_60 = *(undefined8 *)(local_a0 + 6);
    }
    local_60 = CONCAT44(local_60._4_4_,
                        (uint)param_3[4] | (uint)bVar8 << 8 | uVar27 << 0x10 | (uint)bVar6 << 0x18);
    param_3 = param_3 + 5;
    local_a0 = &local_78;
    goto LAB_100756051;
  case 0xc:
    param_5 = (uint)CONCAT11(bVar6,bVar7) << 9;
    goto LAB_100756cd0;
  case 0xd:
    param_3 = param_3 + 5;
    goto LAB_100756051;
  case 0xe:
  case 0xf:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    goto switchD_100756075_caseD_e;
  case 0x10:
  case 0x11:
  case 0x12:
    iVar30 = bVar5 - 0x10;
    fVar38 = (float)bVar6;
    fVar36 = (float)uVar27;
    fVar34 = param_4[iVar30];
    fVar37 = param_4[(long)iVar30 + 4];
    break;
  case 0x13:
    fVar38 = (float)bVar6 + (float)bVar6;
    fVar36 = (float)uVar27 + (float)uVar27;
    fVar34 = param_4[1];
    fVar37 = param_4[5];
    goto LAB_100756571;
  case 0x14:
    fVar38 = (float)bVar6 + (float)bVar6;
    fVar36 = (float)uVar27 + (float)uVar27;
    fVar34 = param_4[1];
    fVar37 = param_4[5];
    goto LAB_1007565a8;
  case 0x15:
    fVar38 = (float)bVar6 + (float)bVar6;
    fVar36 = (float)uVar27 + (float)uVar27;
    fVar34 = *param_4;
    fVar37 = param_4[4];
LAB_100756571:
    fVar34 = fVar34 + param_4[2];
    goto LAB_1007566f3;
  case 0x16:
    fVar38 = (float)bVar6 + (float)bVar6;
    fVar36 = (float)uVar27 + (float)uVar27;
    fVar34 = *param_4;
    fVar37 = param_4[4];
LAB_1007565a8:
    fVar36 = fVar36 + -255.0;
    fVar38 = fVar38 + -255.0;
    fVar34 = fVar34 - param_4[2];
    goto LAB_100756746;
  case 0x17:
    fVar38 = (float)bVar6 + (float)bVar6;
    fVar36 = (float)uVar27 + (float)uVar27;
    fVar34 = *param_4 + param_4[1];
    fVar37 = param_4[4] + param_4[5];
    iVar30 = 999;
    break;
  case 0x18:
    fVar38 = (float)bVar6 + (float)bVar6 + -255.0;
    fVar36 = (float)uVar27 + (float)uVar27 + -255.0;
    fVar34 = *param_4 - param_4[1];
    fVar37 = param_4[4] - param_4[5];
    iVar30 = 999;
    break;
  case 0x19:
    fVar38 = (float)bVar6 * 3.0;
    fVar36 = (float)uVar27 * 3.0;
    fVar34 = *param_4 + param_4[1] + param_4[2];
    fVar37 = param_4[4] + param_4[5];
    goto LAB_1007566f3;
  case 0x1a:
    fVar38 = (float)bVar6 * 3.0 + -255.0;
    fVar36 = (float)uVar27 * 3.0 + -255.0;
    fVar34 = (*param_4 + param_4[1]) - param_4[2];
    fVar37 = param_4[4] + param_4[5];
    goto LAB_100756746;
  case 0x1b:
    fVar38 = (float)bVar6 * 3.0 + -255.0;
    fVar36 = (float)uVar26 * 3.0 + -255.0;
    fVar34 = (*param_4 - param_4[1]) + param_4[2];
    fVar37 = param_4[4] - param_4[5];
LAB_1007566f3:
    fVar37 = fVar37 + param_4[6];
    iVar30 = 999;
    break;
  case 0x1c:
    fVar38 = (float)bVar6 * 3.0 + -510.0;
    fVar36 = (float)uVar26 * 3.0 + -510.0;
    fVar34 = (*param_4 - param_4[1]) - param_4[2];
    fVar37 = param_4[4] - param_4[5];
LAB_100756746:
    fVar37 = fVar37 - param_4[6];
    iVar30 = 999;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    iVar30 = uVar29 - 0x20;
    fVar36 = (float)bVar6;
    fVar38 = fVar36 + 1.0;
    fVar34 = param_4[iVar30];
    fVar37 = param_4[(long)iVar30 + 4];
    uVar33 = 0;
    goto LAB_10075675b;
  case 0x23:
  case 0x24:
  case 0x25:
    iVar30 = uVar29 - 0x23;
    fVar38 = (float)bVar6;
    fVar36 = (float)uVar26;
    fVar34 = param_4[iVar30];
    fVar37 = param_4[(long)iVar30 + 4];
    uVar33 = (ulong)CONCAT11(bVar8,param_3[4]);
    uVar19 = (ulong)CONCAT11(param_3[5],param_3[6]);
    pbVar32 = param_3 + 7;
    goto LAB_100756758;
  case 0x26:
  case 0x27:
  case 0x28:
    iVar30 = uVar29 - 0x26;
    fVar34 = (float)bVar6;
    fVar37 = (float)uVar26;
    goto LAB_100756304;
  case 0x29:
  case 0x2a:
  case 0x2b:
    iVar30 = uVar29 - 0x29;
    fVar34 = (float)(uVar26 << 8 | uVar28 << 0x10 | (uint)bVar8) * *(float *)(param_1 + 0x20) *
             local_a0[5] - local_a0[iVar30];
    fVar37 = (float)((uint)param_3[6] | (uint)param_3[5] << 8 | (uint)param_3[4] << 0x10) *
             *(float *)(param_1 + 0x20) * local_a0[5] - local_a0[iVar30];
    pbVar32 = param_3 + 7;
LAB_100756304:
    fVar38 = param_4[iVar30];
    fVar36 = param_4[(long)iVar30 + 4];
    if (fVar36 <= fVar38) {
      if (fVar38 < fVar34) {
        return;
      }
      lVar20 = 1;
      fVar39 = fVar36;
    }
    else {
      if (fVar36 < fVar34) {
        return;
      }
      lVar20 = 0;
      fVar39 = fVar38;
    }
    if (fVar37 < fVar39) {
      return;
    }
    fVar39 = *param_4;
    fVar40 = param_4[1];
    fVar3 = param_4[2];
    fVar4 = param_4[3];
    fVar11 = param_4[4];
    fVar12 = param_4[5];
    fVar13 = param_4[6];
    fVar14 = param_4[7];
    fVar35 = fVar38 - fVar37;
    if (fVar35 * (fVar36 - fVar37) < 0.0) {
      fVar35 = fVar35 / (fVar35 - (fVar36 - fVar37));
      pfVar2 = param_4 + (ulong)((uint)lVar20 ^ 1) * 4;
      *pfVar2 = fVar35 * (fVar11 - fVar39) + fVar39;
      pfVar2[1] = fVar35 * (fVar12 - fVar40) + fVar40;
      pfVar2[2] = fVar35 * (fVar13 - fVar3) + fVar3;
      pfVar2[3] = fVar35 * (fVar14 - fVar4) + fVar4;
    }
    fVar38 = fVar38 - fVar34;
    param_3 = pbVar32;
    if (fVar38 * (fVar36 - fVar34) < 0.0) {
      fVar38 = fVar38 / (fVar38 - (fVar36 - fVar34));
      pfVar2 = param_4 + lVar20 * 4;
      *pfVar2 = fVar38 * (fVar11 - fVar39) + fVar39;
      pfVar2[1] = fVar38 * (fVar12 - fVar40) + fVar40;
      pfVar2[2] = fVar38 * (fVar13 - fVar3) + fVar3;
      pfVar2[3] = fVar38 * (fVar14 - fVar4) + fVar4;
    }
    goto LAB_100756051;
  default:
    uVar18 = bVar5 - 0x30;
  case 0x50:
    goto switchD_100756075_caseD_50;
  case 0x51:
    uVar18 = (uint)CONCAT11(bVar6,bVar7);
    goto switchD_100756075_caseD_50;
  case 0x52:
    uVar18 = uVar28 << 0x10 | uVar17 | uVar26 << 8;
    goto switchD_100756075_caseD_50;
  case 0x53:
    uVar18 = uVar17 << 8 | uVar25 << 0x10 | uVar28 << 0x18 | (uint)param_3[4];
switchD_100756075_caseD_50:
    uVar18 = ((int)param_5 >> 9) << 8 & *(uint *)(param_1 + 0x98) | uVar18 + (int)local_a0[6];
    lVar20 = param_1 + 0x30;
    puVar9 = *(undefined8 **)(param_1 + 0x58);
    if ((puVar9 != (undefined8 *)0x0) &&
       (cVar16 = (**(code **)*puVar9)(puVar9,lVar20,*(undefined8 *)(param_1 + 0x90),uVar18),
       cVar16 == '\0')) {
      return;
    }
    pvVar22 = _pthread_getspecific(DAT_103b88b88);
    if (0x1ff < *(int *)((long)pvVar22 + 0x10)) {
      lVar23 = *(long *)((long)pvVar22 + 0x18);
      if (lVar23 + 0x200U <= *(ulong *)((long)pvVar22 + 0x20)) {
        *(ulong *)((long)pvVar22 + 0x18) = lVar23 + 0x200U;
        goto LAB_100756d78;
      }
    }
    lVar23 = FUN_1008137f0(pvVar22,0x200);
LAB_100756d78:
    plVar24 = (long *)(**(code **)(**(long **)(param_1 + 0x90) + 0x30))
                                (*(long **)(param_1 + 0x90),uVar18,lVar23);
    if (*(long *)(param_1 + 0x78) == 0) {
      local_38 = *(long *)(param_1 + 0x88);
      local_40 = *(undefined8 *)(local_38 + 0x10);
      local_50 = plVar24;
      local_48 = uVar18;
      (**(code **)(*plVar24 + 0x40))(plVar24,lVar20,&local_50,*(undefined8 *)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(*(long *)(param_1 + 0x80) + 8);
    }
    else {
      piVar1 = (int *)(*(long *)(param_1 + 0x78) + 0x40);
      *piVar1 = *piVar1 + 1;
      cVar16 = (**(code **)(*plVar24 + 0x38))(plVar24,lVar20,*(undefined8 *)(param_1 + 0x78));
      piVar1 = (int *)(*(long *)(param_1 + 0x78) + 0x40);
      *piVar1 = *piVar1 + -1;
      if (cVar16 != '\0') {
        *(undefined1 *)(param_1 + 0x70) = 1;
        lVar20 = *(long *)(param_1 + 0x78);
        *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(lVar20 + 0x10);
        *(uint *)(lVar20 + 0x20 + (long)*(int *)(lVar20 + 0x40) * 4) = uVar18;
      }
    }
    pvVar22 = _pthread_getspecific(DAT_103b88b88);
    if (((*(int *)((long)pvVar22 + 0x10) < 0x200) ||
        (lVar23 + 0x200 != *(long *)((long)pvVar22 + 0x18))) ||
       (*(long *)((long)pvVar22 + 0x28) == lVar23)) {
      FUN_100813ba0(pvVar22,lVar23,0x200);
      return;
    }
    *(long *)((long)pvVar22 + 0x18) = lVar23;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    *(uint *)((long)&local_60 + (ulong)(bVar5 - 0x60) * 4 + 4) = uVar28;
    goto LAB_1007561d0;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    *(uint *)((long)&local_60 + (ulong)(bVar5 - 100) * 4 + 4) = (uint)CONCAT11(bVar6,bVar7);
    pbVar31 = pbVar32;
    goto LAB_1007561d0;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    *(uint *)((long)&local_60 + (ulong)(bVar5 - 0x68) * 4 + 4) =
         (uint)param_3[4] | uVar17 << 8 | uVar25 << 0x10 | uVar28 << 0x18;
    pbVar31 = param_3 + 5;
LAB_1007561d0:
    uVar15 = local_60._4_4_;
    if (local_a0 != &local_78) {
      local_78 = *local_a0;
      fStack_74 = local_a0[1];
      fStack_70 = local_a0[2];
      fStack_6c = local_a0[3];
      local_68 = *(undefined8 *)(local_a0 + 4);
      local_60 = *(undefined8 *)(local_a0 + 6);
    }
    local_60 = CONCAT44(uVar15,(int)local_60);
    param_3 = pbVar31;
    local_a0 = &local_78;
    goto LAB_100756051;
  case 0x70:
    param_5 = (uint)param_3[4] | uVar17 << 8 | uVar25 << 0x10 | uVar28 << 0x18;
LAB_100756cd0:
    param_3 = (byte *)((long)(int)param_5 + *(long *)(*(long *)(param_1 + 0x18) + 0x20));
    goto LAB_100756051;
  }
  pbVar32 = param_3 + 4;
  uVar33 = 0;
LAB_100756758:
  uVar21 = uVar19;
LAB_10075675b:
  if ((fVar36 <= fVar37) || (fVar36 <= fVar34)) {
    param_3 = pbVar32 + uVar21;
    if ((fVar34 <= fVar38) || (fVar37 <= fVar38)) {
      fVar40 = fVar34 - fVar38;
      fVar34 = fVar34 - fVar36;
      fVar39 = fVar37 - fVar38;
      fVar37 = fVar37 - fVar36;
      local_98 = *(undefined8 *)param_4;
      uStack_90 = *(undefined8 *)(param_4 + 2);
      local_88 = *(undefined8 *)(param_4 + 4);
      uStack_80 = *(undefined8 *)(param_4 + 6);
      if (fVar39 <= fVar40) {
        if (fVar34 * fVar37 < 0.0) {
          fVar34 = fVar34 / (fVar34 - fVar37);
          local_88 = CONCAT44(param_4[1] + (param_4[5] - param_4[1]) * fVar34,
                              (param_4[4] - *param_4) * fVar34 + *param_4);
          uStack_80 = CONCAT44(param_4[3] + (param_4[7] - param_4[3]) * fVar34,
                               param_4[2] + (param_4[6] - param_4[2]) * fVar34);
        }
        FUN_100755fd0(param_1,local_a0,param_3,&local_98);
        if (fVar40 * fVar39 < 0.0) {
          fVar40 = fVar40 / (fVar40 - fVar39);
          *param_4 = (param_4[4] - *param_4) * fVar40 + *param_4;
          param_4[1] = param_4[1] + (param_4[5] - param_4[1]) * fVar40;
          param_4[2] = param_4[2] + (param_4[6] - param_4[2]) * fVar40;
          param_4[3] = param_4[3] + (param_4[7] - param_4[3]) * fVar40;
        }
        fVar34 = *(float *)(param_1 + 0x74);
        if (fVar34 < 1.0) {
          fVar37 = *(float *)(param_1 + 0x44);
          fVar36 = *(float *)(param_1 + 0x34);
          fVar39 = *(float *)(param_1 + 0x48);
          fVar40 = *(float *)(param_1 + 0x38);
          fVar3 = *(float *)(param_1 + 0x4c);
          fVar4 = *(float *)(param_1 + 0x3c);
          lVar20 = *(long *)(param_1 + 0x18);
          param_4[4] = ((*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x30)) * fVar34 +
                       *(float *)(param_1 + 0x30)) - *(float *)(lVar20 + 0x10);
          param_4[5] = ((fVar37 - fVar36) * fVar34 + fVar36) - *(float *)(lVar20 + 0x14);
          param_4[6] = ((fVar39 - fVar40) * fVar34 + fVar40) - *(float *)(lVar20 + 0x18);
          param_4[7] = ((fVar3 - fVar4) * fVar34 + fVar4) - *(float *)(lVar20 + 0x1c);
          fVar37 = param_4[4];
          fVar36 = param_4[5];
          fVar39 = param_4[6];
          fVar40 = param_4[7];
          fVar34 = local_a0[5];
          param_4[4] = fVar34 * fVar37;
          param_4[5] = fVar34 * fVar36;
          param_4[6] = fVar34 * fVar39;
          param_4[7] = fVar34 * fVar40;
          param_4[4] = fVar34 * fVar37 - *local_a0;
          param_4[5] = fVar34 * fVar36 - local_a0[1];
          param_4[6] = fVar34 * fVar39 - local_a0[2];
          param_4[7] = fVar34 * fVar40 - local_a0[3];
          if ((iVar30 < 3) && (fVar38 < param_4[(long)iVar30 + 4])) {
            return;
          }
        }
        goto LAB_100756cb0;
      }
      if (fVar40 * fVar39 < 0.0) {
        fVar40 = fVar40 / (fVar40 - fVar39);
        local_88 = CONCAT44(param_4[1] + (param_4[5] - param_4[1]) * fVar40,
                            (param_4[4] - *param_4) * fVar40 + *param_4);
        uStack_80 = CONCAT44(param_4[3] + (param_4[7] - param_4[3]) * fVar40,
                             param_4[2] + (param_4[6] - param_4[2]) * fVar40);
      }
      FUN_100755fd0(param_1,local_a0,pbVar32 + uVar33,&local_98);
      if (fVar34 * fVar37 < 0.0) {
        fVar34 = fVar34 / (fVar34 - fVar37);
        *param_4 = (param_4[4] - *param_4) * fVar34 + *param_4;
        param_4[1] = param_4[1] + (param_4[5] - param_4[1]) * fVar34;
        param_4[2] = param_4[2] + (param_4[6] - param_4[2]) * fVar34;
        param_4[3] = param_4[3] + (param_4[7] - param_4[3]) * fVar34;
      }
      fVar34 = *(float *)(param_1 + 0x74);
      if (fVar34 < 1.0) {
        fVar37 = *(float *)(param_1 + 0x44);
        fVar38 = *(float *)(param_1 + 0x34);
        fVar39 = *(float *)(param_1 + 0x48);
        fVar40 = *(float *)(param_1 + 0x38);
        fVar3 = *(float *)(param_1 + 0x4c);
        fVar4 = *(float *)(param_1 + 0x3c);
        lVar20 = *(long *)(param_1 + 0x18);
        param_4[4] = ((*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x30)) * fVar34 +
                     *(float *)(param_1 + 0x30)) - *(float *)(lVar20 + 0x10);
        param_4[5] = ((fVar37 - fVar38) * fVar34 + fVar38) - *(float *)(lVar20 + 0x14);
        param_4[6] = ((fVar39 - fVar40) * fVar34 + fVar40) - *(float *)(lVar20 + 0x18);
        param_4[7] = ((fVar3 - fVar4) * fVar34 + fVar4) - *(float *)(lVar20 + 0x1c);
        fVar37 = param_4[4];
        fVar38 = param_4[5];
        fVar39 = param_4[6];
        fVar40 = param_4[7];
        fVar34 = local_a0[5];
        param_4[4] = fVar34 * fVar37;
        param_4[5] = fVar34 * fVar38;
        param_4[6] = fVar34 * fVar39;
        param_4[7] = fVar34 * fVar40;
        param_4[4] = fVar34 * fVar37 - *local_a0;
        param_4[5] = fVar34 * fVar38 - local_a0[1];
        param_4[6] = fVar34 * fVar39 - local_a0[2];
        param_4[7] = fVar34 * fVar40 - local_a0[3];
        if ((iVar30 < 3) &&
           (param_4[(long)iVar30 + 4] <= fVar36 && fVar36 != param_4[(long)iVar30 + 4])) {
          return;
        }
      }
    }
  }
  else {
LAB_100756cb0:
    param_3 = pbVar32 + uVar33;
  }
  goto LAB_100756051;
}

