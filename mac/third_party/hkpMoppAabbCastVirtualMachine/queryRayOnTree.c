// hkpMoppAabbCastVirtualMachine::queryRayOnTree(hkpMoppAabbCastVirtualMachineQueryInt const*, unsigned char const*, hkpMoppAabbCastVirtualMachineQueryFloat*, int)  macOS 0x100798950

void FUN_100798950(long param_1,float *param_2,byte *param_3,float *param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  float *pfVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  code *pcVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  char cVar14;
  long *plVar15;
  void *pvVar16;
  long lVar17;
  long lVar18;
  uint uVar21;
  uint uVar20;
  uint uVar19;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  int iVar26;
  byte *pbVar27;
  byte *pbVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  uint local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  float local_48 [4];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
LAB_1007989b1:
  bVar1 = *param_3;
  bVar2 = param_3[1];
  uVar24 = (ulong)bVar2;
  uVar30 = (uint)bVar2;
  bVar3 = param_3[2];
  uVar22 = (ulong)bVar3;
  bVar4 = param_3[3];
  uVar31 = (ulong)bVar4;
  if (0x70 < bVar1) {
switchD_1007989d6_caseD_e:
    pcVar9 = (code *)swi(3);
    (*pcVar9)();
    return;
  }
  pbVar27 = param_3 + 2;
  pbVar28 = param_3 + 3;
  uVar25 = (uint)bVar1;
  fVar32 = (float)(uint)bVar2;
  uVar23 = (uint)bVar2;
  uVar19 = (uint)bVar3;
  uVar20 = (uint)bVar3;
  uVar21 = (uint)bVar3;
  uVar29 = (uint)bVar4;
  switch(bVar1) {
  case 0:
    goto switchD_1007989d6_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    fVar35 = (float)bVar2;
    fVar36 = (float)bVar3;
    fVar34 = (float)bVar4;
    iVar26 = 1 << (bVar1 & 0x1f);
    fVar32 = (float)iVar26;
    *param_4 = *param_4 - fVar35;
    param_4[1] = param_4[1] - fVar36;
    param_4[2] = param_4[2] - fVar34;
    param_4[4] = param_4[4] - fVar35;
    param_4[5] = param_4[5] - fVar36;
    param_4[6] = param_4[6] - fVar34;
    fVar37 = (float)iVar26;
    fVar38 = (float)iVar26;
    fVar39 = (float)iVar26;
    fVar40 = (float)iVar26;
    *param_4 = *param_4 * fVar37;
    param_4[1] = param_4[1] * fVar38;
    param_4[2] = param_4[2] * fVar39;
    param_4[3] = param_4[3] * fVar40;
    param_4[4] = param_4[4] * fVar37;
    param_4[5] = param_4[5] * fVar38;
    param_4[6] = param_4[6] * fVar39;
    param_4[7] = param_4[7] * fVar40;
    fVar35 = fVar35 + *param_2;
    local_78 = CONCAT44(local_78._4_4_,fVar35);
    local_78 = CONCAT44(fVar36 + param_2[1],fVar35);
    uStack_70 = CONCAT44(uStack_70._4_4_,fVar34 + param_2[2]);
    local_78 = CONCAT44(fVar38 * (fVar36 + param_2[1]),fVar37 * fVar35);
    uStack_70 = CONCAT44(fVar40 * (param_2[3] + 0.0),fVar39 * (fVar34 + param_2[2]));
    iVar26 = (uint)bVar1 + (int)param_2[9];
    local_58 = CONCAT44(iVar26,(undefined4)local_58);
    local_50 = CONCAT44(local_50._4_4_,param_2[10] * fVar32);
    local_68 = param_2[4] * fVar32;
    fStack_64 = param_2[5] * fVar32;
    fStack_60 = param_2[6] * fVar32;
    fStack_5c = param_2[7] * fVar32;
    local_58 = CONCAT44(iVar26,fVar32 * param_2[8]);
    local_48[0] = param_2[0xc];
    local_50 = CONCAT44(param_2[0xb],param_2[10] * fVar32);
    param_3 = param_3 + 4;
    param_2 = (float *)&local_78;
    goto LAB_1007989b1;
  case 5:
    param_3 = param_3 + uVar24 + 2;
    goto LAB_1007989b1;
  case 6:
    param_3 = param_3 + (ulong)CONCAT11(bVar2,bVar3) + 3;
    goto LAB_1007989b1;
  case 7:
    param_3 = param_3 + (uVar22 << 8 | uVar24 << 0x10 | uVar31) + 4;
    goto LAB_1007989b1;
  case 8:
    param_3 = param_3 + (uVar31 << 8 | uVar22 << 0x10 | uVar24 << 0x18 | (ulong)param_3[4]) + 5;
    goto LAB_1007989b1;
  case 9:
    if (param_2 != (float *)&local_78) {
      local_78 = *(undefined8 *)param_2;
      uStack_70 = *(undefined8 *)(param_2 + 2);
      local_68 = param_2[4];
      fStack_64 = param_2[5];
      fStack_60 = param_2[6];
      fStack_5c = param_2[7];
      local_48[0] = param_2[0xc];
      local_50 = *(undefined8 *)(param_2 + 10);
      local_58 = *(undefined8 *)(param_2 + 8);
    }
    local_50 = CONCAT44(local_50._4_4_ + uVar23,(undefined4)local_50);
    param_3 = pbVar27;
    param_2 = (float *)&local_78;
    goto LAB_1007989b1;
  case 10:
    if (param_2 != (float *)&local_78) {
      local_78 = *(undefined8 *)param_2;
      uStack_70 = *(undefined8 *)(param_2 + 2);
      local_68 = param_2[4];
      fStack_64 = param_2[5];
      fStack_60 = param_2[6];
      fStack_5c = param_2[7];
      local_48[0] = param_2[0xc];
      local_50 = *(undefined8 *)(param_2 + 10);
      local_58 = *(undefined8 *)(param_2 + 8);
    }
    local_50 = CONCAT44(local_50._4_4_ + (uint)CONCAT11(bVar2,bVar3),(undefined4)local_50);
    param_3 = pbVar28;
    param_2 = (float *)&local_78;
    goto LAB_1007989b1;
  case 0xb:
    if (param_2 != (float *)&local_78) {
      local_78 = *(undefined8 *)param_2;
      uStack_70 = *(undefined8 *)(param_2 + 2);
      local_68 = param_2[4];
      fStack_64 = param_2[5];
      fStack_60 = param_2[6];
      fStack_5c = param_2[7];
      local_48[0] = param_2[0xc];
      local_50 = *(undefined8 *)(param_2 + 10);
      local_58 = *(undefined8 *)(param_2 + 8);
    }
    local_50 = CONCAT44((uint)param_3[4] | (uint)bVar4 << 8 | uVar21 << 0x10 | uVar23 << 0x18,
                        (undefined4)local_50);
    param_3 = param_3 + 5;
    param_2 = (float *)&local_78;
    goto LAB_1007989b1;
  case 0xc:
    param_5 = (uint)CONCAT11(bVar2,bVar3) << 9;
    goto LAB_10079984b;
  case 0xd:
    param_3 = param_3 + 5;
    goto LAB_1007989b1;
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
    goto switchD_1007989d6_caseD_e;
  case 0x10:
  case 0x11:
  case 0x12:
    iVar26 = bVar1 - 0x10;
    fVar36 = (float)uVar21 - param_2[(long)iVar26 + 4];
    fVar35 = (float)uVar23 + param_2[(long)iVar26 + 4];
    fVar32 = param_4[iVar26];
    fVar34 = param_4[(long)iVar26 + 4];
    break;
  case 0x13:
    fVar35 = param_2[5] + param_2[6] + param_2[5] + param_2[6];
    fVar36 = ((float)uVar21 + (float)uVar21) - fVar35;
    fVar35 = fVar35 + (float)uVar23 + (float)uVar23;
    fVar32 = param_4[1];
    fVar34 = param_4[5];
    goto LAB_100799054;
  case 0x14:
    fVar35 = param_2[5] + param_2[6] + param_2[5] + param_2[6];
    fVar36 = ((float)uVar21 + (float)uVar21 + -255.0) - fVar35;
    fVar35 = fVar35 + (float)uVar23 + (float)uVar23 + -255.0;
    fVar32 = param_4[1];
    fVar34 = param_4[5];
    goto LAB_1007990a5;
  case 0x15:
    fVar35 = param_2[4] + param_2[6] + param_2[4] + param_2[6];
    fVar36 = ((float)uVar21 + (float)uVar21) - fVar35;
    fVar35 = fVar35 + (float)uVar23 + (float)uVar23;
    fVar32 = *param_4;
    fVar34 = param_4[4];
LAB_100799054:
    fVar32 = fVar32 + param_4[2];
    goto LAB_100799251;
  case 0x16:
    fVar35 = param_2[4] + param_2[6] + param_2[4] + param_2[6];
    fVar36 = ((float)uVar21 + (float)uVar21 + -255.0) - fVar35;
    fVar35 = fVar35 + (float)uVar23 + (float)uVar23 + -255.0;
    fVar32 = *param_4;
    fVar34 = param_4[4];
LAB_1007990a5:
    fVar32 = fVar32 - param_4[2];
    goto LAB_1007992b3;
  case 0x17:
    fVar35 = param_2[4] + param_2[5] + param_2[4] + param_2[5];
    fVar36 = ((float)uVar21 + (float)uVar21) - fVar35;
    fVar35 = fVar35 + (float)uVar23 + (float)uVar23;
    fVar32 = *param_4 + param_4[1];
    fVar34 = param_4[4] + param_4[5];
    iVar26 = 999;
    break;
  case 0x18:
    fVar35 = param_2[4] + param_2[5] + param_2[4] + param_2[5];
    fVar36 = ((float)uVar21 + (float)uVar21 + -255.0) - fVar35;
    fVar35 = fVar35 + (float)(int)fVar32 + (float)(int)fVar32 + -255.0;
    fVar32 = *param_4 - param_4[1];
    fVar34 = param_4[4] - param_4[5];
    iVar26 = 999;
    break;
  case 0x19:
    fVar36 = (float)uVar21 * 3.0 - param_2[8];
    fVar35 = (float)(int)fVar32 * 3.0 + param_2[8];
    fVar32 = *param_4 + param_4[1] + param_4[2];
    fVar34 = param_4[4] + param_4[5];
    goto LAB_100799251;
  case 0x1a:
    fVar36 = ((float)uVar21 * 3.0 + -255.0) - param_2[8];
    fVar35 = (float)(int)fVar32 * 3.0 + -255.0 + param_2[8];
    fVar32 = (*param_4 + param_4[1]) - param_4[2];
    fVar34 = param_4[4] + param_4[5];
    goto LAB_1007992b3;
  case 0x1b:
    fVar36 = ((float)uVar20 * 3.0 + -255.0) - param_2[8];
    fVar35 = (float)(int)fVar32 * 3.0 + -255.0 + param_2[8];
    fVar32 = (*param_4 - param_4[1]) + param_4[2];
    fVar34 = param_4[4] - param_4[5];
LAB_100799251:
    fVar34 = fVar34 + param_4[6];
    iVar26 = 999;
    break;
  case 0x1c:
    fVar36 = ((float)uVar20 * 3.0 + -510.0) - param_2[8];
    fVar35 = (float)(int)fVar32 * 3.0 + -510.0 + param_2[8];
    fVar32 = (*param_4 - param_4[1]) - param_4[2];
    fVar34 = param_4[4] - param_4[5];
LAB_1007992b3:
    fVar34 = fVar34 - param_4[6];
    iVar26 = 999;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    iVar26 = uVar25 - 0x20;
    fVar36 = (float)uVar23 - param_2[(long)iVar26 + 4];
    fVar35 = (float)uVar23 + 1.0 + param_2[(long)iVar26 + 4];
    fVar32 = param_4[iVar26];
    fVar34 = param_4[(long)iVar26 + 4];
    uVar24 = 0;
    goto LAB_1007992c7;
  case 0x23:
  case 0x24:
  case 0x25:
    iVar26 = uVar25 - 0x23;
    fVar36 = (float)uVar20 - param_2[(long)iVar26 + 4];
    fVar35 = (float)(int)fVar32 + param_2[(long)iVar26 + 4];
    fVar32 = param_4[iVar26];
    fVar34 = param_4[(long)iVar26 + 4];
    uVar24 = (ulong)CONCAT11(bVar4,param_3[4]);
    uVar31 = (ulong)CONCAT11(param_3[5],param_3[6]);
    pbVar28 = param_3 + 7;
    goto LAB_1007992c4;
  case 0x26:
  case 0x27:
  case 0x28:
    iVar26 = uVar25 - 0x26;
    fVar32 = (float)(int)fVar32 - param_2[(long)iVar26 + 4];
    fVar34 = (float)uVar20 + param_2[(long)iVar26 + 4];
    goto LAB_100798d57;
  case 0x29:
  case 0x2a:
  case 0x2b:
    iVar26 = uVar25 - 0x29;
    fVar32 = ((float)(uVar20 << 8 | (int)fVar32 << 0x10 | (uint)bVar4) * *(float *)(param_1 + 0x20)
              * param_2[10] - param_2[iVar26]) - param_2[(long)iVar26 + 4];
    fVar34 = ((float)((uint)param_3[6] | (uint)param_3[5] << 8 | (uint)param_3[4] << 0x10) *
              *(float *)(param_1 + 0x20) * param_2[10] - param_2[iVar26]) +
             param_2[(long)iVar26 + 4];
    pbVar28 = param_3 + 7;
LAB_100798d57:
    fVar36 = param_4[iVar26];
    fVar35 = param_4[(long)iVar26 + 4];
    if (fVar35 <= fVar36) {
      if (fVar36 < fVar32) goto switchD_1007989d6_caseD_0;
      lVar17 = 1;
      fVar37 = fVar35;
    }
    else {
      if (fVar35 < fVar32) goto switchD_1007989d6_caseD_0;
      lVar17 = 0;
      fVar37 = fVar36;
    }
    if (fVar34 < fVar37) goto switchD_1007989d6_caseD_0;
    fVar37 = *param_4;
    fVar38 = param_4[1];
    fVar39 = param_4[2];
    fVar40 = param_4[3];
    fVar10 = param_4[4];
    fVar11 = param_4[5];
    fVar12 = param_4[6];
    fVar13 = param_4[7];
    fVar33 = fVar36 - fVar34;
    if (fVar33 * (fVar35 - fVar34) < 0.0) {
      fVar33 = fVar33 / (fVar33 - (fVar35 - fVar34));
      pfVar5 = param_4 + (ulong)((uint)lVar17 ^ 1) * 4;
      *pfVar5 = fVar33 * (fVar10 - fVar37) + fVar37;
      pfVar5[1] = fVar33 * (fVar11 - fVar38) + fVar38;
      pfVar5[2] = fVar33 * (fVar12 - fVar39) + fVar39;
      pfVar5[3] = fVar33 * (fVar13 - fVar40) + fVar40;
    }
    fVar36 = fVar36 - fVar32;
    param_3 = pbVar28;
    if (fVar36 * (fVar35 - fVar32) < 0.0) {
      fVar36 = fVar36 / (fVar36 - (fVar35 - fVar32));
      pfVar5 = param_4 + lVar17 * 4;
      *pfVar5 = fVar36 * (fVar10 - fVar37) + fVar37;
      pfVar5[1] = fVar36 * (fVar11 - fVar38) + fVar38;
      pfVar5[2] = fVar36 * (fVar12 - fVar39) + fVar39;
      pfVar5[3] = fVar36 * (fVar13 - fVar40) + fVar40;
    }
    goto LAB_1007989b1;
  default:
    uVar30 = bVar1 - 0x30;
  case 0x50:
    goto switchD_1007989d6_caseD_50;
  case 0x51:
    uVar30 = (uint)CONCAT11(bVar2,bVar3);
    goto switchD_1007989d6_caseD_50;
  case 0x52:
    uVar30 = (int)fVar32 << 0x10 | uVar29 | uVar20 << 8;
    goto switchD_1007989d6_caseD_50;
  case 0x53:
    uVar30 = uVar29 << 8 | uVar19 << 0x10 | (int)fVar32 << 0x18 | (uint)param_3[4];
switchD_1007989d6_caseD_50:
    lVar17 = *(long *)(**(long **)(*(long *)(param_1 + 0x40) + 0x40) + 0x58);
    plVar15 = (long *)0x0;
    if (lVar17 != 0) {
      plVar15 = (long *)(lVar17 + 0x18);
    }
    uVar30 = ((int)param_5 >> 9) << 8 & *(uint *)(param_1 + 0x48) | uVar30 + (int)param_2[0xb];
    pvVar16 = _pthread_getspecific(DAT_103b88b88);
    if (*(int *)((long)pvVar16 + 0x10) < 0x200) {
LAB_1007998c1:
      lVar17 = FUN_1008137f0(pvVar16,0x200);
    }
    else {
      lVar17 = *(long *)((long)pvVar16 + 0x18);
      if (*(ulong *)((long)pvVar16 + 0x20) < lVar17 + 0x200U) goto LAB_1007998c1;
      *(ulong *)((long)pvVar16 + 0x18) = lVar17 + 0x200U;
    }
    lVar18 = (**(code **)(*plVar15 + 0x30))(plVar15,uVar30,lVar17);
    lVar6 = *(long *)(param_1 + 0x40);
    plVar7 = *(long **)(*(long *)(lVar6 + 0x30) + 0x18);
    cVar14 = (**(code **)(*plVar7 + 0x38))
                       (plVar7,*(long *)(lVar6 + 0x30),*(undefined8 *)(lVar6 + 0x38),
                        *(undefined8 *)(lVar6 + 0x40),plVar15,uVar30);
    if (cVar14 != '\0') {
      lVar6 = *(long *)(param_1 + 0x40);
      local_80 = *(long *)(lVar6 + 0x40);
      local_88 = *(undefined8 *)(local_80 + 0x10);
      lVar8 = **(long **)(lVar6 + 0x30);
      local_98 = lVar18;
      local_90 = uVar30;
      (**(code **)(lVar8 + 0xc60 +
                  (ulong)*(byte *)((ulong)*(byte *)(lVar18 + 0xc) + 0x2b0 +
                                  (long)*(int *)(param_1 + 0x24) * 0x23 + lVar8) * 0x28))
                (*(undefined8 *)(lVar6 + 0x38),&local_98,*(long **)(lVar6 + 0x30),
                 *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38));
      fVar32 = *(float *)(*(long *)(param_1 + 0x30) + 8);
      fVar34 = *(float *)(param_1 + 0x28);
      if (fVar32 <= *(float *)(param_1 + 0x28)) {
        fVar34 = fVar32;
      }
      *(float *)(param_1 + 0x28) = fVar34;
    }
    pvVar16 = _pthread_getspecific(DAT_103b88b88);
    if (((*(int *)((long)pvVar16 + 0x10) < 0x200) ||
        (lVar17 + 0x200 != *(long *)((long)pvVar16 + 0x18))) ||
       (*(long *)((long)pvVar16 + 0x28) == lVar17)) {
      FUN_100813ba0(pvVar16,lVar17,0x200);
    }
    else {
      *(long *)((long)pvVar16 + 0x18) = lVar17;
    }
    goto switchD_1007989d6_caseD_0;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    local_48[bVar1 - 0x60] = fVar32;
    goto LAB_100798bc0;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    local_48[bVar1 - 100] = (float)(uint)CONCAT11(bVar2,bVar3);
    pbVar27 = pbVar28;
    goto LAB_100798bc0;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    local_48[bVar1 - 0x68] =
         (float)((uint)param_3[4] | uVar29 << 8 | uVar19 << 0x10 | (int)fVar32 << 0x18);
    pbVar27 = param_3 + 5;
LAB_100798bc0:
    fVar32 = local_48[0];
    if (param_2 != (float *)&local_78) {
      local_78 = *(undefined8 *)param_2;
      uStack_70 = *(undefined8 *)(param_2 + 2);
      local_68 = param_2[4];
      fStack_64 = param_2[5];
      fStack_60 = param_2[6];
      fStack_5c = param_2[7];
      local_48[0] = param_2[0xc];
      local_50 = *(undefined8 *)(param_2 + 10);
      local_58 = *(undefined8 *)(param_2 + 8);
    }
    local_48[0] = fVar32;
    param_3 = pbVar27;
    param_2 = (float *)&local_78;
    goto LAB_1007989b1;
  case 0x70:
    param_5 = (uint)param_3[4] | uVar29 << 8 | uVar19 << 0x10 | (int)fVar32 << 0x18;
LAB_10079984b:
    param_3 = (byte *)((long)(int)param_5 + *(long *)(*(long *)(param_1 + 0x18) + 0x20));
    goto LAB_1007989b1;
  }
  pbVar28 = param_3 + 4;
  uVar24 = 0;
