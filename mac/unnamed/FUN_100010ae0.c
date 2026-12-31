// FUN_100010ae0  macOS 0x100010ae0

undefined8
FUN_100010ae0(float *param_1,uint *param_2,float *param_3,float *param_4,undefined1 param_5)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  char cVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  int iVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  undefined8 uVar12;
  float *pfVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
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
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pfVar9 = param_1 + 0x18;
  pfVar10 = param_1 + 8;
  pfVar11 = param_1 + 0xc;
  pfVar1 = param_1 + 0x1c;
LAB_100010b54:
  uVar12 = 1;
  pfVar7 = pfVar10;
  pfVar13 = pfVar9;
  switch(*param_2 << 3 | (uint)*param_3) {
  case 9:
LAB_100011357:
    *param_4 = param_1[8] - param_1[0x18];
    param_4[1] = param_1[9] - param_1[0x19];
    param_4[2] = param_1[10] - param_1[0x1a];
    param_4[3] = param_1[0xb] - param_1[0x1b];
LAB_100012493:
    param_1[4] = *param_3;
    uVar12 = 0;
    goto switchD_100010b81_caseD_d;
  case 10:
    goto switchD_100010b81_caseD_a;
  case 0xb:
    goto switchD_100010b81_caseD_b;
  case 0xc:
    local_58 = 0x3f800000;
    local_68 = *(undefined8 *)pfVar10;
    uStack_60 = *(undefined8 *)(param_1 + 10);
    pfVar7 = pfVar9;
    break;
  default:
    goto switchD_100010b81_caseD_d;
  case 0x11:
    goto switchD_100010b81_caseD_11;
  case 0x12:
    goto switchD_100010b81_caseD_12;
  case 0x13:
    pfVar7 = pfVar9;
    pfVar13 = pfVar10;
  case 0x1a:
    iVar6 = FUN_100012640(param_1,pfVar13,pfVar7,param_1[4] == 2.8026e-45,param_4);
    if (iVar6 == 1) goto switchD_100010b81_caseD_d;
    if (iVar6 == 0) {
      if (*param_2 == 2) {
        *param_2 = 1;
      }
      else {
        *param_3 = 1.4013e-45;
      }
      goto LAB_100012493;
    }
    if (iVar6 != 2) goto LAB_100012493;
    *param_2 = 2;
    *param_3 = 2.8026e-45;
switchD_100010b81_caseD_12:
    fVar22 = param_1[0xb];
    auVar5 = *(undefined1 (*) [16])(param_1 + 8);
    fVar23 = param_1[0xf];
    auVar2 = *(undefined1 (*) [16])(param_1 + 0x18);
    fVar33 = param_1[0x1c];
    fVar20 = param_1[0x1d];
    fVar35 = param_1[0x1e];
    fVar28 = param_1[0xc] - *(float *)*(undefined1 (*) [16])(param_1 + 8);
    fVar30 = param_1[0xd] - param_1[9];
    fVar31 = param_1[0xe] - param_1[10];
    fVar29 = auVar2._0_4_;
    fVar19 = auVar2._4_4_;
    fVar43 = fVar20 - fVar19;
    fVar34 = auVar2._8_4_;
    fVar24 = fVar35 - fVar34;
    fVar42 = fVar30 * fVar24 - fVar31 * fVar43;
    fVar38 = fVar33 - fVar29;
    fVar40 = fVar31 * fVar38 - fVar28 * fVar24;
    fVar26 = fVar28 * fVar43 - fVar30 * fVar38;
    fVar46 = fVar31 * fVar40 - fVar30 * fVar26;
    fVar27 = fVar28 * fVar26 - fVar31 * fVar42;
    fVar25 = fVar30 * fVar42 - fVar28 * fVar40;
    fVar37 = fVar40 * fVar24 - fVar43 * fVar26;
    fVar41 = fVar38 * fVar26 - fVar24 * fVar42;
    fVar21 = fVar43 * fVar42 - fVar38 * fVar40;
    fVar32 = auVar5._0_4_;
    fVar44 = fVar32 - fVar29;
    fVar45 = auVar5._4_4_;
    fVar39 = auVar5._8_4_;
    fVar17 = fVar45 - fVar19;
    fVar18 = fVar39 - fVar34;
    fVar36 = fVar21 * fVar18 + fVar41 * fVar17 + fVar37 * fVar44;
    fVar37 = fVar21 * (fVar34 - param_1[0xe]) +
             fVar41 * (fVar19 - param_1[0xd]) + fVar37 * (fVar29 - param_1[0xc]);
    *param_4 = fVar42;
    param_4[1] = fVar40;
    param_4[2] = fVar26;
    param_4[3] = 0.0;
    switch((0.0 < fVar25 * (fVar35 - fVar39) +
                  fVar27 * (fVar20 - fVar45) + fVar46 * (fVar33 - fVar32)) << 3 |
           (0.0 < fVar25 * fVar18 + fVar27 * fVar17 + fVar46 * fVar44) << 2 |
           (0.0 < fVar37) * '\x02' | 0.0 < fVar36) {
    case '\a':
      *(undefined8 *)pfVar9 = *(undefined8 *)pfVar1;
      *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_1 + 0x1e);
    case '\v':
      *param_3 = 1.4013e-45;
      goto switchD_100010b81_caseD_11;
    default:
      fVar35 = (fVar34 - fVar39) * fVar31 + (fVar19 - fVar45) * fVar30 + (fVar29 - fVar32) * fVar28;
      fVar27 = (fVar34 - fVar39) * fVar24 + (fVar19 - fVar45) * fVar43 + (fVar29 - fVar32) * fVar38;
      fVar33 = fVar31 * fVar31 + fVar30 * fVar30 + fVar28 * fVar28;
      fVar20 = fVar31 * fVar24 + fVar30 * fVar43 + fVar28 * fVar38;
      fVar34 = fVar24 * fVar24 + fVar43 * fVar43 + fVar38 * fVar38;
      local_4c = fVar33 * fVar34 - fVar20 * fVar20;
      if (local_4c <= 1.1920929e-07) {
        local_4c = 1.1920929e-07;
      }
      fVar36 = (float)((int)((int)local_4c + 0x7f800000U ^ (uint)local_4c) >> 0x1f &
                      0x7f000000U - (int)local_4c);
      fVar36 = (2.0 - local_4c * fVar36) * fVar36;
      fVar36 = (2.0 - local_4c * fVar36) * fVar36;
      fVar37 = (float)((int)((int)fVar34 + 0x7f800000U ^ (uint)fVar34) >> 0x1f &
                      0x7f000000U - (int)fVar34);
      fVar37 = (2.0 - fVar34 * fVar37) * fVar37;
      fVar37 = (2.0 - fVar34 * fVar37) * fVar37;
      fVar37 = (2.0 - fVar34 * fVar37) * fVar37;
      fVar24 = (float)((int)((int)fVar33 + 0x7f800000U ^ (uint)fVar33) >> 0x1f &
                      0x7f000000U - (int)fVar33);
      fVar24 = (2.0 - fVar33 * fVar24) * fVar24;
      fVar24 = (2.0 - fVar33 * fVar24) * fVar24;
      fVar24 = (2.0 - fVar33 * fVar24) * fVar24;
      local_50 = fVar34 * fVar35 - fVar20 * fVar27;
      pfVar7 = &local_50;
      if (local_4c <= local_50) {
        pfVar7 = &local_4c;
      }
      fVar33 = 0.0;
      if (0.0 <= *pfVar7) {
        fVar33 = *pfVar7;
      }
      local_50 = fVar33 * (2.0 - local_4c * fVar36) * fVar36;
      local_54 = 1.0;
      pfVar7 = &local_54;
      if (1.1920929e-07 < local_4c) {
        pfVar7 = &local_50;
      }
      fVar33 = fVar20 * fVar37 * *pfVar7 - fVar27 * fVar37;
      if (1.0 <= fVar33) {
        fVar33 = 1.0;
      }
      fVar27 = 0.0;
      if (0.0 <= fVar33) {
        fVar27 = fVar33;
      }
      local_50 = fVar24 * fVar35 + fVar20 * fVar24 * fVar27;
      local_48 = CONCAT44(local_48._4_4_,0x3f800000);
      pfVar7 = &local_50;
      if (1.0 <= local_50) {
        pfVar7 = (float *)&local_48;
      }
      fVar33 = 0.0;
      if (0.0 <= *pfVar7) {
        fVar33 = *pfVar7;
      }
      param_1[0x2c] = fVar32 + fVar28 * fVar33;
      param_1[0x2d] = fVar45 + fVar30 * fVar33;
      param_1[0x2e] = fVar39 + fVar31 * fVar33;
      param_1[0x2f] = auVar5._12_4_ + (fVar23 - fVar22) * fVar33;
      if (fVar27 != 0.0 && (fVar27 != 1.0 && (fVar33 != 0.0 && fVar33 != 1.0))) {
        fVar33 = *param_4;
        uVar12 = *(undefined8 *)param_4;
        if ((int)(fVar18 * param_4[2] + fVar17 * param_4[1] + fVar44 * fVar33) < 0) {
          *param_4 = -fVar33;
          param_4[1] = -(float)((ulong)uVar12 >> 0x20);
          param_4[2] = -param_4[2];
          param_4[3] = -param_4[3];
        }
        else {
          *param_4 = fVar33;
        }
        goto LAB_100012493;
      }
      if ((fVar33 != 1.0) || (NAN(fVar33))) {
        if ((fVar33 == 0.0) && (!NAN(fVar33))) goto LAB_100011287;
      }
      else {
        *(undefined8 *)pfVar10 = *(undefined8 *)pfVar11;
        *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 0xe);
LAB_100011287:
        *param_2 = 1;
      }
      if ((fVar27 != 1.0) || (NAN(fVar27))) {
        if ((fVar27 == 0.0) && (!NAN(fVar27))) {
          *param_3 = 1.4013e-45;
        }
      }
      else {
        *(undefined8 *)pfVar9 = *(undefined8 *)pfVar1;
        *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_1 + 0x1e);
        *param_3 = 1.4013e-45;
      }
      break;
    case '\r':
      *(undefined8 *)pfVar10 = *(undefined8 *)pfVar11;
      *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 0xe);
    case '\x0e':
      *param_2 = 1;
      goto switchD_100010b81_caseD_a;
    case '\x0f':
      fVar37 = fVar37 + fVar36;
      fVar33 = (float)((int)((int)fVar37 + 0x7f800000U ^ (uint)fVar37) >> 0x1f &
                      0x7f000000U - (int)fVar37);
      fVar33 = (2.0 - fVar37 * fVar33) * fVar33;
      fVar33 = (2.0 - fVar37 * fVar33) * fVar33;
      fVar36 = (2.0 - fVar37 * fVar33) * fVar33 * fVar36;
      if ((int)(fVar18 * fVar26 + fVar17 * fVar40 + fVar44 * fVar42) < 0) {
        *param_4 = -fVar42;
        param_4[1] = -fVar40;
        param_4[2] = -fVar26;
        param_4[3] = -0.0;
      }
      else {
        *param_4 = fVar42;
      }
      param_1[0x2c] = fVar32 + fVar36 * fVar28;
      param_1[0x2d] = fVar45 + fVar36 * fVar30;
      param_1[0x2e] = fVar39 + fVar36 * fVar31;
      param_1[0x2f] = auVar5._12_4_ + fVar36 * (fVar23 - fVar22);
      goto LAB_100012493;
    }
    goto LAB_100010b54;
  case 0x19:
    goto switchD_100010b81_caseD_19;
  case 0x21:
    local_58 = 0xbf800000;
    local_68 = *(undefined8 *)pfVar9;
    uStack_60 = *(undefined8 *)(param_1 + 0x1a);
  }
  iVar6 = FUN_100013d40(&local_68,pfVar7,&local_58,param_5);
  if (iVar6 < 0) goto switchD_100010b81_caseD_d;
  uVar12 = *(undefined8 *)(pfVar7 + 0xe);
  *(undefined8 *)(pfVar7 + (long)iVar6 * 4) = *(undefined8 *)(pfVar7 + 0xc);
  *(undefined8 *)(pfVar7 + (long)iVar6 * 4 + 2) = uVar12;
  if (*param_2 == 4) {
    *param_2 = 3;
switchD_100010b81_caseD_19:
    fVar33 = param_1[0x10];
    fVar20 = param_1[0xc];
    fVar35 = param_1[0x11];
    fVar22 = param_1[0xd];
    fVar24 = fVar35 - fVar22;
    fVar23 = param_1[0x12];
    fVar27 = param_1[0xe];
    fVar39 = fVar23 - fVar27;
    fVar28 = param_1[8];
    fVar30 = param_1[9];
    fVar18 = fVar30 - fVar35;
    fVar31 = param_1[10];
    fVar19 = fVar31 - fVar23;
    fVar29 = fVar24 * fVar19 - fVar39 * fVar18;
    fVar41 = fVar33 - fVar20;
    fVar32 = fVar28 - fVar33;
    fVar17 = fVar39 * fVar32 - fVar41 * fVar19;
    fVar34 = param_1[0x18];
    fVar36 = param_1[0x19];
    fVar37 = param_1[0x1a];
    fVar25 = fVar41 * fVar18 - fVar24 * fVar32;
    fVar24 = ((fVar34 - fVar20) * fVar24 - (fVar36 - fVar22) * fVar41) * fVar25 +
             ((fVar37 - fVar27) * fVar41 - fVar39 * (fVar34 - fVar20)) * fVar17 +
             (fVar39 * (fVar36 - fVar22) - fVar24 * (fVar37 - fVar27)) * fVar29;
    fVar35 = ((fVar34 - fVar33) * fVar18 - (fVar36 - fVar35) * fVar32) * fVar25 +
             ((fVar37 - fVar23) * fVar32 - fVar19 * (fVar34 - fVar33)) * fVar17 +
             (fVar19 * (fVar36 - fVar35) - fVar18 * (fVar37 - fVar23)) * fVar29;
    fVar33 = ((fVar34 - fVar28) * (fVar22 - fVar30) - (fVar36 - fVar30) * (fVar20 - fVar28)) *
             fVar25 + ((fVar37 - fVar31) * (fVar20 - fVar28) - (fVar27 - fVar31) * (fVar34 - fVar28)
                      ) * fVar17 +
                      ((fVar27 - fVar31) * (fVar36 - fVar30) - (fVar22 - fVar30) * (fVar37 - fVar31)
                      ) * fVar29;
    uVar14 = (uint)(fVar33 < 0.0) << 2 | (uint)(fVar35 < 0.0) * 2 | (uint)(fVar24 < 0.0);
    if ((uVar14 != 7) ||
       (0.0 <= (fVar31 - fVar37) * fVar25 + (fVar30 - fVar36) * fVar17 + (fVar28 - fVar34) * fVar29)
       ) {
      fVar22 = 0.0;
      fVar20 = fVar35;
    }
    else {
      fVar29 = -fVar29;
      fVar17 = -fVar17;
      fVar25 = -fVar25;
      local_48 = *(undefined8 *)pfVar10;
      uStack_40 = *(undefined8 *)(param_1 + 10);
      *(undefined8 *)pfVar10 = *(undefined8 *)(param_1 + 0xc);
      *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 0xe);
      *(undefined8 *)(param_1 + 0xc) = local_48;
      *(undefined8 *)(param_1 + 0xe) = uStack_40;
      fVar22 = -0.0;
      fVar20 = fVar24;
      fVar24 = fVar35;
    }
    *param_4 = fVar29;
    param_4[1] = fVar17;
    param_4[2] = fVar25;
    param_4[3] = fVar22;
    *param_1 = fVar24;
    param_1[1] = fVar20;
    param_1[2] = fVar33;
    param_1[3] = 0.0;
    if (uVar14 == 7) goto LAB_100012493;
    iVar6 = (int)(char)(&DAT_100af1bf0)[uVar14];
    *param_2 = 2;
    if (iVar6 < 0) {
      if (2 < iVar6 + 8) {
        *param_2 = 1;
        *param_3 = 1.4013e-45;
        goto LAB_100011357;
      }
      uVar12 = *(undefined8 *)(param_1 + 0x12);
      *(undefined8 *)(param_1 + (long)(iVar6 + 8) * 4 + 8) = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + (long)(iVar6 + 8) * 4 + 8 + 2) = uVar12;
    }
    else {
      lVar8 = (long)iVar6;
      uVar16 = (ulong)(char)(&DAT_100af1bf8)[lVar8];
      cVar3 = (&DAT_100af1bfa)[lVar8];
      lVar15 = (long)cVar3;
      fVar33 = param_1[lVar8 * 4 + 8];
      fVar20 = param_1[lVar8 * 4 + 9];
      fVar35 = param_1[0x18];
      fVar22 = param_1[0x19];
      fVar23 = param_1[0x1a];
      fVar27 = param_1[lVar8 * 4 + 10];
      pfVar9 = param_1 + lVar15 * 4 + 8;
      if (0.0 <= (param_1[uVar16 * 4 + 10] - fVar27) * (fVar23 - fVar27) +
                 (param_1[uVar16 * 4 + 9] - fVar20) * (fVar22 - fVar20) +
                 (param_1[uVar16 * 4 + 8] - fVar33) * (fVar35 - fVar33)) {
        uVar12 = *(undefined8 *)(param_1 + 0x12);
        *(undefined8 *)pfVar9 = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(pfVar9 + 2) = uVar12;
      }
      else {
        fVar28 = param_1[lVar15 * 4 + 9];
        fVar30 = param_1[lVar15 * 4 + 10];
        fVar31 = *pfVar9;
        uVar12 = *(undefined8 *)(param_1 + 0x12);
        *(undefined8 *)(param_1 + uVar16 * 4 + 8) = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(param_1 + uVar16 * 4 + 8 + 2) = uVar12;
        if ((fVar23 - fVar27) * (fVar30 - fVar27) +
            (fVar22 - fVar20) * (fVar28 - fVar20) + (fVar35 - fVar33) * (fVar31 - fVar33) < 0.0) {
          if ((int)cVar3 != *param_2) {
            uVar16 = (ulong)(uint)(int)cVar3;
          }
          *param_2 = 1;
          uVar12 = *(undefined8 *)(param_1 + 0xe);
          *(undefined8 *)(param_1 + (long)(int)uVar16 * 4 + 8) = *(undefined8 *)pfVar11;
          *(undefined8 *)(param_1 + (long)(int)uVar16 * 4 + 8 + 2) = uVar12;
          goto LAB_100011357;
        }
      }
    }
