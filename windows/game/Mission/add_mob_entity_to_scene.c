// Mission::add_mob_entity_to_scene(int const&, bool, int const&)  Windows 0x4f4310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004f4310(int param_1,uint *param_2,char param_3)

{
  uint *puVar1;
  code *pcVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int unaff_EBX;
  float fVar16;
  int *unaff_EBP;
  uint unaff_ESI;
  undefined4 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined4 auStack_23c [16];
  uint uStack_1fc;
  int *piStack_1f8;
  undefined4 *puStack_1f4;
  float **ppfStack_1f0;
  float *local_1d0;
  float local_1cc;
  int *local_1c8;
  int local_1c4;
  float *local_1c0;
  float local_1bc;
  float fStack_1b8;
  int iStack_1b4;
  undefined4 local_1b0;
  int local_1ac;
  undefined1 local_1a5;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  int local_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float local_180;
  float local_17c;
  float fStack_178;
  int iStack_174;
  int local_16c;
  int local_168;
  undefined4 local_164;
  int local_154;
  undefined4 local_d0 [3];
  int local_c4;
  undefined4 auStack_40 [15];
  uint *puStack_4;
  
  iVar5 = (*param_2 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0xc778) + (*param_2 >> 4) * 4);
  puVar7 = (undefined4 *)(iVar5 + 0x98);
  puVar17 = (undefined4 *)(iVar5 + 0x18);
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar17 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar17 = puVar17 + 1;
  }
  local_1d0 = (float *)0x0;
  local_16c = 0;
  local_168 = 0;
  local_164 = 0;
  local_1b0 = (undefined4 *)0x0;
  local_1ac = iVar5;
  local_194 = param_1;
  FUN_00452e40(local_d0);
  FUN_00452e60();
  iVar13 = -1;
  local_1c4 = -1;
  bVar19 = false;
  if ((param_3 == '\0') ||
     (((iVar6 = *(int *)(iVar5 + 0x1ac), iVar6 != 6 && (iVar6 != 8)) && (iVar6 != 9)))) {
    local_1a5 = 0;
  }
  else {
    local_1a5 = 1;
  }
  if (*(int *)(iVar5 + 0x1ac) == 2) {
    ppfStack_1f0 = (float **)0x4f43e5;
    FUN_004fd1a0();
    ppfStack_1f0 = (float **)0x4f43ff;
    FUN_004e1020();
    local_1d0 = (float *)FUN_004d93f0();
  }
  else {
    cVar4 = FUN_004dcb40();
    if (cVar4 == '\0') {
      iVar6 = *(int *)(iVar5 + 0x1ac);
      if (iVar6 == 4) {
        ppfStack_1f0 = (float **)0x4f44ec;
        iVar6 = FUN_004fd9b0();
        iVar15 = *(int *)(iVar5 + 0x244) % *(int *)(iVar6 * 0xa8 + 0x98 + DAT_008b8574);
        *(int *)(iVar5 + 0x244) = iVar15;
        puVar7 = *(undefined4 **)
                  (*(int *)(iVar6 * 0xa8 + 0xa4 + DAT_008b8574) + iVar15 * 0xbc + 0x94);
        if (puVar7 != (undefined4 *)0x0) {
          local_1b0 = puVar7;
        }
        local_1d0 = (float *)FUN_004d93f0();
        FUN_00453000();
      }
      else if (iVar6 == 9) {
        ppfStack_1f0 = (float **)0x4f4577;
        iVar6 = FUN_004fd1a0();
        ppfStack_1f0 = (float **)0x4f4599;
        FUN_004e1020();
        local_1d0 = (float *)FUN_004d93f0();
        iVar6 = iVar6 * 0xc38 + DAT_008b8554;
        if (*(char *)(iVar6 + 0xbd0) == '\a') {
          FUN_00453000();
          local_1b0 = (undefined4 *)((float)*(int *)(iVar6 + 0xc10) * 0.01);
          local_1cc = (float)*(int *)(iVar6 + 0xbfc) * 0.01;
          if (local_1cc < (float)local_1b0) {
            local_1cc = (float)local_1b0;
          }
          iVar13 = FUN_00624936(0xa4);
          if (iVar13 == 0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = (undefined4 *)FUN_0043aa70();
          }
          iVar13 = FUN_00624936(0x4c);
          if (iVar13 == 0) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = (int *)FUN_00414720();
          }
          piVar9[0x12] = 2;
          iVar13 = FUN_00623e32();
          piVar9[0x11] = iVar13;
          fStack_1a4 = (local_1cc - 0.2) * -0.70711356;
          fStack_19c = (local_1cc - 0.2) * 0.04564;
          fStack_1b8 = (float)local_1b0 * 0.5;
          local_1c0 = (float *)(fStack_1b8 * 0.70711356);
          local_1bc = fStack_1b8 * -0.70711356;
          fStack_1b8 = fStack_1b8 * 0.078563;
          ppfStack_1f0 = (float **)0x4f46c2;
          fStack_1a0 = fStack_1a4;
          iVar13 = FUN_00624936(0x88);
          if (iVar13 == 0) {
            uVar12 = 0;
          }
          else {
            fStack_190 = (float)local_1c0 + fStack_1a4;
            fStack_18c = local_1bc + fStack_1a0;
            fStack_188 = fStack_1b8 + fStack_19c;
            local_180 = (float)local_1c0 + 0.14142272;
            local_17c = local_1bc + 0.14142272;
            fStack_178 = fStack_1b8 - 0.009128;
            ppfStack_1f0 = (float **)0x3da3d70a;
            puStack_1f4 = (undefined4 *)0x4f472c;
            uVar12 = FUN_00435660();
          }
          *(undefined4 *)piVar9[0x11] = uVar12;
          iVar13 = FUN_00624936(0x88);
          if (iVar13 == 0) {
            uVar12 = 0;
          }
          else {
            local_180 = fStack_1a4 - (float)local_1c0;
            local_17c = fStack_1a0 - local_1bc;
            fStack_178 = fStack_19c - fStack_1b8;
            fStack_190 = 0.14142272 - (float)local_1c0;
            fStack_18c = 0.14142272 - local_1bc;
            fStack_188 = -0.009128 - fStack_1b8;
            ppfStack_1f0 = (float **)0x3da3d70a;
            puStack_1f4 = (undefined4 *)0x4f47bf;
            uVar12 = FUN_00435660();
          }
          *(undefined4 *)(piVar9[0x11] + 4) = uVar12;
          iVar13 = *piVar9;
          FUN_004146c0(auStack_40);
          (**(code **)(iVar13 + 0x20))();
          puVar7[0x28] = piVar9;
          iVar13 = local_1c4;
          local_1b0 = puVar7;
        }
        else {
          FUN_00453000();
        }
      }
      else if ((iVar6 == 0) || (iVar6 == 10)) {
        local_1c4 = FUN_004fda20();
        if (((local_1c4 < 0) && (local_1c4 = *(int *)(iVar5 + 0x1b0), local_1c4 < 0)) ||
           (iVar13 = local_1c4, DAT_008b8564 <= local_1c4)) {
          iVar13 = -1;
          local_1c4 = -1;
        }
        else {
          iVar6 = local_1c4 * 0xf0 + DAT_008b8560;
          local_1bc = *(float *)(iVar6 + 0x94);
          bVar19 = (*(uint *)(iVar6 + 0x90) & 0x20000) != 0;
          if (((DAT_008619a4 != 0) || ((*(uint *)(iVar6 + 0x90) & 0x4000) == 0)) &&
             (*(int *)(iVar6 + 0xc4) != 0)) {
            local_1d0 = (float *)FUN_004d93f0();
          }
          local_1b0 = *(undefined4 **)(iVar6 + 200);
        }
      }
      else if (iVar6 != 3) {
        if (iVar6 == 1) {
          if (DAT_008619a4 == 0) {
            FUN_00453000();
          }
          else {
            FUN_00453000();
          }
        }
        else if (iVar6 == 5) {
          FUN_00453000();
          FUN_00453000();
        }
      }
    }
    else {
      ppfStack_1f0 = (float **)0x4f4435;
      local_1c0 = (float *)FUN_004fd1a0();
      local_1bc = *(float *)(iVar5 + 0x244);
      if ((((*(int *)(iVar5 + 0x1ac) != 6) ||
           (*(char *)((int)local_1c0 * 0xc38 + 0xbd0 + DAT_008b8554) == '\b')) &&
          ((*(int *)(iVar5 + 0x1ac) != 8 ||
           ((((uVar8 = *(uint *)((int)local_1c0 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff, uVar8 != 10
              && (uVar8 != 6)) && (uVar8 != 5)) && (uVar8 != 0x12)))))) ||
         (iVar13 = FUN_004e2280(), iVar13 == 0)) {
        FUN_004e1020();
      }
      local_1d0 = (float *)FUN_004d93f0();
      iVar13 = local_1c4;
    }
  }
  if (0 < local_c4) {
    ppfStack_1f0 = (float **)0x4f494f;
    FUN_00440e70();
    FUN_00438bf0();
    if (local_17c != 0.0) {
      FUN_00624159();
    }
  }
  cVar4 = FUN_00453120();
  if ((cVar4 != '\0') && (local_154 != 0)) {
    local_1b0 = (undefined4 *)FUN_0043d220();
  }
  iVar6 = *(int *)(iVar5 + 0x1ac);
  if (iVar6 == 4) {
    iVar13 = 0;
    if (0 < DAT_008b8578) {
      do {
        cVar4 = FUN_00453140();
        if (cVar4 != '\0') break;
        iVar13 = iVar13 + 1;
      } while (iVar13 < DAT_008b8578);
    }
    ppfStack_1f0 = (float **)0x4f49ff;
    cVar4 = FUN_004fd930();
    if (cVar4 != '\0') {
      local_1c8 = (int *)FUN_0044b490();
      goto LAB_004f4c6c;
    }
    piVar9 = (int *)FUN_0044b400();
    ppfStack_1f0 = (float **)0xffffffff;
    piStack_1f8 = (int *)0x4f4a31;
    puStack_1f4 = (undefined4 *)(iVar5 + 0x1b4);
    local_1c8 = piVar9;
    FUN_004fd9b0();
    ppfStack_1f0 = (float **)0x4f4a47;
    cVar4 = FUN_004fd930();
    if ((cVar4 != '\0') && (DAT_00861a14 != -1)) {
      piVar9[0x4f] = piVar9[0x4f] | DAT_00861a14 * 0x10 + 0x10U;
    }
  }
  else {
    if ((((iVar6 == 0) || (iVar6 == 10)) && (-1 < iVar13)) &&
       (((iVar13 < DAT_008b8564 &&
         ((*(uint *)(iVar13 * 0xf0 + 0x90 + DAT_008b8560) & 0x1000000) != 0)) &&
        ((local_1d0 != (float *)0x0 && (1 < (int)local_1d0[0x26])))))) {
      if (DAT_008b8270 != 0) {
        local_1c8 = (int *)FUN_0044b490();
        local_1c4 = FUN_004fda20();
        if (local_1c4 < 0) {
          local_1c4 = *(int *)(iVar5 + 0x1b0);
          if (local_1c4 < 0) goto LAB_004f4c70;
        }
        if (local_1c4 < DAT_008b8564) {
          local_1c8[0x4f] = local_1c8[0x4f] | DAT_00861a14 * 0x10 + 0x10U;
          piVar9 = (int *)FUN_0044b400();
          pcVar2 = *(code **)(*piVar9 + 0x60);
          piVar9[0x4f] = piVar9[0x4f] | 0x100;
          ppfStack_1f0 = (float **)0x4f4b5f;
          (*pcVar2)();
          iVar13 = local_1c4 * 0xf0 + DAT_008b8560;
          local_1c0 = (float *)(*(int *)(*(int *)(iVar13 + 0xc4) + 0x98) * 0x10 + 0x38 +
                               *(int *)(iVar13 + 0xc4));
          iVar5 = FUN_00624936(0x174);
          if (iVar5 == 0) {
            local_1cc = 0.0;
          }
          else {
            local_1cc = (float)FUN_004418c0();
          }
          fVar16 = local_1cc;
          FUN_00452fb0((void *)((int)local_1cc + 0xe4),
                       (undefined4 *)(*(int *)(iVar13 + 0xc4) + 0xe4));
          pfVar14 = local_1c0;
          fVar3 = local_1cc;
          puVar7 = (undefined4 *)(*(int *)(iVar13 + 0xc4) + 0x14);
          puVar17 = (undefined4 *)((int)fVar16 + 0x14);
          for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar17 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar17 = puVar17 + 1;
          }
          *(undefined4 *)((int)local_1cc + 0xe0) = *(undefined4 *)(*(int *)(iVar13 + 0xc4) + 0xe0);
          uVar8 = 0;
          if ((int)local_1c0[2] - (int)local_1c0[1] >> 2 != 0) {
            do {
              FUN_0041c2b0();
              ppfStack_1f0 = (float **)0x4f4c22;
              FUN_0041beb0();
              uVar8 = uVar8 + 1;
            } while (uVar8 < (uint)((int)pfVar14[2] - (int)pfVar14[1] >> 2));
          }
          FUN_004e34f0(piVar9,fVar3);
          local_1c8[0x54] = (int)piVar9;
          iVar5 = local_1ac;
        }
        goto LAB_004f4c70;
      }
      local_1c8 = (int *)FUN_0044b400();
      local_1c8[0x4f] = local_1c8[0x4f] | DAT_00861a14 * 0x10 + 0x10U;
    }
    else {
      local_1c8 = (int *)FUN_0044b400();
    }