LAB_1007992c4:
  uVar22 = uVar31;
LAB_1007992c7:
  if ((fVar36 <= fVar34) || (fVar36 <= fVar32)) {
    param_3 = pbVar28 + uVar22;
    if ((fVar35 < fVar32) && (fVar35 < fVar34)) goto LAB_1007989b1;
    fVar38 = fVar32 - fVar35;
    fVar32 = fVar32 - fVar36;
    fVar37 = fVar34 - fVar35;
    fVar34 = fVar34 - fVar36;
    local_b8 = *(undefined8 *)param_4;
    uStack_b0 = *(undefined8 *)(param_4 + 2);
    local_a8 = *(undefined8 *)(param_4 + 4);
    uStack_a0 = *(undefined8 *)(param_4 + 6);
    if (fVar38 < fVar37) {
      if (fVar38 * fVar37 < 0.0) {
        fVar38 = fVar38 / (fVar38 - fVar37);
        local_a8 = CONCAT44(param_4[1] + (param_4[5] - param_4[1]) * fVar38,
                            (param_4[4] - *param_4) * fVar38 + *param_4);
        uStack_a0 = CONCAT44(param_4[3] + (param_4[7] - param_4[3]) * fVar38,
                             param_4[2] + (param_4[6] - param_4[2]) * fVar38);
      }
      FUN_100798950(param_1,param_2,pbVar28 + uVar24,&local_b8);
      if (fVar32 * fVar34 < 0.0) {
        fVar32 = fVar32 / (fVar32 - fVar34);
        *param_4 = (param_4[4] - *param_4) * fVar32 + *param_4;
        param_4[1] = param_4[1] + (param_4[5] - param_4[1]) * fVar32;
        param_4[2] = param_4[2] + (param_4[6] - param_4[2]) * fVar32;
        param_4[3] = param_4[3] + (param_4[7] - param_4[3]) * fVar32;
      }
      fVar32 = *(float *)(param_1 + 0x28);
      if (fVar32 < *(float *)(param_1 + 0x2c)) {
        *(float *)(param_1 + 0x2c) = fVar32;
        lVar17 = *(long *)(param_1 + 0x18);
        pfVar5 = *(float **)(param_1 + 0x40);
        fVar34 = pfVar5[1];
        fVar35 = pfVar5[5];
        fVar37 = pfVar5[6];
        fVar38 = pfVar5[2];
        fVar39 = pfVar5[7];
        fVar40 = pfVar5[3];
        param_4[4] = ((pfVar5[4] - *pfVar5) * fVar32 + *pfVar5) - *(float *)(lVar17 + 0x10);
        param_4[5] = ((fVar35 - fVar34) * fVar32 + fVar34) - *(float *)(lVar17 + 0x14);
        param_4[6] = ((fVar37 - fVar38) * fVar32 + fVar38) - *(float *)(lVar17 + 0x18);
        param_4[7] = ((fVar39 - fVar40) * fVar32 + fVar40) - *(float *)(lVar17 + 0x1c);
        fVar34 = param_4[4];
        fVar35 = param_4[5];
        fVar37 = param_4[6];
        fVar38 = param_4[7];
        fVar32 = param_2[10];
        param_4[4] = fVar32 * fVar34;
        param_4[5] = fVar32 * fVar35;
        param_4[6] = fVar32 * fVar37;
        param_4[7] = fVar32 * fVar38;
        param_4[4] = fVar32 * fVar34 - *param_2;
        param_4[5] = fVar32 * fVar35 - param_2[1];
        param_4[6] = fVar32 * fVar37 - param_2[2];
        param_4[7] = fVar32 * fVar38 - param_2[3];
        if ((iVar26 < 3) &&
           (param_4[(long)iVar26 + 4] <= fVar36 && fVar36 != param_4[(long)iVar26 + 4])) {
switchD_1007989d6_caseD_0:
          if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
            ___stack_chk_fail();
          }
          return;
        }
      }
      goto LAB_1007989b1;
    }
    if (fVar32 * fVar34 < 0.0) {
      fVar32 = fVar32 / (fVar32 - fVar34);
      local_a8 = CONCAT44(param_4[1] + (param_4[5] - param_4[1]) * fVar32,
                          (param_4[4] - *param_4) * fVar32 + *param_4);
      uStack_a0 = CONCAT44(param_4[3] + (param_4[7] - param_4[3]) * fVar32,
                           param_4[2] + (param_4[6] - param_4[2]) * fVar32);
    }
    FUN_100798950(param_1,param_2,param_3,&local_b8);
    if (fVar38 * fVar37 < 0.0) {
      fVar38 = fVar38 / (fVar38 - fVar37);
      *param_4 = (param_4[4] - *param_4) * fVar38 + *param_4;
      param_4[1] = param_4[1] + (param_4[5] - param_4[1]) * fVar38;
      param_4[2] = param_4[2] + (param_4[6] - param_4[2]) * fVar38;
      param_4[3] = param_4[3] + (param_4[7] - param_4[3]) * fVar38;
    }
    fVar32 = *(float *)(param_1 + 0x28);
    if (fVar32 < *(float *)(param_1 + 0x2c)) {
      *(float *)(param_1 + 0x2c) = fVar32;
      lVar17 = *(long *)(param_1 + 0x18);
      pfVar5 = *(float **)(param_1 + 0x40);
      fVar34 = pfVar5[1];
      fVar36 = pfVar5[5];
      fVar37 = pfVar5[6];
      fVar38 = pfVar5[2];
      fVar39 = pfVar5[7];
      fVar40 = pfVar5[3];
      param_4[4] = ((pfVar5[4] - *pfVar5) * fVar32 + *pfVar5) - *(float *)(lVar17 + 0x10);
      param_4[5] = ((fVar36 - fVar34) * fVar32 + fVar34) - *(float *)(lVar17 + 0x14);
      param_4[6] = ((fVar37 - fVar38) * fVar32 + fVar38) - *(float *)(lVar17 + 0x18);
      param_4[7] = ((fVar39 - fVar40) * fVar32 + fVar40) - *(float *)(lVar17 + 0x1c);
      fVar34 = param_4[4];
      fVar36 = param_4[5];
      fVar37 = param_4[6];
      fVar38 = param_4[7];
      fVar32 = param_2[10];
      param_4[4] = fVar32 * fVar34;
      param_4[5] = fVar32 * fVar36;
      param_4[6] = fVar32 * fVar37;
      param_4[7] = fVar32 * fVar38;
      param_4[4] = fVar32 * fVar34 - *param_2;
      param_4[5] = fVar32 * fVar36 - param_2[1];
      param_4[6] = fVar32 * fVar37 - param_2[2];
      param_4[7] = fVar32 * fVar38 - param_2[3];
      if ((2 < iVar26) || (param_4[(long)iVar26 + 4] <= fVar35)) goto LAB_100799829;
      goto switchD_1007989d6_caseD_0;
    }
  }
LAB_100799829:
  param_3 = pbVar28 + uVar24;
  goto LAB_1007989b1;
}