switchD_100010b81_caseD_11:
    fVar34 = param_1[0xc] - param_1[8];
    fVar36 = param_1[0xd] - param_1[9];
    fVar37 = param_1[0xe] - param_1[10];
    fVar33 = param_1[0x18];
    fVar20 = param_1[0xc] - fVar33;
    fVar35 = param_1[8] - fVar33;
    fVar27 = param_1[0xd] - param_1[0x19];
    fVar28 = param_1[9] - param_1[0x19];
    fVar22 = param_1[0xe] - param_1[0x1a];
    fVar23 = param_1[10] - param_1[0x1a];
    fVar30 = fVar37 * fVar22 + fVar36 * fVar27 + fVar34 * fVar20;
    fVar31 = fVar37 * fVar23 + fVar36 * fVar28 + fVar34 * fVar35;
    if (0.0 <= fVar30 * fVar31) {
      pfVar9 = param_1 + 0xc;
      bVar4 = 0.0 < fVar30;
      pfVar11 = pfVar9;
      if (bVar4) {
        pfVar11 = pfVar10;
      }
      fVar20 = *pfVar11;
      pfVar11 = pfVar9;
      if (bVar4) {
        pfVar11 = pfVar10;
      }
      fVar35 = pfVar11[1];
      pfVar11 = pfVar9;
      if (bVar4) {
        pfVar11 = pfVar10;
      }
      fVar22 = pfVar11[2];
      if (bVar4) {
        pfVar9 = pfVar10;
      }
      fVar23 = pfVar9[3];
      *param_4 = fVar20 - fVar33;
      param_4[1] = fVar35 - param_1[0x19];
      param_4[2] = fVar22 - param_1[0x1a];
      param_4[3] = fVar23 - param_1[0x1b];
      param_1[8] = fVar20;
      param_1[9] = fVar35;
      param_1[10] = fVar22;
      param_1[0xb] = fVar23;
      *param_2 = 1;
    }
    else {
      fVar24 = fVar37 * fVar37 + fVar36 * fVar36 + fVar34 * fVar34;
      fVar33 = fVar35 * fVar30 - fVar20 * fVar31;
      fVar35 = fVar28 * fVar30 - fVar27 * fVar31;
      fVar20 = fVar23 * fVar30 - fVar22 * fVar31;
      fVar22 = fVar36 * fVar20 - fVar37 * fVar35;
      fVar23 = fVar37 * fVar33 - fVar20 * fVar34;
      fVar20 = fVar35 * fVar34 - fVar33 * fVar36;
      fVar33 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                      0x7f000000U - (int)fVar24);
      fVar33 = (2.0 - fVar24 * fVar33) * fVar33;
      fVar33 = (2.0 - fVar24 * fVar33) * fVar33;
      *param_4 = fVar37 * fVar23 - fVar36 * fVar20;
      param_4[1] = fVar20 * fVar34 - fVar37 * fVar22;
      param_4[2] = fVar22 * fVar36 - fVar23 * fVar34;
      param_4[3] = 0.0;
      *param_4 = fVar33 * *param_4;
      param_4[1] = fVar33 * param_4[1];
      param_4[2] = fVar33 * param_4[2];
      param_4[3] = fVar33 * param_4[3];
      *param_2 = 2;
    }
    goto LAB_100012493;
  }
  *param_3 = 4.2039e-45;