LAB_004f4c6c:
  }
LAB_004f4c70:
  piVar9 = local_1c8;
  fVar16 = 0.0;
  local_1cc = (float)(local_168 - local_16c >> 2);
  if (local_1cc != 0.0) {
    do {
      local_1c0 = (float *)FUN_0041c2b0();
      if (((*(int *)(iVar5 + 0x1ac) == 0) || (*(int *)(iVar5 + 0x1ac) == 10)) &&
         ((-1 < local_1c4 && (local_1c4 < DAT_008b8564)))) {
        uVar8 = *(uint *)(local_1c4 * 0xf0 + 0x90 + DAT_008b8560);
        local_1bc = *(float *)(local_1c4 * 0xf0 + 0x94 + DAT_008b8560);
        if (((uVar8 & 0x12000) == 0) || ((uVar8 & 0x100000) != 0)) goto LAB_004f4d03;
        local_1c0[0x96] = 9.18341e-41;
      }
      else {
LAB_004f4d03:
        local_1c0[0x96] = 1.8367e-40;
      }
      if (*(float *)(iVar5 + 0x158) * *(float *)(iVar5 + 0x15c) * *(float *)(iVar5 + 0x160) < 0.0) {
        local_1c0[0x54] = 1.4013e-45;
      }
      if (bVar19) {
        local_1c0[0x4f] = 1.4013e-45;
      }
      iVar5 = piVar9[0x42];
      if (iVar5 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = piVar9[0x44] - iVar5 >> 2;
      }
      pfVar14 = (float *)piVar9[0x43];
      if ((uint)((int)pfVar14 - iVar5 >> 2) < uVar8) {
        *pfVar14 = (float)local_1c0;
        piVar9[0x43] = (int)(pfVar14 + 1);
      }
      else {
        puStack_1f4 = (undefined4 *)0x4f4d85;
        ppfStack_1f0 = (float **)pfVar14;
        FUN_00438900();
      }
      (**(code **)(*local_1c8 + 0x10))();
      fVar16 = (float)((int)fVar16 + 1);
      iVar5 = local_1ac;
    } while ((uint)fVar16 < (uint)local_1cc);
  }
  piVar9 = local_1c8;
  if (local_1d0 != (float *)0x0) {
    iVar13 = *(int *)(iVar5 + 0x1ac);
    if ((((iVar13 == 0) || (iVar13 == 10)) && (-1 < local_1c4)) && (local_1c4 < DAT_008b8564)) {
      puVar1 = (uint *)(local_1c4 * 0xf0 + 0x90 + DAT_008b8560);
      uVar8 = *puVar1 & 0xff;
      if (((uVar8 != 8) && (uVar8 != 0xe)) && (uVar8 != 0xd)) {
        if ((iVar13 == 0) || (iVar13 == 10)) {
          local_1bc = (float)puVar1[1];
          if (((*puVar1 & 0x52000) != 0) && ((*puVar1 & 0x100000) == 0)) goto LAB_004f4e1e;
        }
        goto LAB_004f4e2a;
      }
LAB_004f4e1e:
      local_1d0[0x38] = 9.18341e-41;
    }
    else {
LAB_004f4e2a:
      local_1d0[0x38] = 1.8367e-40;
    }
    iVar13 = 0;
    if (0 < (int)local_1d0[0x26]) {
      pfVar14 = local_1d0 + 0x14;
      do {
        piVar10 = (int *)pfVar14[-1];
        if (piVar10 < (int *)*pfVar14) {
          do {
            *(float *)(*piVar10 + 600) = local_1d0[0x38];
            if (bVar19) {
              *(undefined4 *)(*piVar10 + 0x13c) = 1;
            }
            piVar10 = piVar10 + 1;
          } while (piVar10 < (int *)*pfVar14);
        }
        iVar13 = iVar13 + 1;
        pfVar14 = pfVar14 + 4;
      } while (iVar13 < (int)local_1d0[0x26]);
    }
    iVar13 = local_1c8[0x3e];
    local_1c0 = local_1d0;
    if (iVar13 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = local_1c8[0x40] - iVar13 >> 2;
    }
    pfVar14 = (float *)local_1c8[0x3f];
    if ((uint)((int)pfVar14 - iVar13 >> 2) < uVar8) {
      *pfVar14 = (float)local_1d0;
      local_1c8[0x3f] = (int)(pfVar14 + 1);
      (**(code **)(*local_1c8 + 0x10))();
    }
    else {
      puStack_1f4 = (undefined4 *)0x4f4eda;
      ppfStack_1f0 = (float **)pfVar14;
      FUN_00438900();
      piVar9 = local_1c8;
      (**(code **)(*local_1c8 + 0x10))();
    }
  }
  if (local_1b0 == (undefined4 *)0x0) {
    if (*(int *)(iVar5 + 0x1ac) == 2) {
      ppfStack_1f0 = (float **)0x4f52c2;
      iVar13 = FUN_004fd1a0();
      *(int *)(iVar5 + 0x1b0) = iVar13;
      uVar8 = *(uint *)(iVar13 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
      if (uVar8 == 1) {
        iVar5 = FUN_00624936(0x88);
        if (iVar5 == 0) {
LAB_004f53a5:
          piVar9 = (int *)0x0;
        }
        else {
          local_180 = 0.0;
          local_17c = 0.67;
          fStack_178 = 1.15;
          fStack_190 = 0.0;
          fStack_18c = -0.3;
          fStack_188 = 1.05;
          ppfStack_1f0 = (float **)0x3ecccccd;
          puStack_1f4 = (undefined4 *)0x4f5346;
          piVar9 = (int *)FUN_00435660();
        }
      }
      else {
        if (uVar8 != 0xb) goto LAB_004f588f;
        iVar5 = FUN_00624936(0x68);
        if (iVar5 == 0) goto LAB_004f53a5;
        local_1c0 = (float *)0x3e99999a;
        fStack_1a4 = 0.0;
        fStack_1a0 = 0.0;
        piStack_1f8 = (int *)0x0;
        fStack_19c = 0.0;
        puStack_1f4 = (undefined4 *)0x0;
        ppfStack_1f0 = (float **)0x0;
        uStack_1fc = 0x4f53a3;
        piVar9 = (int *)FUN_0049f860();
      }
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x1c))();
        ppfStack_1f0 = (float **)0x4f53ce;
        (**(code **)(*piVar9 + 0x20))();
        if (((DAT_008619a4 != 0) || (DAT_008b8548 != 0)) ||
           (local_1c0 = (float *)((uint)local_1c0 & 0xffffff00), (piVar9[2] & 0x860000U) != 0)) {
          local_1c0 = (float *)CONCAT31(local_1c0._1_3_,1);
        }
        puStack_1f4 = (undefined4 *)0x4f5405;
        ppfStack_1f0 = (float **)piVar9;
        FUN_0044ad20();
      }
    }
    else {
      cVar4 = FUN_004dcb40();
      if (cVar4 != '\0') {
        iVar5 = *(int *)(iVar5 + 0x1b0) * 0xc38;
        iVar13 = DAT_008b8554 + iVar5;
        uVar8 = *(uint *)(DAT_008b8554 + 0xbd0 + iVar5) & 0xff;
        if (uVar8 == 1) {
          iVar5 = FUN_00624936(0x88);
          if (iVar5 == 0) {
LAB_004f5871:
            piVar10 = (int *)0x0;
          }
          else {
            local_180 = 0.0;
            local_17c = 0.67;
            fStack_178 = 1.15;
            fStack_190 = 0.0;
            fStack_18c = -0.3;
            fStack_188 = 1.05;
            ppfStack_1f0 = (float **)0x3ecccccd;
            puStack_1f4 = (undefined4 *)0x4f54a5;
            piVar10 = (int *)FUN_00435660();
          }
        }
        else if (uVar8 == 0xb) {
          iVar5 = FUN_00624936(0x68);
          if (iVar5 == 0) goto LAB_004f5871;
          local_1c0 = (float *)0x3e99999a;
          fStack_1a4 = 0.0;
          fStack_1a0 = 0.0;
          piStack_1f8 = (int *)0x0;
          fStack_19c = 0.0;
          puStack_1f4 = (undefined4 *)0x0;
          ppfStack_1f0 = (float **)0x0;
          uStack_1fc = 0x4f5505;
          piVar10 = (int *)FUN_0049f860();
        }
        else {
          uVar11 = *(uint *)(iVar13 + 0xbd0) & 0xff;
          if (((uVar11 == 2) || (uVar11 == 3)) ||
             ((((uVar11 == 4 || ((uVar11 == 8 || (uVar11 == 9)))) || (uVar11 == 10)) ||
              ((uVar11 == 0x10 || (uVar11 == 0x11)))))) {
            local_1cc = (float)*(int *)(iVar13 + 0xc10) * 0.01;
            fStack_18c = 0.45;
            if (local_1cc <= 0.0) {
              local_1cc = 0.45;
            }
            if (uVar8 != 4) {
              fStack_18c = 0.15;
            }
            fStack_190 = 0.0;
            fStack_18c = -fStack_18c;
            fStack_188 = 0.0;
            fStack_1a4 = 0.0;
            fStack_1a0 = local_1cc * 0.95;
            fStack_19c = 0.0;
            local_1c0 = (float *)0x3e23d70a;
            if (uVar8 == 8) {
              fStack_18c = -0.6;
              fStack_1a0 = 0.6;
              local_1c0 = (float *)0x3e800000;
            }
            iVar5 = FUN_00624936(0x88);
            if (iVar5 == 0) goto LAB_004f5871;
            ppfStack_1f0 = (float **)local_1c0;
            puStack_1f4 = (undefined4 *)0x4f55fc;
            piVar10 = (int *)FUN_00435660();
          }
          else if (uVar8 == 7) {
            fVar16 = (float)*(int *)(iVar13 + 0xc10) * 0.01;
            local_1cc = (float)*(int *)(iVar13 + 0xbfc) * 0.01;
            if (local_1cc < fVar16) {
              local_1cc = fVar16;
            }
            local_1b0 = (undefined4 *)(fVar16 * 1.1);
            iVar5 = FUN_00624936(0x4c);
            if (iVar5 == 0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = (int *)FUN_00414720();
            }
            piVar10[0x12] = 2;
            iVar5 = FUN_00623e32();
            piVar10[0x11] = iVar5;
            fStack_1a4 = (local_1cc - 0.2) * -0.70711356;
            fStack_19c = (local_1cc - 0.2) * 0.04564;
            fStack_1b8 = (float)local_1b0 * 0.5;
            local_1c0 = (float *)(fStack_1b8 * 0.70711356);
            local_1bc = fStack_1b8 * -0.70711356;
            fStack_1b8 = fStack_1b8 * 0.078563;
            ppfStack_1f0 = (float **)0x4f56eb;
            fStack_1a0 = fStack_1a4;
            iVar5 = FUN_00624936(0x88);
            if (iVar5 == 0) {
              uVar12 = 0;
            }
            else {
              local_180 = (float)local_1c0 + fStack_1a4;
              local_17c = local_1bc + fStack_1a0;
              fStack_178 = fStack_1b8 + fStack_19c;
              fStack_190 = (float)local_1c0 + 0.14142272;
              fStack_18c = local_1bc + 0.14142272;
              fStack_188 = fStack_1b8 - 0.009128;
              ppfStack_1f0 = (float **)0x3dcccccd;
              puStack_1f4 = (undefined4 *)0x4f5755;
              uVar12 = FUN_00435660();
            }
            *(undefined4 *)piVar10[0x11] = uVar12;
            iVar5 = FUN_00624936(0x88);
            if (iVar5 == 0) {
              uVar12 = 0;
            }
            else {
              local_180 = fStack_1a4 - (float)local_1c0;
              local_17c = fStack_1a0 - local_1bc;
              fStack_178 = fStack_19c - fStack_1b8;
              fStack_190 = 0.14142272 - (float)local_1c0;
              fStack_18c = 0.14142272 - local_1bc;
              fStack_188 = -0.009128 - fStack_1b8;
              ppfStack_1f0 = (float **)0x3dcccccd;
              puStack_1f4 = (undefined4 *)0x4f57e8;
              uVar12 = FUN_00435660();
            }
            *(undefined4 *)(piVar10[0x11] + 4) = uVar12;
            iVar5 = *piVar10;
            FUN_004146c0(auStack_40);
            (**(code **)(iVar5 + 0x20))();
          }
          else {
            if (((uVar8 != 5) && (uVar8 != 6)) && (uVar8 != 0x12)) goto LAB_004f588f;
            iVar5 = FUN_00624936(0x68);
            if (iVar5 == 0) goto LAB_004f5871;
            local_1c0 = (float *)0x3f000000;
            fStack_1a4 = 0.0;
            fStack_1a0 = 0.0;
            piStack_1f8 = (int *)0x0;
            fStack_19c = 0.0;
            puStack_1f4 = (undefined4 *)0x0;
            ppfStack_1f0 = (float **)0x0;
            uStack_1fc = 0x4f586f;
            piVar10 = (int *)FUN_0049f860();
          }
        }
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 0x1c))();
          piVar9[0x26] = (int)piVar10;
        }
      }
    }
  }
  else {
    local_1d0 = (float *)0x8;
    piVar9 = (int *)FUN_00502300();
    iVar5 = *(int *)(iVar5 + 0x1ac);
    if (((iVar5 == 0) || (iVar5 == 10)) && (-1 < local_1c4)) {
      puVar1 = (uint *)(local_1c4 * 0xf0 + 0x90 + DAT_008b8560);
      uVar8 = *puVar1 & 0xff;
      if (uVar8 == 9) {
        local_1d0 = (float *)0x10008;
      }
      else if (uVar8 == 0xc) {
        local_1d0 = (float *)0x100008;
      }
      else if (uVar8 == 0xb) {
        local_1d0 = (float *)0x80008;
      }
      else if (uVar8 == 8) {
        local_1d0 = (float *)0x10c;
      }
      else if (uVar8 == 0xe) {
        local_1d0 = (float *)&DAT_0100000c;
      }
      else if (uVar8 == 0xd) {
        local_1d0 = (float *)0x20000c;
      }
      local_1bc = (float)puVar1[1];
      uVar8 = *puVar1;
      if ((uVar8 & 0x4000) != 0) {
        local_1d0 = (float *)((uint)local_1d0 | 4);
      }
      if ((uVar8 & 0x8000) != 0) {
        local_1d0 = (float *)((uint)local_1d0 & 0xfffffff7);
      }
      if ((uVar8 & 0x10000) != 0) {
        local_1d0 = (float *)((uint)local_1d0 | 0x40000);
      }
      if ((uVar8 & 0x2000000) != 0) {
        local_1d0 = (float *)((uint)local_1d0 | 0x800000);
      }
      if ((DAT_00dd8048 == 0) && ((uVar8 & 0x40000) != 0)) {
        local_1d0 = (float *)((uint)local_1d0 | 0x20000);
      }
    }
    if (iVar5 == 5) {
      local_1d0 = (float *)((uint)local_1d0 | 4);
    }
    uVar8 = (uint)local_1cc >> 8;
    local_1cc = (float)((uint)local_1cc & 0xffffff00);
    if (iVar5 == 9) {
      local_1d0 = (float *)0x60000;
      local_1cc = (float)CONCAT31((int3)uVar8,1);
    }
    local_1c0 = local_1d0;
    ppfStack_1f0 = (float **)0x4f5057;
    (**(code **)(*piVar9 + 0x3c))();
    iVar5 = iStack_1b4;
    ppfStack_1f0 = (float **)(iStack_1b4 + 0x158);
    puStack_1f4 = (undefined4 *)0x4f506b;
    (**(code **)(*piVar9 + 0x1c))();
    puVar7 = (undefined4 *)(iVar5 + 0x18);
    piStack_1f8 = (int *)0x4f5078;
    puStack_1f4 = puVar7;
    (**(code **)(*piVar9 + 0x20))();
    piStack_1f8 = (int *)(unaff_EBX + 8);
    uStack_1fc = 0x4f5089;
    (**(code **)(*piVar9 + 0x24))();
    iVar5 = *(int *)(iVar5 + 0x1ac);
    uStack_1fc = unaff_ESI;
    if (((iVar5 == 0) || (iVar5 == 10)) && (-1 < unaff_EBX)) {
      if (((DAT_008619a4 == 0) && (DAT_008b8548 == 0)) &&
         ((*(uint *)(unaff_EBX * 0xf0 + 0x90 + DAT_008b8560) & 0x2050000) == 0)) {
        uStack_1fc = unaff_ESI & 0xffffff00;
        unaff_ESI = uStack_1fc;
        if ((piVar9[2] & 0x860000U) == 0) goto LAB_004f50e4;
      }
      uStack_1fc = CONCAT31((int3)(unaff_ESI >> 8),1);
    }
LAB_004f50e4:
    pcVar2 = *(code **)(*unaff_EBP + 0x80);
    puVar17 = puVar7;
    puVar18 = auStack_23c;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar18 = *puVar17;
      puVar17 = puVar17 + 1;
      puVar18 = puVar18 + 1;
    }
    (*pcVar2)(piVar9);
    piVar9 = local_1c8;
    if ((*(int *)(local_1ac + 0x1ac) == 9) && (local_1c8[0x49] != 0)) {
      if (local_154 == 0) {
        (**(code **)*local_1b0)();
        local_1b0 = (undefined4 *)0x0;
      }
      FUN_006af470();
      ppfStack_1f0 = (float **)0x4f517f;
      FUN_006af4b0();
      FUN_006af4c0();
      *(undefined4 *)(piVar9[0x49] + 0x194) = 0x3f000000;
      ppfStack_1f0 = (float **)0x4f51b6;
      FUN_004268a0();
    }
    iVar5 = *(int *)(local_1ac + 0x1ac);
    if ((iVar5 != 3) && (iVar5 != 5)) {
      if (((iVar5 != 0) && (iVar5 != 10)) ||
         ((local_1c4 < 0 ||
          ((((uVar8 = *(uint *)(DAT_008b8560 + local_1c4 * 0xf0 + 0x90) & 0xff, uVar8 != 5 &&
             (uVar8 != 10)) && (cVar4 = FUN_00490cf0(), cVar4 == '\0')) &&
           (cVar4 = FUN_00490cf0(), cVar4 == '\0')))))) goto LAB_004f588f;
      piVar9 = local_1c8;
    }
    piVar10 = (int *)FUN_00502300();
    local_1c0 = local_1d0;
    piVar9[0x26] = (int)piVar10;
    ppfStack_1f0 = (float **)0x4f5261;
    (**(code **)(*piVar10 + 0x3c))();
    ppfStack_1f0 = (float **)(iStack_1b4 + 0x158);
    puStack_1f4 = (undefined4 *)0x4f5278;
    (**(code **)(*(int *)piVar9[0x26] + 0x1c))();
    piStack_1f8 = (int *)0x4f5286;
    puStack_1f4 = puVar7;
    (**(code **)(*(int *)piVar9[0x26] + 0x20))();
    piStack_1f8 = piVar9 + 2;
    uStack_1fc = 0x4f5297;
    (**(code **)(*(int *)piVar9[0x26] + 0x24))();
  }
