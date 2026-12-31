// hkGskAgentUtil_processCollisionNoTim(hkpAgent3Input const&, hkpAgentEntry*, void*, hkpGskCache&, hkpGskManifold&, hkVector4f&, int, hkpProcessCollisionOutput&)  macOS 0x100748740

void FUN_100748740(long *param_1,ulong param_2,ulong param_3,long param_4,byte *param_5,
                  uint *param_6,uint param_7,ulong *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  ulong *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  byte *pbVar28;
  ushort uVar29;
  int iVar30;
  uint uVar31;
  ulong uVar32;
  float *pfVar33;
  ulong uVar34;
  undefined8 *puVar35;
  uint uVar36;
  byte *local_1d0;
  undefined1 local_1c8 [256];
  undefined8 local_c8;
  undefined8 uStack_c0;
  uint local_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  uint local_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  long *local_70;
  undefined8 local_68;
  long *local_60;
  long *local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_60 = *(long **)*param_1;
  local_58 = *(long **)param_1[1];
  local_70 = param_1 + 6;
  local_68 = ((undefined8 *)*param_1)[2];
  local_50 = *(undefined4 *)(param_1[3] + 0x10);
  *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) & 0xef;
  iVar30 = FUN_100785f80(&local_70,param_4,param_6,&local_48);
  if (iVar30 == 1) {
    if (param_5[2] == 0) {
      return;
    }
    FUN_1007988f0(param_5,param_1[4],param_8[1]);
    return;
  }
  local_88 = *param_6;
  uStack_84 = param_6[1];
  uStack_80 = param_6[2];
  uStack_7c = param_6[3];
  if (*(char *)((long)local_58 + 0xc) == '\x02') {
    iVar30 = (**(code **)(*local_58 + 0x78))
                       (local_58,param_4 + (ulong)*(byte *)(param_4 + 8) * 2,param_4 + 9,&local_48,
                        *(undefined8 *)(param_1[1] + 0x10),local_60,*(undefined8 *)(*param_1 + 0x10)
                        ,&local_88);
LAB_10074897c:
    if (iVar30 == 1) {
      *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) | 0x10;
    }
    else if (iVar30 == 0) {
      FUN_1007988f0(param_5,param_1[4],param_8[1]);
      return;
    }
  }
  else if ((*(char *)((long)local_60 + 0xc) == '\x02') &&
          (*(char *)((long)local_60 + 0x1e) != '\x06')) {
    local_88 = local_88 ^ 0x80000000;
    uStack_84 = uStack_84 ^ 0x80000000;
    uStack_80 = uStack_80 ^ 0x80000000;
    iVar30 = (**(code **)(*local_60 + 0x78))
                       (local_60,param_4,param_4 + 8,&local_48,*(undefined8 *)(*param_1 + 0x10),
                        local_58,*(undefined8 *)(param_1[1] + 0x10),&local_88);
    local_88 = local_88 ^ 0x80000000;
    uStack_84 = uStack_84 ^ 0x80000000;
    uStack_80 = uStack_80 ^ 0x80000000;
    goto LAB_10074897c;
  }
  uVar31 = FUN_1007978c0(param_5,param_4);
  uVar36 = uVar31 & 1;
  param_7 = uVar31 & 2 | param_7;
  puVar5 = (undefined8 *)*param_8;
  bVar4 = param_5[2];
  local_1d0 = param_5;
  if (uVar36 < bVar4) {
    plVar6 = (long *)*param_1;
    plVar7 = (long *)param_1[1];
    local_a0 = *(float *)(param_1[3] + 0x10);
    plVar8 = (long *)*plVar6;
    plVar9 = (long *)*plVar7;
    local_a8 = *(float *)(plVar8 + 3);
    local_a4 = *(float *)(plVar9 + 3);
    local_9c = local_a0 + local_a8 + local_a4;
    local_9c = local_9c * local_9c;
    local_c8 = *(undefined8 *)param_6;
    uStack_c0 = *(undefined8 *)(param_6 + 2);
    local_b8 = local_88;
    uStack_b4 = uStack_84;
    uStack_b0 = uStack_80;
    uStack_ac = uStack_7c;
    if (bVar4 != 0) {
      (**(code **)(*plVar8 + 0x58))(plVar8,param_5 + (ulong)bVar4 * 8 + 4,*param_5,local_1c8);
      pfVar33 = (float *)plVar6[2];
      fVar12 = *pfVar33;
      fVar13 = pfVar33[1];
      fVar14 = pfVar33[2];
      fVar15 = pfVar33[3];
      fVar16 = pfVar33[4];
      fVar17 = pfVar33[5];
      fVar18 = pfVar33[6];
      fVar19 = pfVar33[7];
      fVar20 = pfVar33[8];
      fVar21 = pfVar33[9];
      fVar22 = pfVar33[10];
      fVar23 = pfVar33[0xb];
      fVar24 = pfVar33[0xc];
      fVar25 = pfVar33[0xd];
      fVar26 = pfVar33[0xe];
      fVar27 = pfVar33[0xf];
      uVar34 = (ulong)*param_5;
      pfVar33 = (float *)(local_1c8 + uVar34 * 0x10 + -8);
      uVar32 = uVar34;
      do {
        fVar1 = pfVar33[-2];
        fVar2 = pfVar33[-1];
        fVar3 = *pfVar33;
        pfVar33[-2] = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + fVar24;
        pfVar33[-1] = fVar3 * fVar21 + fVar2 * fVar17 + fVar1 * fVar13 + fVar25;
        *pfVar33 = fVar3 * fVar22 + fVar2 * fVar18 + fVar1 * fVar14 + fVar26;
        pfVar33[1] = fVar3 * fVar23 + fVar2 * fVar19 + fVar1 * fVar15 + fVar27;
        uVar31 = (int)uVar32 - 1;
        uVar32 = (ulong)uVar31;
        pfVar33 = pfVar33 + -4;
      } while (0 < (int)uVar31);
      (**(code **)(*plVar9 + 0x58))
                (plVar9,param_5 + (ulong)bVar4 * 8 + 4 + uVar34 * 2,param_5[1],
                 local_1c8 + uVar34 * 0x10);
      pfVar33 = (float *)plVar7[2];
      fVar12 = *pfVar33;
      fVar13 = pfVar33[1];
      fVar14 = pfVar33[2];
      fVar15 = pfVar33[3];
      fVar16 = pfVar33[4];
      fVar17 = pfVar33[5];
      fVar18 = pfVar33[6];
      fVar19 = pfVar33[7];
      fVar20 = pfVar33[8];
      fVar21 = pfVar33[9];
      fVar22 = pfVar33[10];
      fVar23 = pfVar33[0xb];
      fVar24 = pfVar33[0xc];
      fVar25 = pfVar33[0xd];
      fVar26 = pfVar33[0xe];
      fVar27 = pfVar33[0xf];
      uVar32 = (ulong)param_5[1];
      pfVar33 = (float *)(local_1c8 + (uVar32 + uVar34) * 0x10 + -8);
      do {
        fVar1 = pfVar33[-2];
        fVar2 = pfVar33[-1];
        fVar3 = *pfVar33;
        pfVar33[-2] = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + fVar24;
        pfVar33[-1] = fVar3 * fVar21 + fVar2 * fVar17 + fVar1 * fVar13 + fVar25;
        *pfVar33 = fVar3 * fVar22 + fVar2 * fVar18 + fVar1 * fVar14 + fVar26;
        pfVar33[1] = fVar3 * fVar23 + fVar2 * fVar19 + fVar1 * fVar15 + fVar27;
        uVar31 = (int)uVar32 - 1;
        uVar32 = (ulong)uVar31;
        pfVar33 = pfVar33 + -4;
      } while (0 < (int)uVar31);
      local_98 = 0;
      uStack_90 = 0;
    }
    uVar31 = FUN_1007961a0(local_1d0,local_1c8,uVar36,param_8,param_1[4]);
    param_7 = param_7 | uVar31;
    puVar35 = (undefined8 *)*param_8;
  }
  else {
    puVar35 = puVar5;
  }
  pbVar28 = local_1d0;
  *puVar35 = local_48;
  puVar35[1] = uStack_40;
  puVar35[2] = CONCAT44(uStack_84,local_88);
  puVar35[3] = CONCAT44(uStack_7c,uStack_80);
  *(undefined4 *)((long)puVar35 + 0x24) = 0;
  if (uVar36 == 0) {
    lVar10 = param_1[3];
    pfVar33 = (float *)(*(long *)(lVar10 + 0x70) + 8);
    if ((uint)*(byte *)(param_4 + 9) + (uint)*(byte *)(param_4 + 8) == 4) {
      pfVar33 = (float *)(*(long *)(lVar10 + 0x70) + 4);
    }
    if ((float)param_6[3] <= *pfVar33 && *pfVar33 != (float)param_6[3] || param_7 != 0) {
      iVar30 = FUN_100797ac0(local_1d0,*param_1,param_1[1],lVar10,param_8,param_4,puVar35,puVar5,
                             param_1[4],*(char *)(lVar10 + 0x88) != '\0');
      if (iVar30 == 6) {
        *param_8 = *param_8 - 0x30;
        puVar35 = puVar5;
      }
      else if (iVar30 == 5) {
        puVar35 = puVar5;
      }
      else if (iVar30 == 4) {
        if (*(int *)(puVar35 + 4) == 0xffff) {
          plVar6 = (long *)param_1[4];
          if (((param_8[0x612] == 0) || (param_2 == 0)) || (param_3 == 0)) {
            uVar29 = (**(code **)(*plVar6 + 0x28))
                               (plVar6,*param_1,param_1[1],param_1[3],param_8,param_4,puVar35);
            *(uint *)(puVar35 + 4) = (uint)uVar29;
            if (uVar29 != 0xffff) {
              *(ushort *)(pbVar28 + 6) = uVar29;
              *param_8 = *param_8 + 0x30;
              goto LAB_100748d65;
            }
          }
          else {
            iVar30 = (**(code **)(*plVar6 + 0x30))(plVar6,1);
            if (iVar30 == 0) {
              puVar11 = *(ulong **)param_8[0x612];
              *(ulong **)param_8[0x612] = puVar11 + 3;
              *puVar11 = (ulong)puVar35;
              puVar11[1] = param_2;
              puVar11[2] = param_3;
              *param_8 = *param_8 + 0x30;
              goto LAB_100748d65;
            }
          }
          FUN_100795ef0(pbVar28,0);
          puVar35 = puVar5;
        }
        else {
          *param_8 = *param_8 + 0x30;
        }
      }
      else {
        puVar35 = puVar5 + (long)iVar30 * 6;
      }
    }
  }
  else {
    *(uint *)(puVar35 + 4) = (uint)*(ushort *)(local_1d0 + 6);
    *param_8 = *param_8 + 0x30;
  }
LAB_100748d65:
  if ((param_8[0x612] != 0) && (puVar35 < (undefined8 *)*param_8)) {
    **(ulong **)(param_8[0x612] + 8) = (ulong)puVar35;
    *(long *)(param_8[0x612] + 8) = *(long *)(param_8[0x612] + 8) + 8;
  }
  return;
}