switchD_100010b81_caseD_b:
  fVar33 = param_1[0x20];
  fVar20 = param_1[0x1c];
  fVar35 = param_1[0x21];
  fVar22 = param_1[0x1d];
  fVar26 = fVar35 - fVar22;
  fVar23 = param_1[0x22];
  fVar27 = param_1[0x1e];
  fVar21 = fVar23 - fVar27;
  fVar28 = param_1[0x18];
  fVar30 = param_1[0x19];
  fVar18 = fVar30 - fVar35;
  fVar31 = param_1[0x1a];
  fVar32 = fVar31 - fVar23;
  fVar19 = fVar26 * fVar32 - fVar21 * fVar18;
  fVar29 = fVar33 - fVar20;
  fVar25 = fVar28 - fVar33;
  fVar17 = fVar21 * fVar25 - fVar29 * fVar32;
  fVar34 = param_1[8];
  fVar36 = param_1[9];
  fVar37 = param_1[10];
  fVar24 = fVar29 * fVar18 - fVar26 * fVar25;
  fVar39 = fVar34 - fVar28;
  fVar41 = fVar36 - fVar30;
  fVar42 = fVar37 - fVar31;
  fVar29 = ((fVar34 - fVar20) * fVar26 - (fVar36 - fVar22) * fVar29) * fVar24 +
           ((fVar37 - fVar27) * fVar29 - fVar21 * (fVar34 - fVar20)) * fVar17 +
           (fVar21 * (fVar36 - fVar22) - fVar26 * (fVar37 - fVar27)) * fVar19;
  fVar33 = ((fVar34 - fVar33) * fVar18 - (fVar36 - fVar35) * fVar25) * fVar24 +
           ((fVar37 - fVar23) * fVar25 - fVar32 * (fVar34 - fVar33)) * fVar17 +
           (fVar32 * (fVar36 - fVar35) - fVar18 * (fVar37 - fVar23)) * fVar19;
  fVar20 = ((fVar22 - fVar30) * fVar39 - (fVar20 - fVar28) * fVar41) * fVar24 +
           ((fVar20 - fVar28) * fVar42 - (fVar27 - fVar31) * fVar39) * fVar17 +
           ((fVar27 - fVar31) * fVar41 - (fVar22 - fVar30) * fVar42) * fVar19;
  uVar14 = (uint)(fVar20 < 0.0) << 2 | (uint)(fVar33 < 0.0) * 2 | (uint)(fVar29 < 0.0);
  if ((uVar14 != 7) || (0.0 <= fVar42 * fVar24 + fVar41 * fVar17 + fVar39 * fVar19)) {
    fVar22 = 0.0;
    fVar35 = fVar33;
  }
  else {
    fVar19 = -fVar19;
    fVar17 = -fVar17;
    fVar24 = -fVar24;
    local_48 = *(undefined8 *)pfVar9;
    uStack_40 = *(undefined8 *)(param_1 + 0x1a);
    *(undefined8 *)pfVar9 = *(undefined8 *)(param_1 + 0x1c);
    *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_1 + 0x1e);
    *(undefined8 *)(param_1 + 0x1c) = local_48;
    *(undefined8 *)(param_1 + 0x1e) = uStack_40;
    fVar22 = -0.0;
    fVar35 = fVar29;
    fVar29 = fVar33;
  }
  *param_4 = fVar19;
  param_4[1] = fVar17;
  param_4[2] = fVar24;
  param_4[3] = fVar22;
  *param_1 = fVar29;
  param_1[1] = fVar35;
  param_1[2] = fVar20;
  param_1[3] = 0.0;
  if (uVar14 == 7) goto LAB_100012493;
  iVar6 = (int)(char)(&DAT_100af1bf0)[uVar14];
  *param_3 = 2.8026e-45;
  if (iVar6 < 0) {
    if (2 < iVar6 + 8) {
      *param_2 = 1;
      *param_3 = 1.4013e-45;
      goto LAB_100011357;
    }
    uVar12 = *(undefined8 *)(param_1 + 0x22);
    *(undefined8 *)(param_1 + (long)(iVar6 + 8) * 4 + 0x18) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + (long)(iVar6 + 8) * 4 + 0x18 + 2) = uVar12;
  }
  else {
    lVar8 = (long)iVar6;
    uVar16 = (ulong)(char)(&DAT_100af1bf8)[lVar8];
    cVar3 = (&DAT_100af1bfa)[lVar8];
    lVar15 = (long)cVar3;
    fVar33 = param_1[lVar8 * 4 + 0x18];
    fVar20 = param_1[lVar8 * 4 + 0x19];
    fVar35 = param_1[8];
    fVar22 = param_1[9];
    fVar23 = param_1[10];
    fVar27 = param_1[lVar8 * 4 + 0x1a];
    pfVar10 = param_1 + lVar15 * 4 + 0x18;
    if (0.0 <= (param_1[uVar16 * 4 + 0x1a] - fVar27) * (fVar23 - fVar27) +
               (param_1[uVar16 * 4 + 0x19] - fVar20) * (fVar22 - fVar20) +
               (param_1[uVar16 * 4 + 0x18] - fVar33) * (fVar35 - fVar33)) {
      uVar12 = *(undefined8 *)(param_1 + 0x22);
      *(undefined8 *)pfVar10 = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 *)(pfVar10 + 2) = uVar12;
    }
    else {
      fVar28 = param_1[lVar15 * 4 + 0x19];
      fVar30 = param_1[lVar15 * 4 + 0x1a];
      fVar31 = *pfVar10;
      uVar12 = *(undefined8 *)(param_1 + 0x22);
      *(undefined8 *)(param_1 + uVar16 * 4 + 0x18) = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 *)(param_1 + uVar16 * 4 + 0x18 + 2) = uVar12;
      if ((fVar23 - fVar27) * (fVar30 - fVar27) +
          (fVar22 - fVar20) * (fVar28 - fVar20) + (fVar35 - fVar33) * (fVar31 - fVar33) < 0.0) {
        if ((float)(int)cVar3 != *param_3) {
          uVar16 = (ulong)(uint)(int)cVar3;
        }
        *param_3 = 1.4013e-45;
        uVar12 = *(undefined8 *)(param_1 + 0x1e);
        *(undefined8 *)(param_1 + (long)(int)uVar16 * 4 + 0x18) = *(undefined8 *)pfVar1;
        *(undefined8 *)(param_1 + (long)(int)uVar16 * 4 + 0x18 + 2) = uVar12;
        goto LAB_100011357;
      }
    }
  }
