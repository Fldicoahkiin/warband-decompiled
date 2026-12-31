// Agent::become_dead(int const&, unsigned int const&, int const&, int const&, int const&, int, rglVec3 const&, int)  Windows 0x4bb310

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004bb310(int param_1,float *param_2,float *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,int param_7,undefined4 *param_8,int param_9)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  float fVar11;
  float10 fVar12;
  float *pfVar13;
  undefined4 uVar14;
  undefined1 local_1299;
  float local_1298;
  float local_1294;
  int local_1290;
  undefined4 local_128c;
  undefined4 local_1288;
  float local_1284;
  int local_1280;
  int local_127c;
  undefined4 local_1278 [36];
  undefined1 local_11e8 [144];
  undefined1 local_1158 [3888];
  undefined1 local_228 [548];
  undefined4 uStack_4;
  
  uStack_4 = 0x4bb31a;
  local_1284 = *param_2;
  if (-1 < (int)local_1284) {
    iVar5 = ((uint)local_1284 & 0xf) * 0x6200 +
            *(int *)(*(int *)(DAT_008b829c + 0x20) + ((uint)local_1284 >> 4) * 4);
    if (*(int *)(iVar5 + 0x28) == 1) {
      fVar11 = *(float *)(iVar5 + 0x118);
      if (((-1 < (int)fVar11) && ((int)fVar11 < *(int *)(DAT_008b829c + 8))) &&
         (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + ((uint)fVar11 >> 4) * 4) + 4 +
                  ((uint)fVar11 & 0xf) * 0x6200) != 0)) {
        local_1284 = fVar11;
      }
    }
  }
  if (*(char *)(param_1 + 0x6008) != '\0') {
    FUN_004b3d90();
    return;
  }
  if ((*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) && (*(int *)(param_1 + 0x24) != -1))
  {
    *(undefined4 *)(param_1 + 400) = (&DAT_008b84c8)[*(int *)(param_1 + 0x188) * 2];
    *(undefined4 *)(param_1 + 0x194) = (&DAT_008b84cc)[*(int *)(param_1 + 0x188) * 2];
    local_1298 = -NAN;
    FUN_004b5580();
    _DAT_01d9a1c0 = 0xbf800000;
  }
  else {
    *(undefined4 *)(param_1 + 400) = (&DAT_008b84c8)[*(int *)(param_1 + 0x188) * 2];
    *(undefined4 *)(param_1 + 0x194) = (&DAT_008b84cc)[*(int *)(param_1 + 0x188) * 2];
    local_1298 = -NAN;
    FUN_004b5580();
  }
  if (!NAN(_DAT_01d9a1bc) && 0.0 < _DAT_01d9a1bc != (_DAT_01d9a1bc == 0.0)) {
    _DAT_01d9a1bc = -1.0;
  }
  if (*(int *)(param_1 + 0x60f0) != 0) {
    *(undefined4 *)(param_1 + 0x60f0) = 0;
  }
  if (DAT_00dd8048 != 1) {
    if (*(int *)(param_1 + 0x28) == 0) {
      param_7 = 2;
      param_9 = FUN_004b3b90();
    }
    else if (*(float *)(param_1 + 0x2c0) <= 3.5) {
      param_7 = 0;
    }
    else {
      param_7 = 1;
    }
  }
  if ((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) {
    pfVar13 = (float *)(param_1 + 0x5f68);
    if (-50.0 <= *(float *)(param_1 + 0x5f68)) {
      if (*pfVar13 < 50.0) {
        local_1298 = *pfVar13;
      }
      else {
        local_1298 = 50.0;
      }
    }
    else {
      local_1298 = -50.0;
    }
    *pfVar13 = local_1298;
    if (-50.0 <= *(float *)(param_1 + 0x5f6c)) {
      if (*(float *)(param_1 + 0x5f6c) < 50.0) {
        local_1298 = *(float *)(param_1 + 0x5f6c);
      }
      else {
        local_1298 = 50.0;
      }
    }
    else {
      local_1298 = -50.0;
    }
    fVar11 = 50.0;
    *(float *)(param_1 + 0x5f6c) = local_1298;
    if (-50.0 <= *(float *)(param_1 + 0x5f70)) {
      if (*(float *)(param_1 + 0x5f70) < 50.0) {
        fVar11 = *(float *)(param_1 + 0x5f70);
      }
    }
    else {
      fVar11 = -50.0;
    }
    *(float *)(param_1 + 0x5f70) = fVar11;
    if ((DAT_00a6f290 != 0) && (-1 < *(int *)(param_1 + 0x5f2c))) {
      param_7 = 3;
    }
    local_1298 = fVar11;
    FUN_0047d160();
    if (*(int *)(param_1 + 0x28) == 1) {
      iVar5 = FUN_00474f50();
      local_1298 = 1.4013e-45;
      if (iVar5 == 0) goto LAB_004bb5d3;
    }
    else {
LAB_004bb5d3:
      local_1298 = 0.0;
    }
    local_1294 = *param_3;
    local_1280 = param_7;
    FUN_0047fff0(local_228,param_1 + 8,param_2,&local_1294,&local_1280,pfVar13,&param_9,
                 *(undefined4 *)(param_1 + 0x5f2c),param_1 + 0x5f30,&local_1298,param_4,param_5,
                 param_6);
    FUN_0048b710();
  }
  iVar5 = DAT_008b829c;
  if (*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
    *(undefined4 *)(DAT_008b829c + 0x50920) = 0;
    *(undefined4 *)(iVar5 + 0x50924) = 0;
    iVar5 = DAT_008b829c;
    *(undefined4 *)(DAT_008b829c + 0x56928) = 0;
    *(undefined4 *)(iVar5 + 0x5692c) = 0;
  }
  iVar5 = DAT_008b829c;
  if (*(int *)(param_1 + 0x28) == 1) {
    local_1294 = 0.0;
    FUN_0049ee40();
    *(undefined4 *)(param_1 + 0x30) = 5;
    *(undefined4 *)(param_1 + 0x60dc) = 3;
    *(undefined4 *)(param_1 + 0x6050) = (&DAT_008b84c8)[*(int *)(param_1 + 0x6048) * 2];
    *(undefined4 *)(param_1 + 0x6054) = (&DAT_008b84cc)[*(int *)(param_1 + 0x6048) * 2];
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x7c) = 1;
    FUN_004b44d0();
    if (((((*(int *)(param_1 + 0x118) == *(int *)(DAT_008b829c + 0x94)) && (DAT_00dd8048 == 0)) &&
         (*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x98))) &&
        ((cVar4 = FUN_004a1f10(), cVar4 != '\0' && (-1 < *(int *)(param_1 + 0x29c))))) &&
       (cVar4 = FUN_0049ff80(), cVar4 == '\0')) {
      iVar5 = *(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8;
      piVar1 = (int *)(iVar5 + 0xfa8 + *(int *)(DAT_008b82a0 + 0x140f0));
      if ((*(int *)(iVar5 + 0xfa8 + *(int *)(DAT_008b82a0 + 0x140f0)) < 0) ||
         ((*(char *)((int)piVar1 + 7) != '\x1e' && (*(char *)((int)piVar1 + 7) != '\x1f')))) {
        fVar12 = (float10)FUN_004043b0();
        if (fVar12 < (float10)0.20000000298023224) {
          local_1294 = -NAN;
          FUN_00452e60();
          pfVar13 = &local_1294;
          uVar6 = FUN_0045b0b0(local_1158);
          FUN_004a1f30(uVar6,pfVar13);
          FUN_00452ed0();
          local_1280 = *piVar1;
          local_127c = piVar1[1];
          FUN_004e1760();
          FUN_004a1d90(piVar1,&local_1280);
          FUN_004e1760();
        }
      }
      else {
        fVar12 = (float10)FUN_004043b0();
        if (fVar12 < (float10)0.20000000298023224) {
          local_1294 = -NAN;
          FUN_00452e60();
          pfVar13 = &local_1294;
          uVar6 = FUN_0045b0b0(local_1158);
          FUN_004a1f30(uVar6,pfVar13);
          FUN_00452ed0();
          local_1290 = piVar1[1];
          local_1294 = -NAN;
          FUN_004a1d90(piVar1,&local_1294);
          *(undefined4 *)
           (*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0xfa8 + *(int *)(DAT_008b82a0 + 0x140f0)) =
               0xffffffff;
        }
      }
    }
    local_1298 = 1.0;
    local_1280 = 0;
    if (param_7 == 1) {
      local_1294 = 7.97339e-43;
      FUN_004abb90(&local_1280,&local_1294);
      local_1299 = 0;
      local_1294 = 5.60519e-45;
      FUN_004b7570(&local_1294,&local_1299);
      uVar3 = (&DAT_008b84c8)[*(int *)(param_1 + 0x130) * 2];
      iVar5 = (&DAT_008b84cc)[*(int *)(param_1 + 0x130) * 2];
      *(uint *)(param_1 + 0x138) = uVar3 + 240000;
      *(uint *)(param_1 + 0x13c) = iVar5 + (uint)(0xfffc567f < uVar3);
      iVar5 = DAT_008b829c;
      uVar3 = *(uint *)(param_1 + 0x118);
      iVar7 = FUN_00474f50();
      if (iVar7 != 0) {
        if (DAT_00dd8048 == 1) {
          puVar10 = (undefined4 *)
                    (*(int *)(*(int *)(iVar5 + 0x20) + (uVar3 >> 4) * 4) + 0x5f68 +
                    (uVar3 & 0xf) * 0x6200);
          *puVar10 = *param_8;
          puVar10[1] = param_8[1];
          puVar10[2] = param_8[2];
          puVar10[3] = param_8[3];
        }
        local_1294 = 6.13769e-43;
        local_1280 = 0;
        FUN_004abb90(&local_1280,&local_1294);
        local_1294 = 0.0;
        local_1290 = 0;
        local_128c = 0;
        puVar10 = (undefined4 *)
                  (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x118) >> 4) * 4) +
                   0x5f58 + (*(uint *)(param_1 + 0x118) & 0xf) * 0x6200);
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = local_1288;
        FUN_00448e50();
        *(undefined4 *)
         (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x118) >> 4) * 4) + 0x140 +
         (*(uint *)(param_1 + 0x118) & 0xf) * 0x6200) = 0xffffffff;
        puVar2 = (uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                                  (*(uint *)(param_1 + 0x118) >> 4) * 4) + 0x128 +
                         (*(uint *)(param_1 + 0x118) & 0xf) * 0x6200);
        *puVar2 = *puVar2 & 0xfffffffe;
      }
    }
    else {
      local_1294 = 7.95938e-43;
      FUN_004abb90(&local_1280,&local_1294);
      local_1299 = 0;
      local_1294 = 5.60519e-45;
      FUN_004b7570(&local_1294,&local_1299);
      iVar5 = DAT_008b829c;
      local_1298 = *(float *)(*(int *)(DAT_01d9dfa0 + 0x2abf0) + 0x138);
      uVar3 = *(uint *)(param_1 + 0x118);
      iVar7 = FUN_00474f50();
      if (iVar7 != 0) {
        local_1290 = 0;
        iVar7 = (uVar3 & 0xf) * 0x6200;
        local_128c = 0;
        iVar5 = *(int *)(*(int *)(iVar5 + 0x20) + (uVar3 >> 4) * 4);
        *(undefined4 *)(iVar5 + 0x5f68 + iVar7) = 0;
        iVar7 = iVar5 + 0x5f68 + iVar7;
        *(undefined4 *)(iVar7 + 4) = 0;
        *(undefined4 *)(iVar7 + 8) = 0;
        *(undefined4 *)(iVar7 + 0xc) = local_1288;
        local_1294 = 6.12367e-43;
        local_1280 = 0;
        FUN_004abb90(&local_1280,&local_1294);
        local_1294 = 0.0;
        local_1290 = 0;
        local_128c = 0;
        puVar10 = (undefined4 *)
                  (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x118) >> 4) * 4) +
                   0x5f58 + (*(uint *)(param_1 + 0x118) & 0xf) * 0x6200);
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = local_1288;
        FUN_00448e50();
        *(undefined4 *)
         (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x118) >> 4) * 4) + 0x140 +
         (*(uint *)(param_1 + 0x118) & 0xf) * 0x6200) = 0xffffffff;
        puVar2 = (uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                                  (*(uint *)(param_1 + 0x118) >> 4) * 4) + 0x128 +
                         (*(uint *)(param_1 + 0x118) & 0xf) * 0x6200);
        *puVar2 = *puVar2 & 0xfffffffe;
      }
      if (local_1298 < 0.01) {
        local_1298 = 1.0;
      }
    }
    uVar8 = FUN_00624870();
    uVar3 = (&DAT_008b84c8)[*(int *)(param_1 + 0x6168) * 2];
    iVar5 = (&DAT_008b84cc)[*(int *)(param_1 + 0x6168) * 2];
    *(uint *)(param_1 + 0x6170) = uVar3 - uVar8;
    *(uint *)(param_1 + 0x6174) = (iVar5 - ((int)uVar8 >> 0x1f)) - (uint)(uVar3 < uVar8);
    uVar3 = *(uint *)(param_1 + 0x118);
    if (((-1 < (int)uVar3) && ((int)uVar3 < *(int *)(DAT_008b829c + 8))) &&
       (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 4 +
                (uVar3 & 0xf) * 0x6200) != 0)) {
      iVar5 = (uVar3 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4);
      FUN_0049f710();
      if (DAT_00dd8048 == 1) {
        *(undefined4 *)(iVar5 + 100) = *param_4;
        *(undefined4 *)(iVar5 + 0x68) = *param_5;
        *(undefined4 *)(iVar5 + 0x6c) = *param_6;
        if (DAT_00dd8048 != 1) goto LAB_004bbd98;
      }
      else {
LAB_004bbd98:
        DAT_00dd1080 = *(int *)(iVar5 + 8);
        _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
        _DAT_00dd1088 = *(float *)(param_1 + 8);
        _DAT_00dd108c = (int)_DAT_00dd1088 >> 0x1f;
        FUN_00488620();
      }
      *(undefined4 *)(iVar5 + 0x114) = 0xffffffff;
      if ((DAT_008b829c == 0) || (*(int *)(iVar5 + 0x270) != 1)) {
        cVar4 = '\0';
      }
      else {
        cVar4 = '\x01';
      }
      iVar7 = *(int *)(iVar5 + 0x6b0);
      if (iVar7 == 0) {
        FUN_004ac830();
        iVar7 = *(int *)(iVar5 + 0x6b0);
      }
      FUN_0073d1b0();
      FUN_00426940(iVar7,*(undefined4 *)(iVar5 + 0x40),*(undefined4 *)(iVar5 + 0x44),
                   *(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x4c),1);
      iVar5 = FUN_0073d1d0();
      FUN_004268a0(iVar5 + 0x10,cVar4 + '\x02');
      uVar14 = 0;
      uVar6 = FUN_0073d1d0();
      FUN_006a9010(uVar6,uVar14);
    }
    DAT_00dd1080 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
    _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
    _DAT_00dd108c = (int)local_1284 >> 0x1f;
    _DAT_00dd1088 = local_1284;
    _DAT_00dd1090 = 0;
    _DAT_00dd1094 = 0;
    DAT_00dd10c0 = 0;
    DAT_00dd10c4 = 0;
    FUN_00488620();
    goto LAB_004bccb2;
  }
  piVar1 = (int *)(DAT_008b829c + 4);
  local_1298 = (float)FUN_0040f7b0(piVar1);
  if ((int)local_1298 < *piVar1) {
    do {
      iVar9 = ((uint)local_1298 & 0xf) * 0x6200;
      iVar7 = *(int *)(*(int *)(iVar5 + 0x20) + ((uint)local_1298 >> 4) * 4);
      if (*(int *)(iVar7 + 0x11c + iVar9) == *(int *)(param_1 + 8)) {
        *(undefined4 *)(iVar7 + 0x11c + iVar9) = 0xffffffff;
        iVar5 = DAT_008b829c;
      }
      FUN_0040f770();
    } while ((int)local_1298 < *(int *)(iVar5 + 4));
  }
  if ((DAT_00dd8048 == 0) || (DAT_00861948 == 0)) {
    fVar11 = local_1284;
  }
  else {
    FUN_00452e40(local_1278);
    FUN_00452e60();
    fVar11 = local_1284;
    if ((-1 < (int)local_1284) && (local_1284 != *(float *)(param_1 + 8))) {
      iVar5 = *(int *)(*(int *)(DAT_008b829c + 0x20) + ((uint)local_1284 >> 4) * 4) +
              ((uint)local_1284 & 0xf) * 0x6200;
      if (*(int *)(iVar5 + 0x38) < 0) {
        if (*(int *)(iVar5 + 0x28) == 1) {
          FUN_004a59a0();
          FUN_00453000();
        }
        else if (-1 < *(int *)(iVar5 + 0x298)) {
          puVar10 = (undefined4 *)FUN_004a5ab0();
          goto LAB_004bc021;
        }
      }
      else {
        puVar10 = (undefined4 *)(&DAT_00de8e64 + *(int *)(iVar5 + 0x38) * 0x10210);
LAB_004bc021:
        FUN_00452fb0(local_1158,puVar10);
      }
      FUN_00453740();
    }
    switch(*param_3) {
    case 0.0:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 1.4013e-45:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 2.8026e-45:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 4.2039e-45:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 5.60519e-45:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 7.00649e-45:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 8.40779e-45:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 9.80909e-45:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 1.12104e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 1.26117e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 1.4013e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 1.54143e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 1.68156e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 1.82169e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 1.96182e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 2.10195e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 2.24208e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 2.38221e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 2.52234e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 2.66247e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 2.8026e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 2.94273e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 3.08286e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 3.22299e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 3.36312e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 3.50325e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    case 3.64338e-44:
      FUN_00452e60();
      FUN_00453740();
      break;
    default:
      goto switchD_004bc050_default;
    }
    FUN_00452ed0();
switchD_004bc050_default:
    if (*(int *)(param_1 + 0x38) < 0) {
      if (*(int *)(param_1 + 0x298) < 0) {
        FUN_00452e60();
        FUN_00453740();
        FUN_00452ed0();
      }
      else {
        FUN_004a5ab0();
        FUN_00453740();
      }
    }
    else {
      FUN_00453740();
    }
    iVar7 = DAT_008b829c;
    iVar5 = -1;
    if ((-1 < (int)fVar11) &&
       ((iVar5 = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + ((uint)fVar11 >> 4) * 4) + 0x7b4
                         + ((uint)fVar11 & 0xf) * 0x6200), iVar5 < 0 || (7 < iVar5)))) {
      iVar5 = 7;
    }
    iVar9 = (&DAT_00de900c)[DAT_00dd9d8c * 0x4084];
    if ((iVar9 != 0) && (iVar9 != 1)) {
      iVar9 = 0;
    }
    if (((int)fVar11 < 0) ||
       (((float)(&DAT_00de9004)[DAT_00dd9d8c * 0x4084] != fVar11 &&
        ((iVar5 < 0 || (*(int *)(DAT_008b829c + 0xb648 + (iVar9 * 0xd + iVar5) * 4) != 1)))))) {
      if (fVar11 != *(float *)(param_1 + 8)) {
        if (-1 < iVar5) {
          iVar7 = *(int *)(param_1 + 0x7b4);
          if ((iVar7 < 0) || (7 < iVar7)) {
            iVar7 = 7;
          }
          if ((*(int *)(DAT_008b829c + 0xb648 + (iVar7 * 0xd + iVar5) * 4) == 1) &&
             (*(char *)(DAT_008b829c + 0xc91c) == '\0')) {
            FUN_00452e60();
            FUN_00452f30();
            FUN_0045b0b0(local_11e8);
            uVar6 = FUN_00452f30();
            FUN_00404380(local_228,0x200,uVar6);
            FUN_00452ed0();
            local_1294 = -2.3907965e+38;
            FUN_00452e60();
            FUN_004a1f30(local_11e8,&local_1294);
            FUN_00452ed0();
            goto LAB_004bc7df;
          }
        }
        goto LAB_004bc7e6;
      }
      local_1294 = -2.3907965e+38;
    }
    else if (fVar11 == *(float *)(param_1 + 8)) {
LAB_004bc7e6:
      local_1294 = -NAN;
    }
    else if (((iVar5 < 0) ||
             (iVar9 = FUN_004a1c20(), *(int *)(iVar7 + 0xb648 + (iVar9 * 0xd + iVar5) * 4) != 1)) ||
            (*(char *)(iVar7 + 0xc91c) != '\0')) {
LAB_004bc7df:
      local_1294 = -2.3907965e+38;
    }
    else {
      FUN_00452e60();
      FUN_00452f30();
      FUN_0045b0b0(local_11e8);
      uVar6 = FUN_00452f30();
      FUN_00404380(local_228,0x200,uVar6);
      FUN_00452ed0();
      local_1294 = -NAN;
      FUN_00452e60();
      FUN_004a1f30(local_11e8,&local_1294);
      FUN_00452ed0();
      local_1294 = -NAN;
    }
    local_1299 = 0;
    FUN_00462e20(local_1278,&local_1294,&local_1299);
    FUN_00452ed0();
    FUN_00452ed0();
    iVar5 = DAT_008b829c;
  }
  local_1298 = 0.0;
  if (-1 < *(int *)(iVar5 + 0x94)) {
    cVar4 = FUN_004ade60();
    if (cVar4 != '\0') {
      FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
      local_1294 = (float)FUN_0055b430();
      local_1298 = (float)(int)local_1294 * 0.04 + 0.25;
      iVar5 = DAT_008b829c;
    }
  }
  if ((*(byte *)(iVar5 + 0xc5c0) & 1) == 0) {
    iVar5 = *(int *)(param_1 + 0x298) * 0xfc8;
    uVar3 = *(uint *)(iVar5 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0));
    local_1290 = *(int *)(iVar5 + 0x24c + *(int *)(DAT_008b82a0 + 0x140f0));
    if (((uVar3 & 0x80) == 0) &&
       (((*(int *)(param_1 + 0x5ef0) == 2 || (*(int *)(param_1 + 0x298) < 0)) ||
        (((uVar3 & 0x90) != 0 || (fVar12 = (float10)FUN_004043b0(), fVar12 <= (float10)local_1298)))
        ))) goto LAB_004bc916;
    DAT_00dd1080 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x30) = 5;
    _DAT_00dd1090 = 0;
  }
  else {
LAB_004bc916:
    DAT_00dd1080 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x30) = 4;
    _DAT_00dd1090 = 1;
  }
  _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
  _DAT_00dd108c = (int)fVar11 >> 0x1f;
  DAT_00dd10c4 = 0;
  DAT_00dd10c0 = 0;
  _DAT_00dd1094 = 0;
  piVar1 = (int *)(*(int *)(DAT_008b829c + 0xb7f8) * 0x1d8 + 0x1cc + DAT_008b8594);
  iVar5 = 0;
  _DAT_00dd1088 = fVar11;
  if (0 < *piVar1) {
    do {
      FUN_00488440();
      iVar5 = iVar5 + 1;
    } while (iVar5 < *piVar1);
    if ((-1 < DAT_00dd10c4) && ((0 < DAT_00dd10c4 || (DAT_00dd10c0 != 0)))) {
      if ((DAT_00dd10c0 != 1) || (uVar6 = 5, DAT_00dd10c4 != 0)) {
        uVar6 = 4;
      }
      *(undefined4 *)(param_1 + 0x30) = uVar6;
    }
  }
  *(undefined4 *)(param_1 + 0x6000) = 0;
  fVar12 = (float10)FUN_006256b0(0);
  local_1294 = (float)fVar12;
  uVar6 = FUN_00624870();
  *(undefined4 *)(param_1 + 0x6004) = uVar6;
  local_1284 = 0.5;
  *(undefined4 *)(param_1 + 0x60dc) = 3;
  *(undefined4 *)(param_1 + 0x6050) = (&DAT_008b84c8)[*(int *)(param_1 + 0x6048) * 2];
  *(undefined4 *)(param_1 + 0x6054) = (&DAT_008b84cc)[*(int *)(param_1 + 0x6048) * 2];
  *(undefined4 *)(param_1 + 0x60e4) = *(undefined4 *)(param_1 + 0x114);
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x7c) = 1;
  if ((-1 < param_9) &&
     (local_1284 = *(float *)(*(int *)(param_9 * 0x134 + 0x90 + DAT_01d9dfa0) + 0x138),
     local_1284 < 0.01)) {
    local_1284 = 0.5;
  }
  uVar8 = FUN_00624870();
  iVar5 = *(int *)(param_1 + 0x6168);
  uVar3 = (&DAT_008b84c8)[iVar5 * 2];
  if (*(int *)(param_1 + 0x114) < 0) {
    *(uint *)(param_1 + 0x6174) =
         ((&DAT_008b84cc)[iVar5 * 2] - ((int)uVar8 >> 0x1f)) - (uint)(uVar3 < uVar8);
  }
  else {
    *(uint *)(param_1 + 0x6174) =
         ((&DAT_008b84cc)[iVar5 * 2] - ((int)uVar8 >> 0x1f)) - (uint)(uVar3 < uVar8);
  }
  *(uint *)(param_1 + 0x6170) = uVar3 - uVar8;
  FUN_004b44d0();
  uVar3 = *(uint *)(param_1 + 0x114);
  if (((-1 < (int)uVar3) && ((int)uVar3 < *(int *)(DAT_008b829c + 8))) &&
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 4 +
              (uVar3 & 0xf) * 0x6200) != 0)) {
    *(undefined4 *)
     (*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 0x61d4 + (uVar3 & 0xf) * 0x6200)
         = 0;
    *(undefined4 *)
     (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x114) >> 4) * 4) + 0x8ec +
     (*(uint *)(param_1 + 0x114) & 0xf) * 0x6200) = 0;
    *(undefined4 *)
     (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x114) >> 4) * 4) + 0x8e0 +
     (*(uint *)(param_1 + 0x114) & 0xf) * 0x6200) = 0x41200000;
    piVar1 = (int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x114) >> 4) * 4)
                     + 0x8d0 + (*(uint *)(param_1 + 0x114) & 0xf) * 0x6200);
    piVar1[2] = (&DAT_008b84c8)[*piVar1 * 2];
    piVar1[3] = (&DAT_008b84cc)[*piVar1 * 2];
    *(undefined4 *)
     (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x114) >> 4) * 4) + 0x60f0 +
     (*(uint *)(param_1 + 0x114) & 0xf) * 0x6200) = 1;
    piVar1 = (int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x114) >> 4) * 4)
                     + 0x6048 + (*(uint *)(param_1 + 0x114) & 0xf) * 0x6200);
    piVar1[2] = (&DAT_008b84c8)[*piVar1 * 2];
    piVar1[3] = (&DAT_008b84cc)[*piVar1 * 2];
  }
  if ((DAT_00dd8048 == 1) || ((*(byte *)(param_1 + 0x5ea4) & 0x20) == 0)) {
    local_1299 = 0;
    if (*(uint *)(param_1 + 0x2c) < DAT_02d54858) {
      local_1294 = *(float *)(*(uint *)(param_1 + 0x2c) * 0x2fc + 0x2cc + DAT_02d5484c);
    }
    else {
      local_1294 = -NAN;
    }
    if (-1 < (int)local_1294) {
      FUN_004ae5c0(&local_1299,&local_1294,0);
    }
  }
  if (*(char *)(param_1 + 300) != '\0') {
    *(undefined1 *)(param_1 + 300) = 0;
  }
  local_1294 = 0.0;
  FUN_004abb90(&local_1294,&param_9);
  FUN_004b44d0();