LAB_004f588f:
  iVar5 = local_1ac;
  piVar9 = local_1c8;
  puVar7 = (undefined4 *)(local_1ac + 0x18);
  ppfStack_1f0 = (float **)0x4f58ac;
  (**(code **)(*local_1c8 + 0x60))();
  puVar17 = puVar7;
  puVar18 = (undefined4 *)(iVar5 + 0x58);
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar18 = *puVar17;
    puVar17 = puVar17 + 1;
    puVar18 = puVar18 + 1;
  }
  piVar9[4] = 0xc;
  piVar9[3] = *puStack_4;
  *(int **)(iStack_1b4 + 0x254) = piVar9;
  iVar5 = *(int *)((int)fStack_19c + 0xbdd4);
  if (iVar5 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(int *)((int)fStack_19c + 0xbddc) - iVar5 >> 2;
  }
  piVar10 = *(int **)((int)fStack_19c + 0xbdd8);
  if ((uint)((int)piVar10 - iVar5 >> 2) < uVar8) {
    *piVar10 = (int)piVar9;
    *(int **)((int)fStack_19c + 0xbdd8) = piVar10 + 1;
  }
  else {
    ppfStack_1f0 = &local_1d0;
    puStack_1f4 = (undefined4 *)0x1;
    uStack_1fc = 0x4f5917;
    piStack_1f8 = piVar10;
    FUN_00438900();
  }
  iVar5 = *(int *)(iStack_1b4 + 0x1ac);
  if ((iVar5 == 0) || (iVar5 == 10)) {
    iVar5 = *(int *)(iStack_1b4 + 0x1b0);
    if ((iVar5 < 0) ||
       ((DAT_008b8564 <= iVar5 || (*(int *)(iVar5 * 0xf0 + DAT_008b8560 + 0xe4) < 1))))
    goto LAB_004f5b6a;
    puStack_1f4 = (undefined4 *)0x4f5acd;
    ppfStack_1f0 = (float **)puVar7;
    FUN_004fe260();
    *(uint *)(DAT_008b82a0 + 0x1951c) = *puStack_4;
    *(undefined4 *)(DAT_008b82a0 + 0x19528) = 0;
    iVar5 = *(int *)(iStack_1b4 + 0x254);
    if (*(int *)(iVar5 + 0x10c) - *(int *)(iVar5 + 0x108) >> 2 == 0) {
      *(undefined4 *)(DAT_008b82a0 + 0x1952c) = 0;
      iVar5 = *(int *)(iStack_1b4 + 0x254);
      if (*(int *)(iVar5 + 0xfc) - *(int *)(iVar5 + 0xf8) >> 2 != 0) {
        *(undefined4 *)(DAT_008b82a0 + 0x19528) = **(undefined4 **)(iVar5 + 0xf8);
      }
    }
    else {
      *(undefined4 *)(DAT_008b82a0 + 0x1952c) = **(undefined4 **)(iVar5 + 0x108);
    }
    DAT_00dd1080 = *puStack_4;
    ppfStack_1f0 = (float **)0xffffffd8;
  }
  else {
    if (iVar5 != 2) {
      puStack_1f4 = (undefined4 *)0x4f594a;
      ppfStack_1f0 = (float **)(iStack_1b4 + 0x1ac);
      cVar4 = FUN_004dcb40();
      if ((cVar4 == '\0') && (*(int *)(iStack_1b4 + 0x1ac) != 9)) goto LAB_004f5b6a;
    }
    iVar5 = *(int *)(iStack_1b4 + 0x1b0);
    if ((iVar5 < 0) ||
       ((DAT_008b8558 <= iVar5 || (*(int *)(iVar5 * 0xc38 + 0xc2c + DAT_008b8554) < 1))))
    goto LAB_004f5b6a;
    uVar8 = *param_2;
    _DAT_00dd1088 = -1;
    if (-1 < (int)uVar8) {
      _DAT_00dd1088 =
           *(int *)(*(int *)(*(int *)((int)fStack_19c + 0x20) + (uVar8 >> 4) * 4) + 0x298 +
                   (uVar8 & 0xf) * 0x6200);
    }
    *(uint *)(DAT_008b82a0 + 0x19520) = uVar8;
    *(int *)(DAT_008b82a0 + 0x19524) = _DAT_00dd1088;
    *(undefined4 *)(DAT_008b82a0 + 0x19530) = 0xfffffc18;
    iVar5 = *(int *)(iStack_1b4 + 0x254);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 0x10c) - *(int *)(iVar5 + 0x108) >> 2 == 0)) {
      *(undefined4 *)(DAT_008b82a0 + 0x1952c) = 0;
      iVar5 = *(int *)(iStack_1b4 + 0x254);
      if ((iVar5 == 0) || (*(int *)(iVar5 + 0xfc) - *(int *)(iVar5 + 0xf8) >> 2 == 0)) {
        *(undefined4 *)(DAT_008b82a0 + 0x19528) = 0;
      }
      else {
        *(undefined4 *)(DAT_008b82a0 + 0x19528) = **(undefined4 **)(iVar5 + 0xf8);
      }
    }
    else {
      *(undefined4 *)(DAT_008b82a0 + 0x1952c) = **(undefined4 **)(iVar5 + 0x108);
    }
    DAT_00dd1080 = *param_2;
    _DAT_00dd108c = _DAT_00dd1088 >> 0x1f;
    ppfStack_1f0 = (float **)0xffffffce;
  }
  _DAT_00dd1084 = (int)DAT_00dd1080 >> 0x1f;
  puStack_1f4 = (undefined4 *)0x4f5b6a;
  FUN_0051c2e0();
LAB_004f5b6a:
  ppfStack_1f0 = (float **)((int)&local_1b0 + 3);
  puStack_1f4 = (undefined4 *)0x4f5b76;
  FUN_0051a4a0();
  ppfStack_1f0 = (float **)0x4f5b82;
  FUN_00452ed0();
  ppfStack_1f0 = (float **)0x4f5b8e;
  FUN_00452ed0();
  if (iStack_174 != 0) {
    ppfStack_1f0 = (float **)iStack_174;
    puStack_1f4 = (undefined4 *)0x4f5b9c;
    FUN_00624159();
  }
  return;
}