switchD_100010b81_caseD_a:
  fVar34 = param_1[0x1c] - param_1[0x18];
  fVar36 = param_1[0x1d] - param_1[0x19];
  fVar37 = param_1[0x1e] - param_1[0x1a];
  fVar33 = param_1[8];
  fVar20 = param_1[0x1c] - fVar33;
  fVar35 = param_1[0x18] - fVar33;
  fVar22 = param_1[0x1d] - param_1[9];
  fVar23 = param_1[0x19] - param_1[9];
  fVar27 = param_1[0x1e] - param_1[10];
  fVar28 = param_1[0x1a] - param_1[10];
  fVar30 = fVar37 * fVar27 + fVar36 * fVar22 + fVar34 * fVar20;
  fVar31 = fVar37 * fVar28 + fVar36 * fVar23 + fVar34 * fVar35;
  if (0.0 <= fVar30 * fVar31) {
    pfVar10 = param_1 + 0x1c;
    bVar4 = 0.0 < fVar30;
    pfVar11 = pfVar10;
    if (bVar4) {
      pfVar11 = pfVar9;
    }
    fVar20 = *pfVar11;
    pfVar11 = pfVar10;
    if (bVar4) {
      pfVar11 = pfVar9;
    }
    fVar35 = pfVar11[1];
    pfVar11 = pfVar10;
    if (bVar4) {
      pfVar11 = pfVar9;
    }
    fVar22 = pfVar11[2];
    if (bVar4) {
      pfVar10 = pfVar9;
    }
    fVar23 = pfVar10[3];
    *param_4 = fVar33 - fVar20;
    param_4[1] = param_1[9] - fVar35;
    param_4[2] = param_1[10] - fVar22;
    param_4[3] = param_1[0xb] - fVar23;
    param_1[0x18] = fVar20;
    param_1[0x19] = fVar35;
    param_1[0x1a] = fVar22;
    param_1[0x1b] = fVar23;
    fVar33 = 1.4013e-45;
  }
  else {
    fVar24 = fVar37 * fVar37 + fVar36 * fVar36 + fVar34 * fVar34;
    fVar33 = fVar35 * fVar30 - fVar20 * fVar31;
    fVar35 = fVar23 * fVar30 - fVar22 * fVar31;
    fVar20 = fVar28 * fVar30 - fVar27 * fVar31;
    fVar22 = fVar36 * fVar20 - fVar37 * fVar35;
    fVar23 = fVar37 * fVar33 - fVar20 * fVar34;
    fVar20 = fVar35 * fVar34 - fVar33 * fVar36;
    fVar33 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                    0x7f000000U - (int)fVar24);
    fVar33 = (2.0 - fVar24 * fVar33) * fVar33;
    fVar33 = (2.0 - fVar24 * fVar33) * fVar33;
    *param_4 = fVar36 * fVar20 - fVar37 * fVar23;
    param_4[1] = fVar37 * fVar22 - fVar20 * fVar34;
    param_4[2] = fVar23 * fVar34 - fVar22 * fVar36;
    param_4[3] = 0.0;
    *param_4 = fVar33 * *param_4;
    param_4[1] = fVar33 * param_4[1];
    param_4[2] = fVar33 * param_4[2];
    param_4[3] = fVar33 * param_4[3];
    fVar33 = 2.8026e-45;
  }
  *param_3 = fVar33;
  goto LAB_100012493;
switchD_100010b81_caseD_d:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar12;
}

