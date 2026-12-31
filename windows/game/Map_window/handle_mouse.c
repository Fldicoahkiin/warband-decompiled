// Map_window::handle_mouse()  Windows 0x5c7c30

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005c7c30(int param_1)

{
  uint *puVar1;
  int *piVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  void *this;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float10 fVar18;
  undefined4 uVar19;
  float local_8318;
  float local_8314;
  float local_8310;
  int local_8308;
  float local_8304;
  float local_8300;
  float local_82fc;
  undefined4 local_82f8;
  float local_82f4;
  float local_82f0;
  float local_82ec;
  undefined1 uStack_82e5;
  int iStack_82e4;
  float local_82e0;
  float local_82dc;
  float local_82d8;
  undefined4 local_82d4;
  float local_82d0;
  float local_82cc;
  float local_82c8;
  undefined4 local_82c4;
  float local_82c0;
  float local_82bc;
  float local_82b8;
  undefined4 local_82b4;
  float local_82b0;
  float local_82ac;
  float fStack_82a8;
  float local_82a0;
  float local_829c;
  float local_8298;
  float local_8294;
  float fStack_8290;
  undefined4 uStack_828c;
  undefined **local_8288 [21];
  float fStack_8234;
  float fStack_8230;
  float fStack_822c;
  float fStack_8228;
  float fStack_8224;
  undefined1 local_8220 [144];
  float fStack_8190;
  int iStack_818c;
  float local_8000 [8191];
  undefined4 uStack_4;
  
  uStack_4 = 0x5c7c3a;
  local_8308 = param_1;
  if ((DAT_00a6ebe8 == '\0') ||
     ((DAT_00870be8 != '\0' && ((DAT_00870be9 != '\0' || (_DAT_0087aa80 <= _DAT_0086152c)))))) {
    if (DAT_02dabd08 == '\0') {
      FUN_00459100(1);
      FUN_0045c110(0);
      *(undefined1 *)(param_1 + 0x424) = 1;
    }
  }
  else {
    DAT_02dabd08 = '\0';
    FUN_00459100(0);
    DAT_0086cd91 = 0;
    if ((((DAT_0086cd94 == 0) || (*(char *)(param_1 + 0x424) != '\0')) ||
        (DAT_008622e0 != DAT_0086cd80)) || (DAT_008622dc != DAT_0086cd84)) {
      local_8298 = (float)DAT_0086cd80;
      local_8318 = (float)DAT_0086cd84;
      if ((DAT_00870be8 != '\0') && ((DAT_00870be9 != '\0' || (_DAT_0087aa80 <= _DAT_0086152c)))) {
        local_8298 = local_8318 / _DAT_0086cd4c;
      }
      local_82b0 = 32.0 / local_8298;
      local_82ac = 32.0 / local_8318;
      local_8294 = local_8318;
      iVar8 = FUN_00624936(0x378);
      if (iVar8 == 0) {
        this = (void *)0x0;
      }
      else {
        this = (void *)FUN_0041c030();
      }
      local_8298 = 1.0;
      local_8294 = 1.0234929;
      local_82d0 = 0.0;
      local_82cc = -0.023492986;
      local_82a0 = local_82b0;
      local_8318 = -NAN;
      local_829c = local_82ac * 0.75;
      local_8304 = 0.0;
      local_8300 = local_82ac * -0.75;
      local_82fc = 0.0;
      FUN_004207f0(&local_8304,&local_82a0,&local_82d0,&local_8298,&local_8318);
      FUN_00452e60("ui_cursor");
      iVar8 = FUN_0043d050(local_8220);
      FUN_00419c10(this,iVar8);
      FUN_00452ed0();
      if (*(int *)((int)this + 0x134) != 0) {
        puVar1 = (uint *)(*(int *)((int)this + 0x134) + 0xa4);
        *puVar1 = *puVar1 & 0xf0ffffff;
        puVar1 = (uint *)(*(int *)((int)this + 0x134) + 0xa4);
        *puVar1 = *puVar1 | 0x7000000;
        *(undefined1 *)((int)this + 0x375) = 0;
      }
      *(undefined4 *)((int)this + 0x32c) = 0xff;
      *(undefined1 *)((int)this + 0x375) = 0;
      if (*(int *)((int)this + 0x28c) != 0) {
        *(undefined4 *)((int)this + 0x28c) = 0;
        *(undefined1 *)((int)this + 0x375) = 0;
      }
      if (*(int *)((int)this + 0x264) != 0) {
        *(undefined4 *)((int)this + 0x264) = 0;
        *(undefined1 *)((int)this + 0x375) = 0;
      }
      iVar8 = FUN_00624936(0x174);
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_004418c0();
      }
      FUN_0041beb0(0,this);
      iVar11 = DAT_0086cd94;
      if (DAT_0086cd94 != 0) {
        FUN_0043ea00();
        FUN_00624159(iVar11);
      }
      DAT_0086cd94 = iVar8;
      *(undefined1 *)(param_1 + 0x424) = 0;
      DAT_008622e0 = DAT_0086cd80;
      DAT_008622dc = DAT_0086cd84;
    }
    _DAT_0086cd98 = 0x4019999a;
  }
  if (*(int *)(param_1 + 0x41c) < 0) {
    FUN_0053ece0(&local_82c0,&local_8304);
    local_8318 = local_8304 - local_82c0;
    local_82dc = local_82bc;
    local_8314 = local_8300 - local_82bc;
    local_82e0 = local_82c0;
    local_82d0 = local_8304;
    local_82d8 = local_82b8;
    local_8310 = local_82fc - local_82b8;
    local_82d4 = local_82b4;
    local_82c4 = local_82f8;
    local_82cc = local_8300;
    local_82c8 = local_82fc;
    FUN_0040f340(&local_8318);
    fVar6 = local_8310;
    fVar17 = local_8314;
    fVar16 = local_8318;
    iVar8 = *(int *)(DAT_00dd7f94 + 0xd0);
    if (iVar8 != 0) {
      if (local_82b8 < *(float *)(iVar8 + 0x4c)) {
        fVar3 = ABS((*(float *)(iVar8 + 0x4c) - local_82b8) / local_8310);
        local_8318 = fVar3 * local_8318;
        local_8314 = local_8314 * fVar3;
        local_8310 = fVar3 * local_8310;
        local_82e0 = local_8318 + local_82c0;
        local_82dc = local_82dc + local_8314;
        local_82d8 = local_8310 + local_82d8;
      }
      if (local_82fc < *(float *)(iVar8 + 0x4c)) {
        local_8310 = ABS((*(float *)(iVar8 + 0x4c) - local_82fc) / fVar6);
        local_8318 = local_8310 * fVar16;
        local_8314 = local_8310 * fVar17;
        local_8310 = local_8310 * fVar6;
        local_82d0 = local_8304 - local_8318;
        local_82cc = local_82cc - local_8314;
        local_82c8 = local_82c8 - local_8310;
      }
      if (*(float *)(iVar8 + 0x5c) < local_82d8) {
        local_8318 = ABS((local_82d8 - *(float *)(iVar8 + 0x5c)) / fVar6);
        local_8304 = local_8318 * fVar16;
        local_8300 = local_8318 * fVar17;
        local_82fc = local_8318 * fVar6;
        local_82e0 = local_8304 + local_82e0;
        local_82dc = local_82dc + local_8300;
        local_82d8 = local_82d8 + local_82fc;
      }
      if (*(float *)(iVar8 + 0x5c) < local_82c8) {
        local_8318 = ABS((local_82c8 - *(float *)(iVar8 + 0x5c)) / fVar6);
        local_8304 = local_8318 * fVar16;
        local_8300 = local_8318 * fVar17;
        local_82fc = local_8318 * fVar6;
        local_82d0 = local_82d0 - local_8304;
        local_82cc = local_82cc - local_8300;
        local_82c8 = local_82c8 - local_82fc;
      }
    }
    FUN_00435660(0,&local_82e0,&local_82d0);
    uVar14 = FUN_004146c0(local_8288);
    FUN_004112e0(uVar14);
    local_82ec = 1e+12;
    local_8318 = local_82d0;
    local_8314 = local_82cc;
    local_82b0 = local_82e0;
    local_82ac = local_82dc;
    fVar16 = -NAN;
    local_8298 = -NAN;
    FUN_00435fb0(&local_82b0,&local_8318,&DAT_01200110,local_8000,&local_82a0);
    fVar17 = 0.0;
    if (0 < (int)local_82a0) {
      do {
        piVar2 = (int *)local_8000[(int)fVar17];
        iVar8 = (**(code **)(*piVar2 + 4))();
        if (iVar8 == 2) {
          iVar8 = FUN_00414470(piVar2,local_8220,0,0);
          if (iVar8 != 0) {
            FUN_00589170(&local_8298,&local_82e0,&local_82d0);
            local_82b0 = local_8298 - local_82c0;
            local_82ac = local_8294 - local_82bc;
            fStack_82a8 = fStack_8290 - local_82b8;
            local_8318 = fStack_82a8 * fStack_82a8 +
                         local_82b0 * local_82b0 + local_82ac * local_82ac;
            if (local_8318 < local_82ec) {
              local_8304 = local_8298;
              local_8300 = local_8294;
              local_82fc = fStack_8290;
              local_82f8 = uStack_828c;
              fVar16 = fVar17;
              local_82ec = local_8318;
            }
          }
        }
        fVar17 = (float)((int)fVar17 + 1);
      } while ((int)fVar17 < (int)local_82a0);
      local_8298 = fVar16;
    }
    local_82a0 = -NAN;
    local_8318 = -NAN;
    if (fVar16 != -NAN) {
      local_8318 = *(float *)((int)local_8000[(int)fVar16] + 4);
      local_82a0 = *(float *)(*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14) + 0x24 +
                             (int)local_8318 * 0x88);
    }
    FUN_004b56d0(9,local_8000,&local_82b0);
    local_82ec = local_82ec + 1.0;
    local_82f4 = 0.0;
    iStack_82e4 = 0;
    local_82d0 = 0.0;
    iVar8 = DAT_008b82a0;
    if (0 < (int)local_82b0) {
      do {
        fVar16 = local_8000[(int)local_82d0];
        if (*(char *)((int)fVar16 + 0x134) != '\0') {
          if (*(int *)((int)fVar16 + 0x98) != 0) {
            iVar8 = FUN_00414470(*(int *)((int)fVar16 + 0x98),local_8220,0,0);
            iVar11 = DAT_008b82a0;
            if (iVar8 == 0) {
LAB_005c8a00:
              iVar8 = DAT_008b82a0;
            }
            else {
              if ((*(int *)((int)fVar16 + 0x164) == 1) || (*(int *)((int)fVar16 + 0x164) == 2)) {
                uVar10 = *(uint *)((int)fVar16 + 0xc);
                if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
                  FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
                }
                iVar8 = DAT_008b82a0;
                uVar10 = FUN_004a1f70(uVar10);
                if ((((*(uint *)(*(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar10 >> 4) * 4) +
                                 0x238 + (uVar10 & 0xf) * 0x5d28) & 0x80100) == 0) &&
                    (*(int *)((int)fVar16 + 0xc) != *(int *)(iVar8 + 0x6cc))) && (iStack_82e4 < 100)
                   ) {
                  *(float *)(local_8220 + iStack_82e4 * 4 + 0x90) = fVar16;
                  iStack_82e4 = iStack_82e4 + 1;
                }
              }
              else {
                iVar8 = DAT_008b82a0;
              }
              local_82e0 = local_82c0 - *(float *)((int)fVar16 + 0x88);
              local_82dc = local_82bc - *(float *)((int)fVar16 + 0x8c);
              local_82d8 = local_82b8 - *(float *)((int)fVar16 + 0x90);
              local_82f0 = local_82d8 * local_82d8 +
                           local_82e0 * local_82e0 + local_82dc * local_82dc;
              if ((*(int *)((int)fVar16 + 0x164) == 1) &&
                 (local_82f0 = local_82f0 - 0.4,
                 *(int *)((int)fVar16 + 0xc) == *(int *)(iVar8 + 0x6cc))) {
                local_82f0 = local_82f0 + 0.35;
              }
              if (local_82f0 < local_82ec) {
                if (*(int *)((int)fVar16 + 0x164) == 1) {
                  iVar8 = FUN_004a6120(*(undefined4 *)((int)fVar16 + 0xc));
                  if ((*(uint *)(iVar8 + 0x238) & 0x80100) != 0) goto LAB_005c8a00;
                  iVar8 = DAT_008b82a0;
                }
                local_82ec = local_82f0;
                local_82f4 = fVar16;
              }
            }
          }
        }
        local_82d0 = (float)((int)local_82d0 + 1);
      } while ((int)local_82d0 < (int)local_82b0);
      param_1 = local_8308;
    }
    _DAT_0086cd98 = 0x40200000;
    if (local_82f4 == 0.0) {
      FUN_00410da0();
      local_8288[0] = rglSphere::vftable;
      iVar13 = *(int *)(iVar8 + 0x14168) - *(int *)(iVar8 + 0x14164);
      iVar11 = iVar13 >> 0x1f;
      fVar16 = -NAN;
      fVar17 = 0.0;
      if (iVar13 / 0x5c + iVar11 != iVar11) {
        iVar11 = 0;
        do {
          pfVar15 = (float *)(*(int *)(iVar8 + 0x14164) + iVar11);
          if (*(char *)(iVar8 + 0x6e9) == '\0') {
            if (((uint)pfVar15[6] & 0x20000000) != 0) goto LAB_005c8dee;
          }
          else {
LAB_005c8dee:
            local_82e0 = *pfVar15 - local_82c0;
            local_82dc = pfVar15[1] - local_82bc;
            local_82d8 = pfVar15[2] - local_82b8;
            local_82b0 = local_82d8 * local_82d8 + local_82dc * local_82dc + local_82e0 * local_82e0
            ;
            if (local_82b0 < local_82ec) {
              fStack_8234 = *pfVar15;
              fStack_8230 = pfVar15[1];
              fStack_822c = pfVar15[2];
              fStack_8228 = pfVar15[3];
              fVar18 = (float10)FUN_00623ff0();
              local_82d0 = (float)fVar18;
              fStack_8224 = local_82d0 * 0.01 + 0.03;
              (*(code *)local_8288[0][0xe])();
              iVar13 = FUN_00414470(local_8288,local_8220,0,0);
              iVar8 = DAT_008b82a0;
              if (iVar13 != 0) {
                local_82ec = local_82b0;
                fVar16 = fVar17;
              }
            }
          }
          fVar17 = (float)((int)fVar17 + 1);
          iVar11 = iVar11 + 0x5c;
        } while ((uint)fVar17 <
                 (uint)((*(int *)(iVar8 + 0x14168) - *(int *)(iVar8 + 0x14164)) / 0x5c));
        if (-1 < (int)fVar16) {
          uVar14 = 3;
          goto LAB_005c8f13;
        }
      }
      uVar14 = 0;
      fVar16 = local_82a0;
LAB_005c8f13:
      FUN_005afcf0(uVar14,fVar16);
      iVar8 = DAT_008b82a0;
    }
    else {
      if (*(int *)(iVar8 + 0x19388) == 0) {
        if (((DAT_008e2818 == 0) && (DAT_008e2c18 != 0)) && (*(char *)(param_1 + 0x418) == '\0')) {
          *(undefined4 *)(iVar8 + 0x144bc) = 0;
          *(undefined4 *)(DAT_008b82a0 + 0x144c0) = 0xffffffff;
          uVar14 = *(undefined4 *)((int)local_82f4 + 0xc);
          *(undefined4 *)(param_1 + 0x420) = uVar14;
          FUN_00488650(0x19,uVar14,0);
          iVar8 = DAT_008b82a0;
          if (0 < *(int *)(DAT_008b82a0 + 0x144bc)) {
            uVar14 = *(undefined4 *)(local_8308 + 0x420);
            *(undefined4 *)(local_8308 + 0x41c) = 0;
            goto LAB_005c8ccf;
          }
        }
        else if ((((DAT_008e2814 == 0) && (DAT_008e2c14 != 0)) ||
                 ((DAT_008e2888 == 0 && (DAT_008e2c88 != 0)))) && (1 < iStack_82e4)) {
          if (iStack_82e4 == 2) {
            uVar10 = *(uint *)((int)fStack_8190 + 0xc);
            iVar11 = iVar8;
            if (*(uint *)(iVar8 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
              iVar11 = DAT_008b82a0;
            }
            uVar12 = FUN_004a1f70(uVar10);
            iVar13 = *(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar12 >> 4) * 4);
            uVar10 = *(uint *)(iStack_818c + 0xc);
            iVar8 = iVar11;
            if (*(uint *)(iVar11 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
              iVar8 = DAT_008b82a0;
            }
            uVar10 = FUN_004a1f70(uVar10);
            if (*(int *)((uVar12 & 0xf) * 0x5d28 + iVar13 + 0x20c) ==
                *(int *)(*(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x20c +
                        (uVar10 & 0xf) * 0x5d28)) goto LAB_005c8cda;
          }
          *(int *)(iVar8 + 0x144bc) = iStack_82e4;
          *(undefined4 *)(DAT_008b82a0 + 0x144c0) = 0xffffffff;
          iVar8 = 0;
          *(undefined4 *)(local_8308 + 0x420) = *(undefined4 *)((int)fStack_8190 + 0xc);
          if (0 < iStack_82e4) {
            iVar11 = 0;
            local_82b0 = (float)(0x160e4 - (int)&fStack_8190);
            do {
              iVar5 = DAT_008b82a0;
              iVar13 = *(int *)(local_8220 + iVar8 * 4 + 0x90);
              *(undefined4 *)(local_8220 + (int)local_82b0 + iVar8 * 4 + DAT_008b82a0 + 0x90) =
                   *(undefined4 *)(iVar13 + 0xc);
              uVar10 = *(uint *)(iVar13 + 0xc);
              if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
                FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
              }
              uVar10 = FUN_004a1f70(uVar10);
              iVar13 = (uVar10 & 0xf) * 0x5d28 +
                       *(int *)(*(int *)(iVar5 + 0x140b8) + ((int)uVar10 >> 4) * 4);
              if (DAT_00a6f2d4 == '\0') {
                if ((*(char *)(iVar13 + 0x9c) != '\0') ||
                   (puVar9 = (undefined4 *)FUN_004a5860(iVar13 + 0xa0), puVar9 == (undefined4 *)0x0)
                   ) {
                  puVar9 = (undefined4 *)(iVar13 + 0xc);
                }
              }
              else {
                puVar9 = (undefined4 *)(iVar13 + 0xa0);
              }
              FUN_00452fb0((void *)(DAT_008b82a0 + 0x144c4 + iVar11),puVar9);
              iVar8 = iVar8 + 1;
              iVar11 = iVar11 + 0x90;
            } while (iVar8 < iStack_82e4);
          }
          uVar14 = *(undefined4 *)(local_8308 + 0x420);
          *(undefined4 *)(local_8308 + 0x41c) = 1;
LAB_005c8ccf:
          FUN_0058aa40(uVar14);
          iVar8 = DAT_008b82a0;
        }
      }
LAB_005c8cda:
      fVar16 = local_82f4;
      if (-1 < *(int *)(local_8308 + 0x41c)) {
        uVar14 = 0;
        fVar16 = local_82a0;
        goto LAB_005c8f13;
      }
      if (*(int *)((int)local_82f4 + 0x164) == 1) {
        uVar10 = *(uint *)((int)local_82f4 + 0xc);
        iVar11 = iVar8;
        if (*(uint *)(iVar8 + 0x140c4) <= uVar10) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
          iVar11 = DAT_008b82a0;
        }
        uVar10 = FUN_004a1f70(uVar10);
        piVar2 = (int *)(iVar8 + 0x140b8);
        iVar8 = iVar11;
        if ((*(uint *)(*(int *)(*piVar2 + ((int)uVar10 >> 4) * 4) + 0x238 + (uVar10 & 0xf) * 0x5d28)
            & 0x80000) == 0) {
          uVar14 = 1;
          fVar16 = *(float *)((int)fVar16 + 0xc);
          goto LAB_005c8f13;
        }
      }
      else if (*(int *)((int)local_82f4 + 0x164) == 2) {
        uVar14 = 2;
        fVar16 = *(float *)((int)local_82f4 + 0xc);
        goto LAB_005c8f13;
      }
    }
    if (*(int *)(local_8308 + 0x41c) < 0) {
      cVar7 = (**(code **)(**(int **)(local_8308 + 0x140) + 0x58))(8);
      if (cVar7 != '\0') {
        *(undefined1 *)(DAT_008b82a0 + 0x6dc) = 1;
        *(undefined4 *)(DAT_008b82a0 + 0x6d8) = *(undefined4 *)(DAT_008b82a0 + 0x6cc);
        iVar8 = DAT_008b82a0;
        if (local_82f4 == 0.0) {
          if (-1 < (int)local_8298) {
            bVar4 = false;
            if (((*(int *)(DAT_008b82a0 + 0x19388) == 0) && (DAT_008e2508 != 0)) &&
               (DAT_008619b0 != 0)) {
              iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
              uVar14 = local_82f8;
              fVar17 = local_8300;
              fVar16 = local_8304;
              *(float *)(iVar8 + 0x130) = local_8304;
              *(float *)(iVar8 + 0x134) = local_8300;
              *(float *)(iVar8 + 0x138) = local_82fc;
              *(undefined4 *)(iVar8 + 0x13c) = local_82f8;
              iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
              uVar19 = FUN_00545dc0(&local_8304,*(undefined4 *)(iVar8 + 0x5330));
              iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
              *(undefined4 *)(iVar8 + 0x5330) = uVar19;
              iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
              if (*(int *)(iVar8 + 0x5330) != 0) {
                iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
                iVar8 = *(int *)(*(int *)(iVar8 + 0x5330) + 4);
                iVar11 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14);
                iVar13 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
                *(undefined4 *)(iVar13 + 0x5334) = *(undefined4 *)(iVar8 * 0x88 + iVar11 + 0x24);
              }
              iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
              *(float *)(iVar8 + 800) = fVar16;
              *(float *)(iVar8 + 0x324) = fVar17;
              iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
              *(float *)(iVar8 + 0x318) = fVar16;
              *(float *)(iVar8 + 0x31c) = fVar17;
              iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
              *(float *)(iVar8 + 0x5380) = fVar16;
              *(float *)(iVar8 + 0x5384) = fVar17;
              *(float *)(iVar8 + 0x5388) = local_82fc;
              *(undefined4 *)(iVar8 + 0x538c) = uVar14;
              bVar4 = true;
              iVar8 = DAT_008b82a0;
            }
            else {
              if (*(uint *)(DAT_008b82a0 + 0x140c4) <= *(uint *)(DAT_008b82a0 + 0x6cc)) {
                FUN_00455da0("Hash vector failed at index %d",(char)*(uint *)(DAT_008b82a0 + 0x6cc))
                ;
              }
              iVar11 = DAT_008b82a0;
              uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
              uStack_82e5 = 1;
              if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
                FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
              }
              iVar8 = DAT_008b82a0;
              uVar10 = FUN_004a1f70(uVar10);
              cVar7 = FUN_00541eb0(&local_8318,
                                   *(int *)(*(int *)(*(int *)(iVar11 + 0x140b8) +
                                                    ((int)uVar10 >> 4) * 4) + 0x5330 +
                                           (uVar10 & 0xf) * 0x5d28) + 4,&uStack_82e5);
              if (cVar7 == '\0') goto LAB_005c9611;
            }
            uVar10 = *(uint *)(iVar8 + 0x6cc);
            if (*(uint *)(iVar8 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
            }
            uVar10 = FUN_004a1f70(uVar10);
            local_8318 = local_8304;
            local_8314 = local_8300;
            *(undefined4 *)
             (*(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d0 +
             (uVar10 & 0xf) * 0x5d28) = 6;
            iVar8 = DAT_008b82a0;
            uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
            if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
            }
            uVar10 = FUN_004a1f70(uVar10);
            iVar11 = (uVar10 & 0xf) * 0x5d28;
            iVar8 = *(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar10 >> 4) * 4);
            *(float *)(iVar8 + 0x2dc + iVar11) = local_8318;
            *(float *)(iVar8 + 0x2e0 + iVar11) = local_8314;
            uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
            if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
            }
            FUN_004a1f70(uVar10);
            FUN_0055c3f0();
            if (bVar4) {
              uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
              if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
                FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
              }
              FUN_004a1f70(uVar10);
              FUN_00559910();
            }
          }
        }
        else if (*(int *)((int)local_82f4 + 0x164) == 1) {
          uVar10 = *(uint *)((int)local_82f4 + 0xc);
          if (uVar10 == *(uint *)(DAT_008b82a0 + 0x6cc)) goto LAB_005c9611;
          if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
            FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
          }
          iVar11 = DAT_008b82a0;
          uVar12 = FUN_004a1f70(uVar10);
          uVar10 = *(uint *)(iVar11 + 0x6cc);
          if ((*(uint *)(*(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar12 >> 4) * 4) + 0x238 +
                        (uVar12 & 0xf) * 0x5d28) & 0x400) == 0) {
            if (*(uint *)(iVar11 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
            }
            uVar10 = FUN_004a1f70(uVar10);
            *(undefined4 *)
             (*(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d0 +
             (uVar10 & 0xf) * 0x5d28) = 4;
          }
          else {
            if (*(uint *)(iVar11 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
            }
            uVar10 = FUN_004a1f70(uVar10);
            *(undefined4 *)
             (*(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d0 +
             (uVar10 & 0xf) * 0x5d28) = 4;
          }
          iVar8 = DAT_008b82a0;
          uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
          if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
            FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
          }
          uVar10 = FUN_004a1f70(uVar10);
          *(undefined4 *)
           (*(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d4 +
           (uVar10 & 0xf) * 0x5d28) = *(undefined4 *)((int)local_82f4 + 0xc);
LAB_005c90cc:
          uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
          if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
            FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
          }
          FUN_004a1f70(uVar10);
          FUN_0055c3f0();
        }
        else if (*(int *)((int)local_82f4 + 0x164) == 3) {
          iVar13 = (*(uint *)((int)local_82f4 + 0xc) & 0xf) * 0x118 +
                   *(int *)(*(int *)(DAT_008b82a0 + 2000) +
                           (*(uint *)((int)local_82f4 + 0xc) >> 4) * 4);
          iVar11 = *(int *)(iVar13 + 0x10);
          if (iVar11 == 1) {
            uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
            if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
            }
            uVar10 = FUN_004a1f70(uVar10);
            *(undefined4 *)
             (*(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d0 +
             (uVar10 & 0xf) * 0x5d28) = 4;
            iVar8 = DAT_008b82a0;
            uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
            if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
            }
            uVar10 = FUN_004a1f70(uVar10);
            *(undefined4 *)
             (*(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d4 +
             (uVar10 & 0xf) * 0x5d28) = *(undefined4 *)(iVar13 + 0xd4);
            goto LAB_005c90cc;
          }
          if (iVar11 != 2) goto LAB_005c9611;
          iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
          *(undefined4 *)(iVar8 + 0x2d0) = 9;
          iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
          *(undefined4 *)(iVar8 + 0x2d4) = *(undefined4 *)((int)local_82f4 + 0xc);
          FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
          FUN_0055c3f0();
        }
      }
LAB_005c960b:
      iVar8 = DAT_008b82a0;
    }
  }
  else {
    local_82f4 = DAT_0086c2bc;
    local_82f0 = DAT_0086c2c0;
    FUN_00459200(&local_82c0,&local_8304,0);
    fVar16 = _DAT_00870bd4;
    local_82c0 = _DAT_00870bd0 + local_82c0;
    local_8304 = _DAT_00870bd0 + local_8304;
    *(undefined4 *)(DAT_008b82a0 + 0x144c0) = 0xffffffff;
    local_82bc = fVar16 + local_82bc;
    local_82f4 = local_82f4 - local_82c0;
    local_82f0 = local_82f0 - local_82bc;
    local_8304 = local_8304 - local_82c0;
    local_8300 = (fVar16 + local_8300) - local_82bc;
    if (((local_82f4 < -0.01) || (local_8304 + 0.01 < local_82f4)) ||
       ((NAN(local_82f0) || -0.01 < local_82f0 == (local_82f0 == -0.01) ||
        (local_8300 + 0.01 < local_82f0)))) {
      if (((local_82f4 < -0.2) || (local_8304 + 0.2 < local_82f4)) ||
         ((local_82f0 < -0.2 ||
          ((local_8300 + 0.2 < local_82f0 ||
           (cVar7 = (**(code **)(**(int **)(param_1 + 0x140) + 0x58))(8), cVar7 != '\0')))))) {
        *(undefined4 *)(param_1 + 0x41c) = 0xffffffff;
        FUN_0058aa40(0xffffffff);
      }
    }
    else if (!NAN(local_82f0) && 0.0 < local_82f0 != (local_82f0 == 0.0)) {
      iVar8 = *(int *)(DAT_008b82a0 + 0x144bc);
      if (0 < iVar8) {
        fVar16 = 0.0;
        do {
          local_8318 = (float)((int)fVar16 + 1);
          if (local_82f0 < (float)(int)local_8318 * 0.015) {
            *(int *)(DAT_008b82a0 + 0x144c0) = (iVar8 - (int)fVar16) + -1;
            cVar7 = (**(code **)(**(int **)(param_1 + 0x140) + 0x58))(8);
            if (cVar7 != '\0') {
              if (*(int *)(param_1 + 0x41c) == 0) {
                iVar8 = *(int *)(DAT_008b82a0 + 0x160e4 + *(int *)(DAT_008b82a0 + 0x144c0) * 4);
                if (iVar8 == -7) {
                  if (*(int *)(param_1 + 0x420) != *(int *)(DAT_008b82a0 + 0x6cc)) {
                    *(undefined1 *)(DAT_008b82a0 + 0x6dc) = 1;
                    *(undefined4 *)(DAT_008b82a0 + 0x6d8) = *(undefined4 *)(DAT_008b82a0 + 0x6cc);
                    iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
                    *(undefined4 *)(iVar8 + 0x2d0) = 4;
                    iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
                    *(undefined4 *)(iVar8 + 0x2d4) = *(undefined4 *)(param_1 + 0x420);
                    uVar14 = *(undefined4 *)(DAT_008b82a0 + 0x6cc);
                    goto LAB_005c82e7;
                  }
                }
                else if (iVar8 == -6) {
                  if (*(int *)(param_1 + 0x420) != *(int *)(DAT_008b82a0 + 0x6cc)) {
                    *(undefined1 *)(DAT_008b82a0 + 0x6dc) = 1;
                    *(undefined4 *)(DAT_008b82a0 + 0x6d8) = *(undefined4 *)(DAT_008b82a0 + 0x6cc);
                    iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
                    *(undefined4 *)(iVar8 + 0x2d0) = 10;
                    iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
                    *(undefined4 *)(iVar8 + 0x2d4) = *(undefined4 *)(param_1 + 0x420);
                    iVar8 = FUN_004a6120(*(undefined4 *)(param_1 + 0x420));
                    iVar8 = iVar8 + 0x130;
                    iVar11 = FUN_004a6120(*(undefined4 *)(param_1 + 0x420));
                    uVar14 = *(undefined4 *)(iVar11 + 0x5330);
                    FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
                    FUN_00559930(iVar8,uVar14);
                    goto LAB_005c82db;
                  }
                }
                else {
                  FUN_00488650(0x1a,*(undefined4 *)(param_1 + 0x420),iVar8);
                }
              }
              else if ((*(int *)(param_1 + 0x41c) == 1) &&
                      (*(int *)(DAT_008b82a0 + 0x160e4 + *(int *)(DAT_008b82a0 + 0x144c0) * 4) !=
                       *(int *)(DAT_008b82a0 + 0x6cc))) {
                *(undefined1 *)(DAT_008b82a0 + 0x6dc) = 1;
                *(undefined4 *)(DAT_008b82a0 + 0x6d8) = *(undefined4 *)(DAT_008b82a0 + 0x6cc);
                iVar8 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
                *(undefined4 *)(iVar8 + 0x2d0) = 4;
                iVar11 = *(int *)(DAT_008b82a0 + 0x144c0);
                iVar8 = DAT_008b82a0 + 0x160e4;
                iVar13 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
                *(undefined4 *)(iVar13 + 0x2d4) = *(undefined4 *)(iVar8 + iVar11 * 4);
LAB_005c82db:
                uVar14 = *(undefined4 *)(DAT_008b82a0 + 0x6cc);
LAB_005c82e7:
                FUN_004a6120(uVar14);
                FUN_0055c3f0();
              }
              *(undefined4 *)(param_1 + 0x41c) = 0xffffffff;
              FUN_0058aa40(0xffffffff);
            }
            break;
          }
          fVar16 = local_8318;
        } while ((int)local_8318 < iVar8);
      }
    }
    iVar8 = DAT_008b82a0;
    if (-1 < *(int *)(param_1 + 0x41c)) {
      FUN_0058aa40(*(undefined4 *)(param_1 + 0x420));
      goto LAB_005c960b;
    }
  }
