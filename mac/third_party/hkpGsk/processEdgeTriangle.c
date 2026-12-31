// hkpGsk::processEdgeTriangle(hkVector4f*, hkVector4f*, hkPadSpu<int>&, hkPadSpu<int>&, hkBool, hkpGsk::SupportTypes)  macOS 0x100784a60

undefined8
FUN_100784a60(long param_1,float *param_2,float *param_3,int *param_4,int *param_5,char param_6,
             undefined4 param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 local_d8 [32];
  float local_b8;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined1 local_88 [16];
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_48;
  long local_38;
  
  puVar7 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_6 != '\0') {
    pfVar1 = param_3 + 8;
    local_78 = param_3[4] - param_3[8];
    fStack_74 = param_3[5] - param_3[9];
    fStack_70 = param_3[6] - param_3[10];
    fStack_6c = param_3[7] - param_3[0xb];
    fVar13 = *param_3;
    fVar11 = param_3[1];
    fVar5 = param_3[2];
    local_88._0_4_ = fVar13 - param_3[8];
    local_88._4_4_ = fVar11 - param_3[9];
    local_88._8_4_ = fVar5 - param_3[10];
    local_88._12_4_ = param_3[3] - param_3[0xb];
    fVar15 = fStack_74 * local_88._8_4_ - fStack_70 * local_88._4_4_;
    fVar12 = fStack_70 * local_88._0_4_ - local_88._8_4_ * local_78;
    fVar16 = local_88._4_4_ * local_78 - fStack_74 * local_88._0_4_;
    fVar2 = *param_2;
    fVar3 = param_2[1];
    fVar4 = param_2[2];
    fVar14 = (fVar4 - fVar5) * fVar16 + (fVar3 - fVar11) * fVar12 + (fVar2 - fVar13) * fVar15;
    fVar13 = (param_2[6] - fVar5) * fVar16 +
             (param_2[5] - fVar11) * fVar12 + (param_2[4] - fVar13) * fVar15;
    if (fVar14 < 0.0 == fVar13 < 0.0) {
      if (ABS(fVar13) < ABS(fVar14)) {
        uVar10 = *(undefined8 *)param_2;
        uVar6 = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)param_2 = *(undefined8 *)(param_2 + 4);
        *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_2 + 6);
        *(undefined8 *)(param_2 + 4) = uVar10;
        *(undefined8 *)(param_2 + 6) = uVar6;
        local_68 = *(undefined8 *)(param_2 + 0x10);
        uStack_60 = *(undefined8 *)(param_2 + 0x12);
        *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_2 + 0x14);
        *(undefined8 *)(param_2 + 0x12) = *(undefined8 *)(param_2 + 0x16);
        *(undefined8 *)(param_2 + 0x14) = local_68;
        *(undefined8 *)(param_2 + 0x16) = uStack_60;
      }
      iVar8 = FUN_100784640(param_1,param_2,param_3,1);
      if (iVar8 == 7) {
        *param_4 = *param_4 + -1;
        uVar10 = 0;
        goto LAB_10078506e;
      }
    }
    else {
      fVar13 = fVar14 - fVar13;
      fVar11 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                      0x7f000000U - (int)fVar13);
      fVar11 = (2.0 - fVar13 * fVar11) * fVar11;
      fVar11 = (2.0 - fVar13 * fVar11) * fVar11;
      fVar14 = (2.0 - fVar13 * fVar11) * fVar11 * fVar14;
      local_98 = (param_2[4] - fVar2) * fVar14 + fVar2;
      fStack_94 = fVar3 + (param_2[5] - fVar3) * fVar14;
      fStack_90 = fVar4 + (param_2[6] - fVar4) * fVar14;
      fStack_8c = param_2[3] + (param_2[7] - param_2[3]) * fVar14;
      iVar8 = FUN_100784640(param_1,&local_98,param_3,0);
      uVar10 = 1;
      if (iVar8 == 7) goto LAB_10078506e;
    }
    local_a8 = param_2[4] - *param_2;
    fStack_a4 = param_2[5] - param_2[1];
    fStack_a0 = param_2[6] - param_2[2];
    fStack_9c = param_2[7] - param_2[3];
    FUN_100808890(param_2,&local_a8,pfVar1,&local_78,&local_68);
    FUN_100808890(param_2,&local_a8,pfVar1,local_88,local_d8);
    uVar10 = *(undefined8 *)(param_3 + 10);
    *(undefined8 *)(param_3 + (ulong)(local_b8 < local_48) * 4) = *(undefined8 *)pfVar1;
    *(undefined8 *)(param_3 + (ulong)(local_b8 < local_48) * 4 + 2) = uVar10;
    uVar10 = *(undefined8 *)(param_3 + 0x1a);
    *(undefined8 *)(param_3 + ((ulong)(local_b8 < local_48) | 4) * 4) =
         *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(param_3 + ((ulong)(local_b8 < local_48) | 4) * 4 + 2) = uVar10;
    *param_5 = *param_5 + -1;
    uVar10 = 2;
    goto LAB_10078506e;
  }
  fVar2 = *(float *)(param_1 + 0x160);
  fVar3 = *(float *)(param_1 + 0x164);
  fVar4 = *(float *)(param_1 + 0x168);
  fVar13 = *param_2;
  fVar11 = param_2[1];
  fVar5 = param_2[2];
  fVar14 = *(float *)(param_1 + 0x128) * (param_2[6] - param_3[2]) +
           *(float *)(param_1 + 0x124) * (param_2[5] - param_3[1]) +
           *(float *)(param_1 + 0x120) * (param_2[4] - *param_3);
  fVar12 = *(float *)(param_1 + 0x128) * (fVar5 - param_3[2]) +
           *(float *)(param_1 + 0x124) * (fVar11 - param_3[1]) +
           *(float *)(param_1 + 0x120) * (fVar13 - *param_3);
  if (fVar14 * fVar12 < 0.0) {
    fVar14 = fVar12 - fVar14;
    fVar15 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                    0x7f000000U - (int)fVar14);
    fVar15 = (2.0 - fVar14 * fVar15) * fVar15;
    fVar15 = (2.0 - fVar14 * fVar15) * fVar15;
    fVar12 = (2.0 - fVar14 * fVar15) * fVar15 * fVar12;
    local_e8 = (param_2[4] - fVar13) * fVar12 + fVar13;
    fStack_e4 = fVar11 + (param_2[5] - fVar11) * fVar12;
    fStack_e0 = fVar5 + (param_2[6] - fVar5) * fVar12;
    fStack_dc = param_2[3] + (param_2[7] - param_2[3]) * fVar12;
    iVar8 = FUN_100784640(param_1,&local_e8,param_3,0);
    uVar10 = 1;
    if (iVar8 == 7) goto LAB_10078506e;
  }
  uVar9 = FUN_100784640(param_1,param_2 + 4,param_3,0);
  switch(uVar9) {
  case 1:
    if (fVar4 * ((float)*(undefined8 *)(param_1 + 0x164) - fVar3) <=
        fVar3 * ((float)((ulong)*(undefined8 *)(param_1 + 0x164) >> 0x20) - fVar4))
    goto switchD_100784e80_caseD_5;
    break;
  case 2:
    if ((*(float *)(param_1 + 0x160) - fVar2) * fVar4 <
        (*(float *)(param_1 + 0x168) - fVar4) * fVar2) goto switchD_100784e80_caseD_6;
    break;
  case 3:
    break;
  case 4:
    if (fVar3 * ((float)*(undefined8 *)(param_1 + 0x160) - fVar2) <=
        fVar2 * ((float)((ulong)*(undefined8 *)(param_1 + 0x160) >> 0x20) - fVar3))
    goto switchD_100784e80_caseD_6;
  case 5:
switchD_100784e80_caseD_5:
    *param_5 = *param_5 + -1;
    *(undefined8 *)(param_3 + 4) = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(param_3 + 6) = *(undefined8 *)(param_3 + 10);
    *(undefined8 *)(param_3 + 0x14) = *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(param_3 + 0x16) = *(undefined8 *)(param_3 + 0x1a);
    goto LAB_100785066;
  default:
switchD_100784e80_caseD_6:
    *param_5 = *param_5 + -1;
    *(undefined8 *)param_3 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_3 + 10);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(param_3 + 0x12) = *(undefined8 *)(param_3 + 0x1a);
    goto LAB_100785066;
  case 7:
    *param_4 = *param_4 + -1;
    *(undefined8 *)param_2 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_2 + 0x12) = *(undefined8 *)(param_2 + 0x16);
    *(undefined4 *)(param_1 + 0x174) = param_7;
    uVar10 = 0;
    goto LAB_10078506e;
  }
  *param_5 = *param_5 + -1;
LAB_100785066:
  uVar10 = 2;
LAB_10078506e:
  if (*(long *)puVar7 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar10;
}