LAB_004bccb2:
  *(undefined4 *)(param_1 + 0x60a0) = (&DAT_008b84c8)[*(int *)(param_1 + 0x6098) * 2];
  *(undefined4 *)(param_1 + 0x60a4) = (&DAT_008b84cc)[*(int *)(param_1 + 0x6098) * 2];
  if (((-1 < *(int *)(param_1 + 0x5f2c)) && (DAT_00a6f398 < DAT_00861924)) &&
     ((*(int *)(param_1 + 0x868) != 0 && (*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) != 0)))) {
    *(undefined4 *)(param_1 + 0x6124) = 0;
    pfVar13 = (float *)(param_1 + 0x6114);
    *pfVar13 = *(float *)(param_1 + 0x5f30);
    *(int *)(param_1 + 0x6110) = *(int *)(param_1 + 0x5f2c);
    *(undefined4 *)(param_1 + 0x6118) = *(undefined4 *)(param_1 + 0x5f34);
    *(undefined4 *)(param_1 + 0x611c) = *(undefined4 *)(param_1 + 0x5f38);
    *(undefined4 *)(param_1 + 0x6120) = *(undefined4 *)(param_1 + 0x5f3c);
    FUN_0040f340(pfVar13);
    local_1294 = *(float *)(param_1 + 0x611c) + 0.2;
    *(float *)(param_1 + 0x611c) = local_1294;
    if (-0.1 <= local_1294) {
      if (0.5 < local_1294) {
        *(undefined4 *)(param_1 + 0x611c) = 0x3f000000;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x611c) = 0xbdcccccd;
    }
    if ((1.0 < *(float *)(param_1 + 0x2c0)) &&
       (fVar12 = (float10)FUN_00410c60(param_1 + 0x10,param_1 + 0x5f30), fVar12 < (float10)-0.5)) {
      *pfVar13 = *pfVar13 * 1.5;
      *(float *)(param_1 + 0x6118) = *(float *)(param_1 + 0x6118) * 1.5;
      *(float *)(param_1 + 0x611c) = *(float *)(param_1 + 0x611c) * 1.5;
    }
    FUN_00448e50();
    *(undefined4 *)(param_1 + 0x5f2c) = 0xffffffff;
  }
  return;
}