LAB_005c9611:
  uVar10 = *(uint *)(iVar8 + 0x6cc);
  iVar11 = iVar8;
  if (*(uint *)(iVar8 + 0x140c4) <= uVar10) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
    iVar11 = DAT_008b82a0;
  }
  uVar10 = FUN_004a1f70(uVar10);
  iVar13 = iVar11;
  if (*(int *)(*(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d0 +
              (uVar10 & 0xf) * 0x5d28) != 4) {
    uVar10 = *(uint *)(iVar11 + 0x6cc);
    if (*(uint *)(iVar11 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
      iVar13 = DAT_008b82a0;
    }
    uVar10 = FUN_004a1f70(uVar10);
    iVar8 = iVar13;
    if (*(int *)(*(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d0 +
                (uVar10 & 0xf) * 0x5d28) != 10) goto LAB_005c9a7b;
  }
  uVar10 = *(uint *)(iVar13 + 0x6cc);
  iVar8 = iVar13;
  if (*(uint *)(iVar13 + 0x140c4) <= uVar10) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
    iVar8 = DAT_008b82a0;
  }
  uVar10 = FUN_004a1f70(uVar10);
  if (*(int *)(*(int *)(*(int *)(iVar13 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d4 +
              (uVar10 & 0xf) * 0x5d28) < 0) goto LAB_005c9a7b;
  uVar10 = *(uint *)(iVar8 + 0x6cc);
  iVar11 = iVar8;
  if (*(uint *)(iVar8 + 0x140c4) <= uVar10) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
    iVar11 = DAT_008b82a0;
  }
  uVar10 = FUN_004a1f70(uVar10);
  uVar10 = *(uint *)(*(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d4 +
                    (uVar10 & 0xf) * 0x5d28);
  iVar8 = iVar11;
  if (*(uint *)(iVar11 + 0x140c4) <= uVar10) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
    iVar8 = DAT_008b82a0;
  }
  uVar10 = FUN_004a1f70(uVar10);
  if (*(float *)(*(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x1e8 +
                (uVar10 & 0xf) * 0x5d28) < 0.01) {
LAB_005c9860:
    uVar10 = *(uint *)(iVar8 + 0x6cc);
    if (*(uint *)(iVar8 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
    }
    uVar10 = FUN_004a1f70(uVar10);
    *(undefined4 *)
     (*(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d0 + (uVar10 & 0xf) * 0x5d28
     ) = 6;
    iVar8 = DAT_008b82a0;
    uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
    }
    iVar11 = DAT_008b82a0;
    uVar10 = FUN_004a1f70(uVar10);
    uVar10 = *(uint *)(*(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d4 +
                      (uVar10 & 0xf) * 0x5d28);
    iVar8 = iVar11;
    if (*(uint *)(iVar11 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
      iVar8 = DAT_008b82a0;
    }
    uVar12 = FUN_004a1f70(uVar10);
    uVar10 = *(uint *)(iVar8 + 0x6cc);
    iVar11 = (uVar12 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar12 >> 4) * 4)
    ;
    if (*(uint *)(iVar8 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
    }
    uVar10 = FUN_004a1f70(uVar10);
    iVar13 = (uVar10 & 0xf) * 0x5d28;
    iVar8 = *(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar10 >> 4) * 4);
    *(undefined4 *)(iVar8 + 0x2dc + iVar13) = *(undefined4 *)(iVar11 + 0x130);
    *(undefined4 *)(iVar8 + 0x2e0 + iVar13) = *(undefined4 *)(iVar11 + 0x134);
    uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
    }
    FUN_004a1f70(uVar10);
    FUN_0055c3f0();
    FUN_00452e60("ui_target_lost");
    uVar19 = 0xffffffff;
    uVar14 = FUN_0045b0b0(local_8220);
    FUN_004591a0(uVar14,uVar19);
    FUN_00452ed0();
    iVar8 = DAT_008b82a0;
  }
  else {
    uVar10 = *(uint *)(iVar8 + 0x6cc);
    iVar11 = iVar8;
    if (*(uint *)(iVar8 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
      iVar11 = DAT_008b82a0;
    }
    uVar10 = FUN_004a1f70(uVar10);
    uVar10 = *(uint *)(*(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d4 +
                      (uVar10 & 0xf) * 0x5d28);
    iVar8 = iVar11;
    if (*(uint *)(iVar11 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
      iVar8 = DAT_008b82a0;
    }
    uVar10 = FUN_004a1f70(uVar10);
    iVar11 = (uVar10 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar10 >> 4) * 4)
    ;
    if ((-1 < *(int *)(iVar11 + 0x274)) || ((*(uint *)(iVar11 + 0x238) & 0x1080100) != 0))
    goto LAB_005c9860;
  }
  uVar10 = *(uint *)(iVar8 + 0x6cc);
  if (*(uint *)(iVar8 + 0x140c4) <= uVar10) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
  }
  FUN_004a1f70(uVar10);
  FUN_0055c3f0();
  iVar8 = DAT_008b82a0;
LAB_005c9a7b:
  if (*(uint *)(iVar8 + 0x140c4) <= *(uint *)(iVar8 + 0x6cc)) {
    FUN_00455da0("Hash vector failed at index %d",(char)*(uint *)(iVar8 + 0x6cc));
  }
  return;
}

