// Map_window::check(float)  macOS 0x1009f48ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009f48ac(undefined4 param_1,double param_2)

{
  ulong *puVar1;
  float *pfVar2;
  code *pcVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  bool bVar9;
  char cVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  void *pvVar19;
  void *pvVar20;
  undefined1 auVar21 [8];
  uint *puVar22;
  long lVar23;
  int iVar24;
  size_t sVar25;
  int *piVar26;
  long lVar27;
  int iVar28;
  double dVar29;
  undefined1 auVar30 [8];
  long *plVar31;
  int iVar32;
  uint uVar33;
  byte *pbVar34;
  ulong uVar35;
  undefined4 *puVar36;
  uint uVar37;
  long lVar38;
  undefined4 *puVar39;
  long *plVar40;
  double dVar41;
  uint uVar42;
  long lVar43;
  float *pfVar44;
  bool bVar45;
  byte bVar46;
  float fVar47;
  undefined4 uVar48;
  float fVar49;
  undefined1 auVar50 [12];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar51 [12];
  undefined1 auVar52 [12];
  undefined1 auVar53 [16];
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar54 [16];
  undefined8 extraout_XMM1_Qb_00;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined8 extraout_XMM1_Qb_01;
  float fVar57;
  float fVar58;
  undefined1 auVar59 [12];
  undefined1 auVar60 [12];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float fVar66;
  undefined1 auVar67 [4];
  undefined1 auVar68 [16];
  float fVar69;
  undefined1 auVar70 [16];
  ulong uStack_20558;
  float fStack_20550;
  undefined4 uStack_2054c;
  undefined **ppuStack_20548;
  undefined8 uStack_20540;
  undefined8 uStack_20538;
  undefined8 uStack_20530;
  undefined4 uStack_20528;
  undefined8 uStack_20520;
  undefined8 uStack_20518;
  undefined4 uStack_20510;
  undefined8 uStack_20508;
  undefined4 uStack_20500;
  undefined8 uStack_204f8;
  undefined8 uStack_204f0;
  undefined8 uStack_204e8;
  undefined8 uStack_204e0;
  float fStack_204d8;
  float fStack_204d4;
  float fStack_204d0;
  undefined4 uStack_204cc;
  undefined8 uStack_204c8;
  float fStack_204c0;
  undefined4 uStack_204bc;
  undefined4 uStack_204b8;
  undefined **ppuStack_204b0;
  undefined4 uStack_204a8;
  undefined4 uStack_204a4;
  undefined4 uStack_204a0;
  undefined4 uStack_2049c;
  undefined8 uStack_20498;
  undefined4 uStack_20490;
  undefined8 uStack_20488;
  undefined8 uStack_20480;
  undefined4 uStack_20478;
  undefined8 uStack_20470;
  undefined4 uStack_20468;
  undefined8 uStack_20450;
  undefined8 uStack_20448;
  float fStack_20440;
  float fStack_20438;
  float fStack_20434;
  float fStack_20430;
  float fStack_2042c;
  undefined8 uStack_20428;
  float fStack_20418;
  float fStack_20414;
  float fStack_20410;
  undefined4 uStack_2040c;
  undefined8 uStack_20408;
  undefined8 uStack_20400;
  int iStack_203f4;
  int iStack_203f0;
  int iStack_203ec;
  undefined1 auStack_203e8 [8];
  float fStack_203e0;
  float fStack_203dc;
  int iStack_203cc;
  undefined1 auStack_203c8 [8];
  undefined4 uStack_203c0;
  undefined4 uStack_203bc;
  undefined1 auStack_203b8 [8];
  float fStack_203b0;
  float fStack_203ac;
  undefined1 auStack_203a8 [8];
  float fStack_203a0;
  float fStack_2039c;
  undefined1 auStack_20398 [4];
  undefined1 auStack_20394 [8];
  float fStack_2038c;
  undefined1 auStack_20388 [4];
  undefined1 auStack_20384 [4];
  undefined8 uStack_20380;
  undefined1 auStack_20378 [16];
  long lStack_20368;
  double dStack_20360;
  undefined8 uStack_20358;
  undefined1 *puStack_20350;
  undefined1 auStack_20340 [776];
  undefined8 uStack_20038;
  undefined4 uStack_20030;
  undefined4 uStack_2002c;
  undefined8 uStack_20028;
  undefined4 auStack_20020 [2];
  undefined8 uStack_20018;
  undefined4 uStack_20010;
  undefined8 uStack_20008;
  ulong uStack_20000;
  undefined8 uStack_10038;
  undefined8 uStack_10030;
  undefined8 uStack_10028;
  undefined8 uStack_10020;
  undefined4 uStack_10018;
  undefined4 uStack_10014;
  long local_38;
  
  bVar46 = 0;
  lStack_20368 = CONCAT44(lStack_20368._4_4_,param_1);
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((((DAT_101465170 != 0) && (DAT_101843a48 != 0)) && (*(long *)(DAT_101843a48 + 0x170) != 0)) &&
     (((*(int *)(*(long *)(DAT_101843a48 + 0x170) + 0x110) != DAT_1014b1848 &&
       (DAT_101843d88 == DAT_101464b60)) && ((DAT_102822d78 & 1) != 0)))) {
    FUN_10094254c(&DAT_101843a48);
  }
  iVar32 = DAT_10383ad9c;
  iVar28 = DAT_10383ad98;
  if ((*(int *)((long)param_2 + 0x30c) != DAT_10383ad98) ||
     (*(int *)((long)param_2 + 0x310) != DAT_10383ad9c)) {
    *(int *)((long)param_2 + 0x30c) = DAT_10383ad98;
    *(int *)((long)param_2 + 0x310) = iVar32;
    lVar16 = *(long *)((long)param_2 + 0x160);
    uStack_10038 = *(undefined4 **)(lVar16 + 0x1bc);
    uStack_20038 = *(ulong *)(lVar16 + 0x1b4);
    if ((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
      fVar47 = SUB84(uStack_10038,0);
      fVar57 = (float)uStack_20038;
      fVar49 = (float)iVar28 / ((float)iVar32 / DAT_10383ad60);
      auVar59 = ZEXT812(0x3f800000);
      if (auVar59._0_4_ <= fVar49) {
        auVar59._4_8_ = auVar59._4_8_;
        auVar59._0_4_ = fVar49;
      }
      fVar49 = auVar59._0_4_ * 0.5 + 0.5 + -1.0;
      uStack_10038._4_4_ = (float)((ulong)uStack_10038 >> 0x20);
      uStack_10038 = (undefined4 *)CONCAT44(uStack_10038._4_4_,fVar47 - fVar49);
      uStack_20038._4_4_ = (float)(uStack_20038 >> 0x20);
      uStack_20038 = CONCAT44(uStack_20038._4_4_,fVar49 + fVar57);
    }
    FUN_100ab69b8(*(undefined8 *)(lVar16 + 0x1c8),&uStack_10038,&uStack_20038);
  }
  lVar16 = *(long *)((long)param_2 + 0x158);
  *(float *)(lVar16 + 0x390) =
       (*(float *)((long)param_2 + 0x3f0) * 0.0 + *(float *)((long)param_2 + 0x3ec) * 0.0 +
       *(float *)((long)param_2 + 0x3f4)) * 2.75;
  *(undefined4 *)(lVar16 + 0x394) = 0x3c23d70a;
  dStack_20360 = (double)CONCAT44(dStack_20360._4_4_,
                                  (float)((&DAT_101843d90)[*(int *)(DAT_1018450c0 + 0x14488)] -
                                         *(long *)(DAT_1018450c0 + 0x14490)) / 100000.0);
  fVar47 = (float)_fmodf();
  if (1.0 <= fVar47) {
    if (4.0 <= fVar47) {
      if (6.0 <= fVar47) {
        if (8.0 <= fVar47) {
          if (11.0 <= fVar47) {
            if (13.0 <= fVar47) {
              if (16.0 <= fVar47) {
                if (18.0 <= fVar47) {
                  if (20.0 <= fVar47) {
                    if (23.0 <= fVar47) {
                      FUN_100ab16ee(&uStack_10038,"ui_midnight");
                      uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
                    }
                    else {
                      FUN_100ab16ee(&uStack_10038,"ui_evening");
                      uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
                    }
                  }
                  else {
                    FUN_100ab16ee(&uStack_10038,"ui_dusk");
                    uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
                  }
                }
                else {
                  FUN_100ab16ee(&uStack_10038,"ui_late_afternoon");
                  uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
                }
              }
              else {
                FUN_100ab16ee(&uStack_10038,"ui_afternoon");
                uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
              }
            }
            else {
              FUN_100ab16ee(&uStack_10038,"ui_noon");
              uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
            }
          }
          else {
            FUN_100ab16ee(&uStack_10038,"ui_morning");
            uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
          }
        }
        else {
          FUN_100ab16ee(&uStack_10038,"ui_early_morning");
          uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
        }
      }
      else {
        FUN_100ab16ee(&uStack_10038,"ui_dawn");
        uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
      }
    }
    else {
      FUN_100ab16ee(&uStack_10038,"ui_late_night");
      uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
    }
  }
  else {
    FUN_100ab16ee(&uStack_10038,"ui_midnight");
    uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
  }
  if (uStack_10030 != &uStack_10020) {
    _free(uStack_10030);
  }
  cVar10 = FUN_100ab18fe((long)param_2 + 0x270);
  if (cVar10 == '\0') {
    (**(code **)(**(long **)((long)param_2 + 0x1b0) + 0x198))
              (*(long **)((long)param_2 + 0x1b0),uVar15);
    FUN_100ab1816((long)param_2 + 0x270);
  }
  iVar28 = (int)dStack_20360._0_4_;
  if (*(int *)((long)param_2 + 0x308) != iVar28) {
    plVar40 = *(long **)((long)param_2 + 0x1b8);
    pcVar3 = *(code **)(*plVar40 + 0x198);
    FUN_1009bbfd2(&uStack_10038,DAT_1018450c0,iVar28);
    (*pcVar3)(plVar40);
    if (uStack_10030 != &uStack_10020) {
      _free(uStack_10030);
    }
    *(int *)((long)param_2 + 0x308) = iVar28;
  }
  lVar16 = DAT_1018450c0;
  iVar28 = *(int *)(DAT_1018450c0 + 0x19630);
  if (iVar28 == 0) {
    if ((((DAT_10383f004 == '\0') && (DAT_1014a437c != 0)) && (DAT_1014a477c == 0)) &&
       (((DAT_1014a454c != 0 || DAT_1014a434c != 0) || DAT_1014a4380 != 0) || DAT_1014a43b0 != 0)) {
      *(undefined4 *)(DAT_1018450c0 + 0x19630) = 3;
      FUN_1009fb306(param_2);
    }
    goto LAB_1009f5003;
  }
  plVar40 = *(long **)((long)param_2 + 0x1c8);
  *(undefined1 *)((long)plVar40 + 0x329) = 1;
  if ((DAT_1014a42dc == 0) || (DAT_1014a46dc != 0)) {
    if (iVar28 != 3) {
LAB_1009f4f54:
      if (((DAT_1014a4348 == 0) || (DAT_1014a4748 != 0)) &&
         ((DAT_1014a4548 == 0 || (DAT_1014a4948 != 0)))) {
        if (DAT_10383a178 == plVar40) {
          (**(code **)(*plVar40 + 0x1a0))();
          goto LAB_1009f5003;
        }
      }
      else {
        (**(code **)(*plVar40 + 0x158))(plVar40,0x1000);
        (**(code **)(**(long **)((long)param_2 + 0x1c8) + 0x1a0))();
        if (0 < *(int *)((long)param_2 + 0x1ec)) {
          FUN_100ab4410((long)param_2 + 0x1d8);
          FUN_100ab186c((long)param_2 + 0x1d8);
        }
        lVar16 = DAT_1018450c0;
      }
      *(undefined4 *)(lVar16 + 0x19630) = 0;
      DAT_10383f004 = '\0';
      goto LAB_1009f4fe3;
    }
    if ((DAT_1014a45f8 == 0) || (DAT_1014a49f8 != 0)) {
      if ((DAT_1014a4618 == 0) || (DAT_1014a4a18 != 0)) goto LAB_1009f4f54;
      if (-1 < (long)DAT_101465138) {
        lVar16 = (long)DAT_101465138 * 0x98 + DAT_101465120;
        bVar45 = DAT_101465138 == 0;
        DAT_101465138 = DAT_101465138 + -1;
        if (bVar45) {
          DAT_101465138 = (int)((ulong)(DAT_101465128 - DAT_101465120) >> 3) * 0x286bca1b + -1;
        }
        goto LAB_1009f4f2d;
      }
    }
    else if (-1 < (long)DAT_101465138) {
      lVar16 = (long)DAT_101465138 * 0x98 + DAT_101465120;
      DAT_101465138 = DAT_101465138 + 1;
      if ((ulong)((DAT_101465128 - DAT_101465120 >> 3) * -0x79435e50d79435e5) <=
          (ulong)(long)DAT_101465138) {
        DAT_101465138 = 0;
      }
LAB_1009f4f2d:
      FUN_100ab1816((long)param_2 + 0x1d8,lVar16);
      (**(code **)(**(long **)((long)param_2 + 0x1c8) + 0x198))();
    }
  }
  else {
    FUN_100ab186c((long)param_2 + 0x1d8);
LAB_1009f4fe3:
    (**(code **)(**(long **)((long)param_2 + 0x1d0) + 0x1b8))();
    (**(code **)(**(long **)((long)param_2 + 0x1c8) + 0x1b8))();
  }
LAB_1009f5003:
  bVar45 = 0.0 < *(float *)(DAT_1018450c0 + 0x14448);
  iVar28 = *(int *)(DAT_1018450c0 + 0x19630);
  dStack_20360 = param_2;
  if ((iVar28 == 0) && (*(char *)(DAT_1018450c0 + 0xa4) == '\0')) {
    lVar16 = 0;
    bVar11 = false;
    do {
      lVar38 = (long)(int)(&DAT_10184552c)[lVar16];
      if ((-1 < lVar38) && ((&DAT_1014a42d8)[lVar38] != 0)) {
        bVar9 = true;
        if ((&DAT_1014a46d8)[lVar38] != 0) {
          bVar9 = bVar11;
        }
        bVar11 = bVar9;
      }
      lVar16 = lVar16 + 1;
    } while (lVar16 != 2);
    if (bVar11) {
      FUN_100ab16ee(&uStack_10038,"ui_quick_saving");
      uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
      uStack_20038 = CONCAT44(uStack_20038._4_4_,0xffffffff);
      FUN_100a1fcde(uVar15,&uStack_20038,0);
      if (uStack_10030 != &uStack_10020) {
        _free(uStack_10030);
      }
      FUN_10093b670(0xffffffff,0);
    }
  }
  lVar16 = DAT_1018450c0;
  uVar17 = (ulong)*(int *)(DAT_1018450c0 + 0x197ec);
  if (-1 < (long)uVar17) {
    _DAT_10145d638 = uVar17;
    if (0 < *(int *)(DAT_1018450c0 + 0x14190)) {
      lVar43 = 0;
      lVar38 = 0;
      do {
        FUN_100ae6ea2(*(long *)(lVar16 + 0x14198) + lVar43,0xfffffff8);
        lVar38 = lVar38 + 1;
        lVar43 = lVar43 + 0xc0;
      } while (lVar38 < *(int *)(lVar16 + 0x14190));
    }
    lVar16 = DAT_1018450c0;
    *(undefined4 *)(DAT_1018450c0 + 0x197ec) = 0xffffffff;
  }
  lVar18 = DAT_101846bc8;
  lVar38 = *(long *)(lVar16 + 0x818);
  lVar43 = *(long *)(lVar16 + 0x820);
  if (lVar43 - lVar38 == 0) {
LAB_1009f5162:
    if (((DAT_1014a42dc == 0) || (DAT_1014a46dc != 0)) &&
       ((DAT_1014a46b8 == 0 || (DAT_1014a4ab8 != 0)))) {
      plVar40 = *(long **)((long)dStack_20360 + 0x188);
      if (plVar40 != (long *)0x0) {
        cVar10 = (**(code **)(*plVar40 + 0xb8))(plVar40,0x10000);
        lVar16 = DAT_101846ba0;
        if (cVar10 != '\0') {
          *(undefined4 *)(DAT_101846ba0 + 0x1c) = 6;
          *(undefined4 *)(lVar16 + 8) = 0;
          uVar15 = 0x11;
          goto LAB_1009f5322;
        }
      }
      dVar41 = dStack_20360;
      if (iVar28 != 0 || bVar45) {
LAB_1009f53bb:
        lVar16 = DAT_1018450c0;
        if (*(char *)((long)dVar41 + 0x1c0) != '\0') {
          if (DAT_10383948c == '\0') {
            FUN_10093b670(0xffffffff,0);
          }
          DAT_10383948c = '\x01';
          goto LAB_1009f5327;
        }
        if (*(char *)(DAT_1018450c0 + 0x14440) != '\0') {
          FUN_100931110(DAT_101846b18,DAT_1018450c0 + 0x143a8,DAT_1018450c0 + 0x14310);
          FUN_100924b96(&DAT_101846b18,0);
          *(undefined1 *)(DAT_1018450c0 + 0x14440) = 0;
          goto LAB_1009f5327;
        }
        if (*(char *)(DAT_1018450c0 + 0x141e8) != '\0') {
          *(undefined1 *)(DAT_1018450c0 + 0x141e8) = 0;
          FUN_10093aa2e(*(undefined4 *)(lVar16 + 0x141f0),*(undefined4 *)(lVar16 + 0x141f4),
                        0xffffffff,*(undefined4 *)(lVar16 + 0x141ec));
          *(undefined4 *)(DAT_101846b78 + 0x1c) = 6;
          uVar15 = 0xc;
          goto LAB_1009f5322;
        }
        lVar38 = FUN_100909698(DAT_1018450c0 + 0x870);
        lVar16 = DAT_1018450c0;
        if (-1 < *(int *)(lVar38 + 0x230)) {
          lVar43 = FUN_100909698(DAT_1018450c0 + 0x870);
          lVar38 = DAT_1018450c0;
          if (*(int *)(*(long *)(*(long *)(lVar16 + 0x850) +
                                (ulong)(*(uint *)(lVar43 + 0x230) >> 4) * 8) + 0x14 +
                      (ulong)(*(uint *)(lVar43 + 0x230) & 0xf) * 0x130) == 1) {
            lVar18 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
            lVar43 = DAT_1018450c0;
            lVar16 = *(long *)(*(long *)(lVar38 + 0x850) +
                              (ulong)(*(uint *)(lVar18 + 0x230) >> 4) * 8);
            lVar38 = (ulong)(*(uint *)(lVar18 + 0x230) & 0xf) * 0x130;
            iVar28 = *(int *)(lVar16 + 0xf0 + lVar38);
            iVar32 = *(int *)(lVar16 + 0xf4 + lVar38);
            if (iVar28 == *(int *)(DAT_1018450c0 + 0x738)) {
              *(int *)(DAT_1018450c0 + 0x141b8) = iVar32;
LAB_1009f5810:
              iVar28 = -100000;
            }
            else {
              if (iVar32 == *(int *)(DAT_1018450c0 + 0x738)) {
                *(int *)(DAT_1018450c0 + 0x141b8) = iVar28;
                goto LAB_1009f5810;
              }
              *(int *)(DAT_1018450c0 + 0x141b8) = iVar32;
            }
            *(int *)(lVar43 + 0x141bc) = iVar28;
            lVar16 = FUN_100909698(lVar43 + 0x870);
            lVar38 = DAT_1018450c0;
            DAT_1018450e8 = *(uint *)(lVar16 + 0x230);
            _DAT_1018450e0 = 0xffffffffffffffff;
            _DAT_10184521c = 0xffffffffffffffff;
            DAT_101845104 = 0;
            DAT_1018450fc = 0;
            _DAT_1018450ec = 0xffffffff;
            _DAT_101845234 = 0xffffffffffffffff;
            _DAT_10184523c = 0xffffffff;
            DAT_10184511c = 0;
            DAT_101845248 = 0;
            DAT_1018453a8 = 0;
            _DAT_1018453a0 = 0;
            DAT_101845120 = 1;
            DAT_101845218 = 0;
            DAT_101845224 = 1;
            _DAT_1018450f0 = 0x300000001;
            lVar16 = *(long *)(*(long *)(DAT_1018450c0 + 0x850) + (ulong)(DAT_1018450e8 >> 4) * 8);
            lVar43 = (ulong)(DAT_1018450e8 & 0xf) * 0x130;
            iVar28 = *(int *)(lVar16 + 0xf0 + lVar43);
            iVar32 = *(int *)(lVar16 + 0xf4 + lVar43);
            if (*(int *)(DAT_1018450c0 + 0x738) == iVar28) {
              _DAT_1018450e0 = CONCAT44(0xffffffff,iVar32);
              DAT_101845104 = 1;
              DAT_101845224 = 1;
            }
            else if (*(int *)(DAT_1018450c0 + 0x738) == iVar32) {
              _DAT_1018450e0 = CONCAT44(0xffffffff,iVar28);
              DAT_101845104 = 0;
              DAT_101845224 = 1;
            }
            else if (*(int *)(lVar16 + 0x14 + lVar43) == 1) {
              _DAT_1018450e0 = CONCAT44(iVar28,iVar32);
              _DAT_1018450f0 = 0x400000011;
              DAT_101845224 = 0;
              DAT_101845104 = 2;
            }
            *(undefined1 *)(DAT_1018450c0 + 0x141c4) = 1;
            *(undefined4 *)(lVar38 + 0x14464) = 0;
            *(undefined4 *)(lVar38 + 0x14470) = 0;
            if (0 < *(int *)(lVar38 + 0x14190)) {
              lVar43 = 0;
              lVar16 = 0;
              do {
                FUN_100ae6ea2(*(long *)(lVar38 + 0x14198) + lVar43,0xfffffffa);
                lVar16 = lVar16 + 1;
                lVar43 = lVar43 + 0xc0;
              } while (lVar16 < *(int *)(lVar38 + 0x14190));
              lVar38 = DAT_1018450c0;
            }
            FUN_1008eb6ae(lVar38,5,*(undefined4 *)(lVar38 + 0x141b8),
                          *(undefined4 *)(lVar38 + 0x141bc));
            if (*(int *)(DAT_1018450c0 + 0x14464) < 1) {
              uVar48 = 0xffffffff;
              FUN_1009fb5f4(0xffffffff);
              DAT_1018453a8 = 1;
              FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
            }
            else {
              FUN_1009fb5f4();
              FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
              uVar48 = *(undefined4 *)(DAT_1018450c0 + 0x14464);
            }
            DAT_103886de0 = 0;
            DAT_103886de4 = uVar48;
            FUN_100939e46(&uStack_10038);
            goto LAB_1009f5327;
          }
        }
        if (!(iVar28 == 0 && !bVar45)) {
LAB_1009f577d:
          if ((*(long **)((long)dVar41 + 0x168) != (long *)0x0) &&
             (cVar10 = (**(code **)(**(long **)((long)dVar41 + 0x168) + 0xb8))(), cVar10 != '\0')) {
            *(undefined4 *)(DAT_1018450c0 + 0x14464) = 4;
            goto LAB_1009f51f9;
          }
          if ((*(float *)(DAT_1018450c0 + 0x164e4) != 0.0) ||
             (NAN(*(float *)(DAT_1018450c0 + 0x164e4)))) {
            (**(code **)(**(long **)((long)dVar41 + 0x1a0) + 0x1b8))();
          }
          else {
            (**(code **)(**(long **)((long)dVar41 + 0x1a0) + 0x1c0))();
          }
          FUN_1009942ca();
          if ((*(float *)(DAT_1018450c0 + 0x14448) <= 0.0) ||
             (*(int *)(DAT_1018450c0 + 0x14450) == 0)) {
            (**(code **)(**(long **)((long)dVar41 + 0x1a8) + 0x1b8))();
          }
          else {
            (**(code **)(**(long **)((long)dVar41 + 0x1a8) + 0x1c0))();
            if (((DAT_1014a4658 == 0) && (DAT_1014a4a58 != 0)) ||
               ((DAT_1014a46cc == 0 && (DAT_1014a4acc != 0)))) {
              *(undefined4 *)(DAT_1018450c0 + 0x14448) = 0;
            }
          }
          lVar16 = DAT_1018450c0;
          fVar47 = 0.0;
          if ((*(float *)(DAT_1018450c0 + 0x14448) <= 0.0) ||
             (*(int *)(DAT_1018450c0 + 0x14450) != 0)) {
            iVar28 = (int)DAT_1014a4f3a;
            if (iVar28 < 0x2711) {
              fVar57 = 0.0;
            }
            else {
              fVar57 = (float)iVar28 * 3.0517578e-05;
            }
            auStack_203b8._0_4_ = fVar57;
            if (iVar28 < -10000) {
              fVar47 = (float)-iVar28 * 3.0517578e-05;
            }
            iVar28 = (int)DAT_1014a4f38;
            fVar57 = 0.0;
            if (iVar28 < 0x2711) {
              fVar49 = 0.0;
            }
            else {
              fVar49 = (float)iVar28 * 3.0517578e-05;
            }
            auStack_203a8._0_4_ = fVar49;
            auStack_203c8._0_4_ = fVar47;
            if (iVar28 < -10000) {
              fVar57 = (float)-iVar28 * 3.0517578e-05;
            }
            auStack_20388 = (undefined1  [4])fVar57;
            auStack_20378 = ZEXT416(*(uint *)((long)dVar41 + 0x45c));
            uVar48 = _sinf();
            auStack_20398 = (undefined1  [4])uVar48;
            fVar47 = (float)_cosf();
            if (*(int *)(lVar16 + 0x19630) == 0) {
              fVar69 = fVar47 + (float)auStack_20398 * 0.0;
              fVar49 = (float)auStack_20398 + fVar47 * 0.0;
              fVar57 = fVar47 * 0.0 - (float)auStack_20398;
              fVar47 = fVar47 - (float)auStack_20398 * 0.0;
              lVar38 = 0;
              bVar45 = false;
              do {
                if ((-1 < (long)(int)(&DAT_1018453bc)[lVar38]) &&
                   ((&DAT_1014a42d8)[(int)(&DAT_1018453bc)[lVar38]] != 0)) {
                  bVar45 = true;
                }
                lVar38 = lVar38 + 1;
              } while (lVar38 != 2);
              if ((0.0 < (float)auStack_20388) || (bVar45)) {
                fVar58 = *(float *)((long)dVar41 + 0x464) + 10.0;
                *(float *)((long)dVar41 + 0x468) =
                     *(float *)((long)dVar41 + 0x468) - fVar69 * fVar58 * (float)lStack_20368;
                *(float *)((long)dVar41 + 0x46c) =
                     *(float *)((long)dVar41 + 0x46c) - fVar58 * fVar49 * (float)lStack_20368;
                *(undefined1 *)(lVar16 + 0x748) = 0;
                *(undefined4 *)(lVar16 + 0x744) = *(undefined4 *)(lVar16 + 0x738);
                if (*(int *)(lVar16 + 0x19630) == 0) goto LAB_1009f5cf2;
LAB_1009f5e2b:
                bVar45 = false;
              }
              else {
LAB_1009f5cf2:
                lVar38 = 0;
                bVar45 = false;
                do {
                  if ((-1 < (long)(int)(&DAT_1018453c4)[lVar38]) &&
                     ((&DAT_1014a42d8)[(int)(&DAT_1018453c4)[lVar38]] != 0)) {
                    bVar45 = true;
                  }
                  lVar38 = lVar38 + 1;
                } while (lVar38 != 2);
                if ((0.0 < (float)auStack_203a8._0_4_) || (bVar45)) {
                  fVar58 = *(float *)((long)dVar41 + 0x464) + 10.0;
                  *(float *)((long)dVar41 + 0x468) =
                       fVar69 * fVar58 * (float)lStack_20368 + *(float *)((long)dVar41 + 0x468);
                  *(float *)((long)dVar41 + 0x46c) =
                       fVar49 * fVar58 * (float)lStack_20368 + *(float *)((long)dVar41 + 0x46c);
                  *(undefined1 *)(lVar16 + 0x748) = 0;
                  *(undefined4 *)(lVar16 + 0x744) = *(undefined4 *)(lVar16 + 0x738);
                  if (*(int *)(lVar16 + 0x19630) != 0) goto LAB_1009f5e2b;
                }
                lVar38 = 0;
                bVar45 = false;
                do {
                  if ((-1 < (long)*(int *)((long)&DAT_1018453ac + lVar38)) &&
                     ((&DAT_1014a42d8)[*(int *)((long)&DAT_1018453ac + lVar38)] != 0)) {
                    bVar45 = true;
                  }
                  lVar38 = lVar38 + 4;
                } while (lVar38 != 8);
                if ((0.0 < (float)auStack_203b8._0_4_) || (bVar45)) {
                  fVar49 = *(float *)((long)dVar41 + 0x464) + 10.0;
                  *(float *)((long)dVar41 + 0x468) =
                       fVar57 * fVar49 * (float)lStack_20368 + *(float *)((long)dVar41 + 0x468);
                  *(float *)((long)dVar41 + 0x46c) =
                       fVar49 * fVar47 * (float)lStack_20368 + *(float *)((long)dVar41 + 0x46c);
                  *(undefined1 *)(lVar16 + 0x748) = 0;
                  *(undefined4 *)(lVar16 + 0x744) = *(undefined4 *)(lVar16 + 0x738);
                  if (*(int *)(lVar16 + 0x19630) != 0) goto LAB_1009f5e2b;
                }
                lVar38 = 0;
                bVar45 = false;
                do {
                  if ((-1 < (long)(int)(&DAT_1018453b4)[lVar38]) &&
                     ((&DAT_1014a42d8)[(int)(&DAT_1018453b4)[lVar38]] != 0)) {
                    bVar45 = true;
                  }
                  lVar38 = lVar38 + 1;
                } while (lVar38 != 2);
                dVar41 = dStack_20360;
                if ((0.0 < (float)auStack_203c8._0_4_) || (bVar45)) {
                  fVar49 = *(float *)((long)dStack_20360 + 0x464) + 10.0;
                  *(float *)((long)dStack_20360 + 0x468) =
                       *(float *)((long)dStack_20360 + 0x468) -
                       fVar57 * fVar49 * (float)lStack_20368;
                  *(float *)((long)dStack_20360 + 0x46c) =
                       *(float *)((long)dStack_20360 + 0x46c) -
                       fVar47 * fVar49 * (float)lStack_20368;
                  *(undefined1 *)(lVar16 + 0x748) = 0;
                  *(undefined4 *)(lVar16 + 0x744) = *(undefined4 *)(lVar16 + 0x738);
                  if (*(int *)(lVar16 + 0x19630) != 0) {
                    bVar45 = false;
                    goto LAB_1009f5e2d;
                  }
                }
                if (DAT_1014a4408 != 0) {
                  *(float *)((long)dStack_20360 + 0x460) =
                       (float)lStack_20368 * 1.1 + *(float *)((long)dStack_20360 + 0x460);
                }
                if (DAT_1014a4418 != 0) {
                  *(float *)((long)dStack_20360 + 0x460) =
                       (float)lStack_20368 * -1.1 + *(float *)((long)dStack_20360 + 0x460);
                }
                if (DAT_1014a46b4 != 0 || _DAT_1014a4414 != 0) {
                  *(float *)((long)dStack_20360 + 0x470) =
                       (float)lStack_20368 * 1.1 + *(float *)((long)dStack_20360 + 0x470);
                }
                if (DAT_1014a46b0 != 0 || _DAT_1014a441c != 0) {
                  *(float *)((long)dStack_20360 + 0x470) =
                       (float)lStack_20368 * -1.1 + *(float *)((long)dStack_20360 + 0x470);
                }
                bVar45 = true;
                if ((DAT_1014a465c != 0) && (DAT_1014a4a5c == 0)) {
                  *(undefined1 *)((long)dStack_20360 + 0x480) = 0;
                  bVar45 = true;
                }
              }
            }
            else {
              bVar45 = false;
            }
LAB_1009f5e2d:
            fVar57 = DAT_10383a190 * 0.1;
            fVar47 = -1.0;
            if ((-1.0 <= fVar57) && (fVar47 = fVar57, 1.0 < fVar57)) {
              fVar47 = 1.0;
            }
            fVar49 = DAT_10383a194 * 0.1;
            fVar57 = -2.0;
            if ((-2.0 <= fVar49) && (fVar57 = fVar49, 2.0 < fVar49)) {
              fVar57 = 2.0;
            }
            if (bVar45) {
              if (DAT_1014a4ee0 != 0) {
                *(undefined1 *)((long)dVar41 + 0x480) = 1;
              }
              fVar47 = fVar47 * (float)lStack_20368 + *(float *)((long)dVar41 + 0x470);
              *(float *)((long)dVar41 + 0x470) = fVar47;
              if (DAT_1014a465c != 0) {
                auStack_20378._0_4_ = fVar57;
                auStack_20388 = (undefined1  [4])fVar47;
                fVar47 = (float)_expf(DAT_101465158 * 4.0);
                *(float *)((long)dVar41 + 0x470) =
                     (float)auStack_20388 +
                     (float)DAT_1014a4f28 * fVar47 * 0.03 * (float)lStack_20368;
                fVar57 = (float)auStack_20378._0_4_;
              }
              iVar32 = DAT_1014a4f30;
              iVar28 = DAT_1014a46ac;
              if (((fVar57 != 0.0) || (NAN(fVar57))) ||
                 ((DAT_1014a46a8 != 0 || DAT_1014a4f30 != 0) || DAT_1014a46ac != 0)) {
                fVar47 = *(float *)((long)dVar41 + 0x474) -
                         fVar57 * *(float *)((long)dVar41 + 0x464) * (float)lStack_20368;
                *(float *)((long)dVar41 + 0x474) = fVar47;
                fVar57 = -0.2;
                if (((0 < iVar32) || (iVar28 != 0)) ||
                   ((fVar57 = 0.2, iVar32 < 0 || (DAT_1014a46a8 != 0)))) {
                  *(float *)((long)dVar41 + 0x474) =
                       fVar47 + *(float *)((long)dVar41 + 0x464) * fVar57;
                }
              }
            }
            else {
              *(float *)((long)dVar41 + 0x470) =
                   fVar47 * (float)lStack_20368 + *(float *)((long)dVar41 + 0x470);
            }
          }
          FUN_1009fb906(dVar41);
          lVar16 = DAT_1018450c0;
          if (*(float *)(DAT_1018450c0 + 0x14448) <= 0.0) {
            if ((DAT_1014b255c == '\0') ||
               ((DAT_10383f000 != '\0' && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))))) {
              DAT_10383ada8 = 1;
              _SDL_ShowCursor(1);
              _SDL_SetRelativeMouseMode(0);
              FUN_1009ce23c(&DAT_10383a160,0);
              *(undefined1 *)((long)dVar41 + 0x48c) = 1;
            }
            else {
              DAT_10383ada8 = 0;
              _SDL_ShowCursor(0);
              _SDL_SetRelativeMouseMode(1);
              DAT_10383ada9 = 0;
              if ((((DAT_10383adb0 == 0) || (*(char *)((long)dVar41 + 0x48c) != '\0')) ||
                  (DAT_1012c4660 != DAT_10383ad98)) || (DAT_1012c4664 != DAT_10383ad9c)) {
                auStack_20378._0_4_ = (float)DAT_10383ad98;
                auStack_20388 = (undefined1  [4])(float)DAT_10383ad9c;
                if ((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5))))
                {
                  auStack_20378._0_4_ = (float)DAT_10383ad9c / DAT_10383ad60;
                }
                pvVar19 = operator_new(0x3d0);
                FUN_1008d6e5c(pvVar19);
                uStack_10038 = (undefined4 *)
                               ((ulong)(uint)((32.0 / (float)auStack_20388) * -0.75) << 0x20);
                uStack_10030 = (undefined8 *)((ulong)uStack_10030._4_4_ << 0x20);
                uStack_20038 = CONCAT44((32.0 / (float)auStack_20388) * 0.75,
                                        32.0 / (float)auStack_20378._0_4_);
                uStack_20358 = 0xbcc0745d00000000;
                ppuStack_20548 = (undefined **)0x3f8301d13f800000;
                ppuStack_204b0 = (undefined **)CONCAT44(ppuStack_204b0._4_4_,0xffffffff);
                FUN_1009bc036(pvVar19);
                FUN_100ab16ee(&uStack_10038,"ui_cursor");
                uVar15 = FUN_100a5d506(&DAT_10384ba20,&uStack_10038);
                FUN_1008d7250(pvVar19,uVar15);
                if (uStack_10030 != &uStack_10020) {
                  _free(uStack_10030);
                }
                lVar16 = *(long *)((long)pvVar19 + 0x150);
                if (lVar16 != 0) {
                  *(uint *)(lVar16 + 0xb0) = *(uint *)(lVar16 + 0xb0) & 0xf0ffffff | 0x7000000;
                  *(undefined1 *)((long)pvVar19 + 0x3c9) = 0;
                }
                *(undefined4 *)((long)pvVar19 + 0x37c) = 0xff;
                *(undefined1 *)((long)pvVar19 + 0x3c9) = 0;
                if (*(int *)((long)pvVar19 + 0x2e4) != 0) {
                  *(undefined4 *)((long)pvVar19 + 0x2e4) = 0;
                  *(undefined1 *)((long)pvVar19 + 0x3c9) = 0;
                }
                if (*(int *)((long)pvVar19 + 0x2c4) != 0) {
                  *(undefined4 *)((long)pvVar19 + 0x2c4) = 0;
                  *(undefined1 *)((long)pvVar19 + 0x3c9) = 0;
                }
                pvVar20 = operator_new(0x1a8);
                FUN_1008dc55a(pvVar20);
                FUN_1008d7332(pvVar20,0,pvVar19);
                FUN_1009ce23c(&DAT_10383a160,pvVar20);
                *(undefined1 *)((long)dVar41 + 0x48c) = 0;
                DAT_1012c4660 = DAT_10383ad98;
                DAT_1012c4664 = DAT_10383ad9c;
              }
              DAT_10383adb8 = 0x4019999a;
            }
            if (*(int *)((long)dVar41 + 0x484) < 0) {
              FUN_1009fc974(*(undefined8 *)((long)dVar41 + 0x158),&fStack_20418,&uStack_20558);
              auStack_20394._0_4_ = fStack_20414;
              auStack_20398 = (undefined1  [4])fStack_20418;
              _auStack_203a8 = ZEXT416((uint)fStack_20410);
              _auStack_203b8 = ZEXT416((uint)fStack_20550);
              uStack_20380 = 0;
              _auStack_20388 = uStack_20558;
              stack0xfffffffffffdfc70 = 0;
              fVar47 = (float)(uStack_20558 >> 0x20);
              fVar57 = (float)uStack_20558 - fStack_20418;
              fVar49 = fVar47 - fStack_20414;
              fVar69 = fStack_20550 - fStack_20410;
              fVar58 = SQRT(fVar69 * fVar69 + fVar49 * fVar49 + fVar57 * fVar57);
              if (fVar58 <= 1e-10) {
                fVar69 = 0.0;
                fVar57 = 0.0;
                fVar49 = 1.0;
              }
              else {
                fVar58 = 1.0 / fVar58;
                fVar57 = fVar57 * fVar58;
                fVar49 = fVar49 * fVar58;
                fVar69 = fVar69 * fVar58;
              }
              lVar16 = *(long *)(DAT_101464b60 + 0x130);
              if (lVar16 != 0) {
                fVar58 = *(float *)(lVar16 + 0x70);
                if (fStack_20410 < fVar58) {
                  fVar66 = ABS((fVar58 - fStack_20410) / fVar69);
                  auStack_20394._0_4_ = fStack_20414 + fVar66 * fVar49;
                  auStack_20398 = (undefined1  [4])(fStack_20418 + fVar66 * fVar57);
                  stack0xfffffffffffdfc70 = 0;
                  _auStack_203a8 = ZEXT416((uint)(fStack_20410 + fVar66 * fVar69));
                }
                if (fStack_20550 < fVar58) {
                  fVar58 = ABS((fVar58 - fStack_20550) / fVar69);
                  auStack_20384 = (undefined1  [4])(fVar47 - fVar58 * fVar49);
                  auStack_20388 = (undefined1  [4])((float)uStack_20558 - fVar58 * fVar57);
                  uStack_20380 = 0;
                  _auStack_203b8 = ZEXT416((uint)(fStack_20550 - fVar58 * fVar69));
                }
                fVar47 = *(float *)(lVar16 + 0x80);
                if (fVar47 < (float)auStack_203a8._0_4_) {
                  fVar58 = ABS(((float)auStack_203a8._0_4_ - fVar47) / fVar69);
                  auStack_20394._0_4_ = (float)auStack_20394._0_4_ + fVar58 * fVar49;
                  auStack_20398 = (undefined1  [4])((float)auStack_20398 + fVar58 * fVar57);
                  auStack_20394._4_4_ = (float)auStack_20394._4_4_ + ABS(fStack_203a0) * 0.0;
                  fStack_2038c = fStack_2038c + ABS(fStack_203a0) * 0.0;
                  auStack_203a8._4_4_ = 0;
                  auStack_203a8._0_4_ = (float)auStack_203a8._0_4_ + fVar58 * fVar69;
                }
                if (fVar47 < (float)auStack_203b8._0_4_) {
                  fVar47 = ABS(((float)auStack_203b8._0_4_ - fVar47) / fVar69);
                  auStack_20384 = (undefined1  [4])((float)auStack_20384 - fVar49 * fVar47);
                  auStack_20388 = (undefined1  [4])((float)auStack_20388 - fVar57 * fVar47);
                  uStack_20380._0_4_ = (float)uStack_20380 - ABS(fStack_203b0) * 0.0;
                  uStack_20380._4_4_ = uStack_20380._4_4_ - ABS(fStack_203b0) * 0.0;
                  auStack_203b8._4_4_ = 0;
                  auStack_203b8._0_4_ = (float)auStack_203b8._0_4_ - fVar47 * fVar69;
                }
              }
              uStack_20540 = 0x8ffffffff;
              uStack_20538 = 0x5f5e100ffffffff;
              uStack_20530 = 0xfa0a1f0005f5e100;
              uStack_20528 = 0xfa0a1f00;
              uStack_20508 = 0;
              uStack_20500 = 0;
              uStack_20510 = 0;
              uStack_20518 = 0;
              uStack_20520 = 0;
              ppuStack_20548 = &PTR_FUN_1012c2418;
              uStack_204b8 = 0;
              fStack_204d8 = (float)auStack_20398;
              fStack_204d4 = (float)auStack_20394._0_4_;
              fStack_204d0 = (float)auStack_203a8._0_4_;
              uStack_204cc = uStack_2040c;
              fVar47 = auStack_20388;
              fVar57 = auStack_20388._4_4_;
              uStack_204c8 = auStack_20388._0_8_;
              auStack_20378._8_4_ = fVar57;
              auStack_20378._0_8_ = uStack_204c8;
              auStack_20378._12_4_ = auStack_20388._12_4_;
              fStack_204c0 = (float)auStack_203b8._0_4_;
              uStack_204bc = uStack_2054c;
              auStack_203c8._4_4_ = auStack_20394._0_4_;
              auStack_203c8._0_4_ = auStack_20394._0_4_;
              uStack_203c0 = fStack_2038c;
              uStack_203bc = fStack_2038c;
              auStack_203e8._4_4_ = auStack_203a8._0_4_;
              auStack_203e8._0_4_ = auStack_203a8._0_4_;
              fStack_203e0 = fStack_203a0;
              fStack_203dc = fStack_203a0;
              uStack_204f8 = CONCAT44((float)auStack_203a8._0_4_ * 0.0 +
                                      (float)auStack_20394._0_4_ * 1.0 + (float)auStack_20398 * 0.0
                                      + 0.0,(float)auStack_203a8._0_4_ * 0.0 +
                                            (float)auStack_20394._0_4_ * 0.0 +
                                            (float)auStack_20398 * 1.0 + 0.0);
              uStack_204f0 = CONCAT44(auStack_20394._0_4_,
                                      (float)auStack_20394._0_4_ * 0.0 + (float)auStack_20398 * 0.0
                                      + (float)auStack_203a8._0_4_ + 0.0);
              uStack_204e8 = CONCAT44((float)auStack_203b8._0_4_ * 0.0 + fVar57 * 1.0 + fVar47 * 0.0
                                      + 0.0,(float)auStack_203b8._0_4_ * 0.0 +
                                            fVar57 * 0.0 + fVar47 * 1.0 + 0.0);
              uStack_204e0 = CONCAT44(fVar57,fVar57 * 0.0 + fVar47 * 0.0 +
                                             (float)auStack_203b8._0_4_ + 0.0);
              FUN_100900aa4();
              uStack_20038 = CONCAT44(auStack_203c8._0_4_,auStack_20398);
              uStack_20358 = CONCAT44(auStack_20378._8_4_,auStack_20388);
              FUN_100900292(DAT_101464b60,&uStack_20038,&uStack_20358,0x1200110,&uStack_10038,
                            &iStack_203f0);
              if (iStack_203f0 < 1) {
                auStack_20378._0_4_ = 1e+12;
LAB_1009f723d:
                iStack_203cc = -1;
                auStack_203b8._0_4_ = 0xffffffff;
                auStack_203a8._0_4_ = 0xffffffff;
              }
              else {
                auStack_20384 = (undefined1  [4])((float)auStack_20384 - (float)auStack_20394._0_4_)
                ;
                auStack_20388 = (undefined1  [4])((float)auStack_20388 - (float)auStack_20398);
                uStack_20380._0_4_ = (float)uStack_20380 - (float)auStack_20394._4_4_;
                uStack_20380._4_4_ = uStack_20380._4_4_ - fStack_2038c;
                uVar35 = 0xffffffff;
                auStack_20378._0_4_ = 1e+12;
                uVar17 = 0;
                do {
                  iVar28 = (**(code **)(*(long *)(&uStack_10038)[uVar17] + 0x10))();
                  if (iVar28 == 2) {
                    uStack_20038 = uStack_20038 & 0xffffffff00000000;
                    FUN_100aab7c6((&uStack_10038)[uVar17],&ppuStack_20548,0,0,&uStack_20038);
                    if ((float)uStack_20038 != 0.0) {
                      lVar16 = (&uStack_10038)[uVar17];
                      auVar70._4_4_ = (float)auStack_203b8._0_4_ - (float)auStack_203e8._4_4_;
                      auVar70._12_4_ = (float)auStack_203b8._4_4_ - fStack_203dc;
                      fVar49 = (*(float *)(lVar16 + 0xd8) *
                                (*(float *)(lVar16 + 0x58) - (float)auStack_203e8._0_4_) +
                               *(float *)(lVar16 + 0xd4) *
                               (*(float *)(lVar16 + 0x54) - (float)auStack_203c8._0_4_) +
                               *(float *)(lVar16 + 0xd0) *
                               (*(float *)(lVar16 + 0x50) - (float)auStack_20398)) /
                               (*(float *)(lVar16 + 0xd8) * auVar70._4_4_ +
                               *(float *)(lVar16 + 0xd4) * (float)auStack_20384 +
                               *(float *)(lVar16 + 0xd0) * (float)auStack_20388);
                      auVar70._0_4_ = auVar70._4_4_;
                      auVar70._8_4_ = auVar70._12_4_;
                      auVar53._4_12_ = auVar70._4_12_;
                      fVar47 = fVar49 * (float)auStack_20388 + (float)auStack_20398;
                      fVar57 = fVar49 * (float)auStack_20384 + (float)auStack_20394._0_4_;
                      auVar53._0_4_ = auVar70._4_4_ * fVar49 + (float)auStack_203a8._0_4_;
                      fVar69 = fVar57 - fStack_20414;
                      fVar49 = fVar47 - fStack_20418;
                      fVar49 = (auVar53._0_4_ - fStack_20410) * (auVar53._0_4_ - fStack_20410) +
                               fVar69 * fVar69 + fVar49 * fVar49;
                      if (fVar49 < (float)auStack_20378._0_4_) {
                        uStack_20400 = auVar53._0_8_;
                        uVar35 = uVar17 & 0xffffffff;
                        uStack_20408 = CONCAT44(fVar57,fVar47);
                        auStack_20378._0_4_ = fVar49;
                      }
                    }
                  }
                  uVar17 = uVar17 + 1;
                } while ((long)uVar17 < (long)iStack_203f0);
                iVar28 = (int)uVar35;
                auStack_203b8._0_4_ = iVar28;
                if (iVar28 == -1) goto LAB_1009f723d;
                iStack_203cc = *(int *)((&uStack_10038)[iVar28] + 8);
                auStack_203a8._0_4_ =
                     *(undefined4 *)
                      (*(long *)(*(long *)(DAT_101464b60 + 0x130) + 0x18) + 0x24 +
                      (long)iStack_203cc * 0x90);
              }
              FUN_1009b86b0(DAT_101464b60,9,&uStack_20038,&iStack_203ec);
              auStack_20378._0_4_ = (float)auStack_20378._0_4_ + 1.0;
              if (iStack_203ec < 1) {
LAB_1009f77c9:
                DAT_10383adb8 = 0x40200000;
                uStack_204a8 = 0xffffffff;
                uStack_204a4 = 8;
                uStack_204a0 = 0xffffffff;
                uStack_2049c = 100000000;
                uStack_20498 = 0xfa0a1f0005f5e100;
                uStack_20490 = 0xfa0a1f00;
                uStack_20470 = 0;
                uStack_20468 = 0;
                uStack_20478 = 0;
                uStack_20480 = 0;
                uStack_20488 = 0;
                ppuStack_204b0 = &PTR_FUN_1012c24d0;
                if (*(long *)(DAT_1018450c0 + 0x14240) == *(long *)(DAT_1018450c0 + 0x14238)) {
LAB_1009f783a:
                  FUN_1009fcaea(dStack_20360,0,auStack_203a8._0_4_);
                }
                else {
                  uVar17 = 0xffffffff;
                  lVar38 = 0;
                  uVar35 = 0;
                  lVar16 = DAT_1018450c0;
                  do {
                    lVar43 = *(long *)(lVar16 + 0x14238);
                    if ((*(char *)(lVar16 + 0x755) != '\0') ||
                       ((*(byte *)(lVar43 + 0x1b + lVar38) & 0x20) != 0)) {
                      fVar49 = *(float *)(lVar43 + 4 + lVar38) - fStack_20414;
                      fVar47 = *(float *)(lVar43 + lVar38) - fStack_20418;
                      fVar57 = *(float *)(lVar43 + 8 + lVar38) - fStack_20410;
                      fVar57 = fVar57 * fVar57;
                      auVar61._0_4_ = fVar57 + fVar49 * fVar49 + fVar47 * fVar47;
                      auVar61._4_4_ = fVar57;
                      auVar61._8_8_ = 0;
                      if (auVar61._0_4_ < (float)auStack_20378._0_4_) {
                        auStack_20388 = (undefined1  [4])(int)uVar17;
                        fStack_20440 = SQRT(auVar61._0_4_) * 0.01 + 0.03;
                        uStack_20450 = *(undefined8 *)(lVar43 + lVar38);
                        uStack_20448 = *(undefined8 *)(lVar43 + 8 + lVar38);
                        _auStack_20398 = auVar61;
                        (*(code *)ppuStack_204b0[0xf])(&ppuStack_204b0);
                        iStack_203f4 = 0;
                        FUN_100aab7c6(&ppuStack_204b0,&ppuStack_20548,0,0,&iStack_203f4);
                        if (iStack_203f4 != 0) {
                          auStack_20378._0_4_ = auStack_20398;
                        }
                        uVar17 = (ulong)(uint)auStack_20388;
                        if (iStack_203f4 != 0) {
                          uVar17 = uVar35 & 0xffffffff;
                        }
                        lVar16 = DAT_1018450c0;
                      }
                    }
                    uVar35 = uVar35 + 1;
                    lVar38 = lVar38 + 0x5c;
                  } while (uVar35 < (ulong)((*(long *)(lVar16 + 0x14240) -
                                             *(long *)(lVar16 + 0x14238) >> 2) * -0x2c8590b21642c859
                                           ));
                  if ((int)uVar17 < 0) goto LAB_1009f783a;
                  FUN_1009fcaea(dStack_20360,3,uVar17);
                }
                bVar45 = false;
                auVar7._8_8_ = 0;
                auVar7._0_8_ = uStack_20380;
                _auStack_20388 = auVar7 << 0x40;
LAB_1009f79d3:
                dVar41 = dStack_20360;
LAB_1009f79da:
                if (-1 < *(int *)((long)dVar41 + 0x484)) goto LAB_1009f649c;
              }
              else {
                lVar16 = 0;
                iVar28 = 0;
                auVar5._8_8_ = 0;
                auVar5._0_8_ = uStack_20380;
                _auStack_20388 = auVar5 << 0x40;
                do {
                  if ((*(char *)(*(long *)(auStack_20340 + lVar16 * 8 + 0x308) + 0x170) != '\0') &&
                     (lVar38 = *(long *)(*(long *)(auStack_20340 + lVar16 * 8 + 0x308) + 0xa8),
                     lVar38 != 0)) {
                    ppuStack_204b0 = (undefined **)((ulong)ppuStack_204b0 & 0xffffffff00000000);
                    FUN_100aab7c6(lVar38,&ppuStack_20548,0,0,&ppuStack_204b0);
                    if ((int)ppuStack_204b0 != 0) {
                      lVar38 = *(long *)(auStack_20340 + lVar16 * 8 + 0x308);
                      if ((((*(int *)(lVar38 + 0x1b0) - 1U < 2) &&
                           (lVar43 = FUN_100909698(DAT_1018450c0 + 0x870,
                                                   *(undefined4 *)(lVar38 + 0x14)),
                           (*(uint *)(lVar43 + 600) & 0x80100) == 0)) && (iVar28 < 100)) &&
                         (*(int *)(lVar38 + 0x14) != *(int *)(DAT_1018450c0 + 0x738))) {
                        *(long *)(auStack_20340 + (long)iVar28 * 8 + -0x18) = lVar38;
                        iVar28 = iVar28 + 1;
                      }
                      fVar47 = fStack_20418 - *(float *)(lVar38 + 0x98);
                      fVar57 = fStack_20414 - *(float *)(lVar38 + 0x9c);
                      fVar49 = fStack_20410 - *(float *)(lVar38 + 0xa0);
                      auVar67 = (undefined1  [4])
                                (fVar49 * fVar49 + fVar57 * fVar57 + fVar47 * fVar47);
                      if ((*(int *)(lVar38 + 0x1b0) == 1) &&
                         (auVar67 = (undefined1  [4])((float)auVar67 + -0.4),
                         *(int *)(lVar38 + 0x14) == *(int *)(DAT_1018450c0 + 0x738))) {
                        auVar67 = (undefined1  [4])((float)auVar67 + 0.35);
                      }
                      if ((float)auVar67 < (float)auStack_20378._0_4_) {
                        if (*(int *)(lVar38 + 0x1b0) == 1) {
                          auStack_20398 = auVar67;
                          lVar43 = FUN_100909698(DAT_1018450c0 + 0x870,
                                                 *(undefined4 *)(lVar38 + 0x14));
                          auVar67 = auStack_20398;
                          if ((*(uint *)(lVar43 + 600) & 0x80100) != 0) goto LAB_1009f7428;
                        }
                        _auStack_20388 = lVar38;
                        auStack_20378._0_4_ = auVar67;
                      }
                    }
                  }
LAB_1009f7428:
                  uVar17 = uStack_20358;
                  dVar29 = dStack_20360;
                  lVar38 = DAT_1018450c0;
                  lVar16 = lVar16 + 1;
                } while (lVar16 < iStack_203ec);
                DAT_10383adb8 = 0x40200000;
                if (_auStack_20388 == 0) goto LAB_1009f77c9;
                if (*(int *)(DAT_1018450c0 + 0x19630) == 0) {
                  if (((DAT_1014a465c == 0) && (DAT_1014a4a5c != 0)) &&
                     (*(char *)((long)dStack_20360 + 0x480) == '\0')) {
                    *(undefined8 *)(DAT_1018450c0 + 0x145bc) = 0xffffffff00000000;
                    uVar48 = *(undefined4 *)(_auStack_20388 + 0x14);
                    *(undefined4 *)((long)dStack_20360 + 0x488) = uVar48;
                    FUN_1008eb6ae(lVar38,0x19,uVar48,0);
                    if (0 < *(int *)(DAT_1018450c0 + 0x145bc)) {
                      *(undefined4 *)((long)dVar29 + 0x484) = 0;
                      FUN_1009fc5f0(dVar29,*(undefined4 *)((long)dVar29 + 0x488));
                    }
                  }
                  else if ((DAT_1014a4658 == 0) && (DAT_1014a4a58 != 0)) {
                    if (1 < iVar28) goto LAB_1009f7d13;
                  }
                  else if (((DAT_1014a46cc == 0) && (1 < iVar28)) && (DAT_1014a4acc != 0)) {
LAB_1009f7d13:
                    if (iVar28 == 2) {
                      lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                             *(undefined4 *)(uStack_20358 + 0x14));
                      dVar29 = dStack_20360;
                      iVar32 = *(int *)(lVar16 + 0x230);
                      lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                             *(undefined4 *)(puStack_20350 + 0x14));
                      if (iVar32 == *(int *)(lVar16 + 0x230)) goto LAB_1009f746e;
                    }
                    lVar16 = DAT_1018450c0;
                    *(int *)(DAT_1018450c0 + 0x145bc) = iVar28;
                    *(undefined4 *)(lVar16 + 0x145c0) = 0xffffffff;
                    *(undefined4 *)((long)dStack_20360 + 0x488) = *(undefined4 *)(uVar17 + 0x14);
                    lVar43 = 0;
                    lVar38 = 0x145c8;
                    while( true ) {
                      lVar18 = *(long *)(auStack_20340 + lVar43 * 8 + -0x18);
                      *(undefined4 *)(lVar16 + 91000 + lVar43 * 4) = *(undefined4 *)(lVar18 + 0x14);
                      lVar16 = FUN_100909698(lVar16 + 0x870,*(undefined4 *)(lVar18 + 0x14));
                      if (DAT_1014b3744 == '\0') {
                        if (*(char *)(lVar16 + 0xa8) == '\0') {
                          lVar18 = FUN_1009094bc(&DAT_1014652a0,lVar16 + 0xb0);
                          lVar16 = lVar16 + 0x10;
                          if (lVar18 != 0) {
                            lVar16 = lVar18;
                          }
                        }
                        else {
                          lVar16 = lVar16 + 0x10;
                        }
                      }
                      else {
                        lVar16 = lVar16 + 0xb0;
                      }
                      FUN_100ab1816(DAT_1018450c0 + lVar38,lVar16);
                      dVar29 = dStack_20360;
                      lVar43 = lVar43 + 1;
                      if (iVar28 <= lVar43) break;
                      lVar38 = lVar38 + 0x98;
                      lVar16 = DAT_1018450c0;
                    }
                    *(undefined4 *)((long)dStack_20360 + 0x484) = 1;
                    FUN_1009fc5f0(dStack_20360,*(undefined4 *)((long)dStack_20360 + 0x488));
                  }
                }
LAB_1009f746e:
                dVar41 = dStack_20360;
                if (-1 < *(int *)((long)dVar29 + 0x484)) {
                  bVar45 = true;
                  FUN_1009fcaea(dStack_20360,0,auStack_203a8._0_4_);
                  goto LAB_1009f79da;
                }
                if (*(int *)(_auStack_20388 + 0x1b0) == 2) {
                  bVar45 = true;
                  FUN_1009fcaea(dStack_20360,2,*(undefined4 *)(_auStack_20388 + 0x14));
                  goto LAB_1009f79da;
                }
                bVar45 = true;
                if (*(int *)(_auStack_20388 + 0x1b0) == 1) {
                  lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                         *(undefined4 *)(_auStack_20388 + 0x14));
                  dVar41 = dStack_20360;
                  bVar45 = true;
                  if ((*(byte *)(lVar16 + 0x25a) & 8) == 0) {
                    FUN_1009fcaea(dStack_20360,1,*(undefined4 *)(_auStack_20388 + 0x14));
                    goto LAB_1009f79da;
                  }
                  goto LAB_1009f79d3;
                }
              }
              cVar10 = (**(code **)(**(long **)((long)dVar41 + 0x158) + 0xb8))
                                 (*(long **)((long)dVar41 + 0x158),8);
              dVar29 = dStack_20360;
              lVar16 = DAT_1018450c0;
              if (cVar10 != '\0') {
                *(undefined1 *)(DAT_1018450c0 + 0x748) = 1;
                *(int *)(lVar16 + 0x744) = *(int *)(lVar16 + 0x738);
                dVar41 = dVar29;
                if (bVar45) {
                  if (*(int *)(_auStack_20388 + 0x1b0) == 3) {
                    lVar38 = *(long *)(*(long *)(lVar16 + 0x850) +
                                      (ulong)(*(uint *)(_auStack_20388 + 0x14) >> 4) * 8);
                    lVar43 = (ulong)(*(uint *)(_auStack_20388 + 0x14) & 0xf) * 0x130;
                    iVar28 = *(int *)(lVar38 + 0x14 + lVar43);
                    if (iVar28 == 2) {
                      lVar16 = FUN_100909698(lVar16 + 0x870);
                      dVar41 = dStack_20360;
                      *(undefined4 *)(lVar16 + 0x300) = 9;
                      uVar48 = *(undefined4 *)(_auStack_20388 + 0x14);
                      lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                             *(undefined4 *)(DAT_1018450c0 + 0x738));
                      *(undefined4 *)(lVar16 + 0x304) = uVar48;
                      uVar15 = FUN_100909698(DAT_1018450c0 + 0x870,
                                             *(undefined4 *)(DAT_1018450c0 + 0x738));
                      FUN_1009105a0(uVar15);
                    }
                    else if (iVar28 == 1) {
                      lVar16 = FUN_100909698(lVar16 + 0x870);
                      *(undefined4 *)(lVar16 + 0x300) = 4;
                      uVar48 = *(undefined4 *)(lVar38 + 0xf0 + lVar43);
                      lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                             *(undefined4 *)(DAT_1018450c0 + 0x738));
                      *(undefined4 *)(lVar16 + 0x304) = uVar48;
                      uVar15 = FUN_100909698(DAT_1018450c0 + 0x870,
                                             *(undefined4 *)(DAT_1018450c0 + 0x738));
                      FUN_1009105a0(uVar15);
                    }
                  }
                  else if ((*(int *)(_auStack_20388 + 0x1b0) == 1) &&
                          (*(int *)(_auStack_20388 + 0x14) != *(int *)(lVar16 + 0x738))) {
                    lVar16 = FUN_100909698(lVar16 + 0x870,*(int *)(_auStack_20388 + 0x14));
                    if ((*(byte *)(lVar16 + 0x259) & 4) == 0) {
                      lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                             *(undefined4 *)(DAT_1018450c0 + 0x738));
                    }
                    else {
                      lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                             *(undefined4 *)(DAT_1018450c0 + 0x738));
                    }
                    *(undefined4 *)(lVar16 + 0x300) = 4;
                    uVar48 = *(undefined4 *)(_auStack_20388 + 0x14);
                    lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                           *(undefined4 *)(DAT_1018450c0 + 0x738));
                    dVar41 = dStack_20360;
                    *(undefined4 *)(lVar16 + 0x304) = uVar48;
                    uVar15 = FUN_100909698(DAT_1018450c0 + 0x870,
                                           *(undefined4 *)(DAT_1018450c0 + 0x738));
                    FUN_1009105a0(uVar15);
                  }
                }
                else if (-1 < (int)auStack_203b8._0_4_) {
                  if (((*(int *)(lVar16 + 0x19630) == 0) && (DAT_1014a434c != 0)) &&
                     (DAT_101465210 != 0)) {
                    lVar16 = FUN_100909698(lVar16 + 0x870);
                    *(undefined8 *)(lVar16 + 0x150) = uStack_20400;
                    *(undefined8 *)(lVar16 + 0x148) = uStack_20408;
                    lVar16 = DAT_1018450c0;
                    lVar38 = FUN_100909698(DAT_1018450c0 + 0x870,
                                           *(undefined4 *)(DAT_1018450c0 + 0x738));
                    uVar15 = FUN_10090dd52(lVar16,&uStack_20408,*(undefined8 *)(lVar38 + 0x5360));
                    lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                           *(undefined4 *)(DAT_1018450c0 + 0x738));
                    *(undefined8 *)(lVar16 + 0x5360) = uVar15;
                    lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                           *(undefined4 *)(DAT_1018450c0 + 0x738));
                    if (*(long *)(lVar16 + 0x5360) != 0) {
                      lVar16 = *(long *)(DAT_101464b60 + 0x130);
                      lVar38 = FUN_100909698(DAT_1018450c0 + 0x870,
                                             *(undefined4 *)(DAT_1018450c0 + 0x738));
                      uVar48 = *(undefined4 *)
                                (*(long *)(lVar16 + 0x18) + 0x24 +
                                (long)*(int *)(*(long *)(lVar38 + 0x5360) + 8) * 0x90);
                      lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                             *(undefined4 *)(DAT_1018450c0 + 0x738));
                      *(undefined4 *)(lVar16 + 0x5368) = uVar48;
                    }
                    lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                           *(undefined4 *)(DAT_1018450c0 + 0x738));
                    *(undefined8 *)(lVar16 + 0x350) = uStack_20408;
                    lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                           *(undefined4 *)(DAT_1018450c0 + 0x738));
                    *(undefined8 *)(lVar16 + 0x348) = uStack_20408;
                    lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                           *(undefined4 *)(DAT_1018450c0 + 0x738));
                    *(undefined8 *)(lVar16 + 0x53cc) = uStack_20400;
                    *(undefined8 *)(lVar16 + 0x53c4) = uStack_20408;
                    bVar45 = true;
                  }
                  else {
                    FUN_100909698(lVar16 + 0x870);
                    uVar15 = *(undefined8 *)(DAT_101464b60 + 0x130);
                    lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                           *(undefined4 *)(DAT_1018450c0 + 0x738));
                    ppuStack_204b0 = (undefined **)CONCAT71(ppuStack_204b0._1_7_,1);
                    cVar10 = FUN_1009108ec(uVar15,&iStack_203cc,*(long *)(lVar16 + 0x5360) + 8);
                    dVar41 = dStack_20360;
                    if (cVar10 == '\0') goto LAB_1009f649c;
                    bVar45 = false;
                  }
                  lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                         *(undefined4 *)(DAT_1018450c0 + 0x738));
                  uVar15 = uStack_20408;
                  *(undefined4 *)(lVar16 + 0x300) = 6;
                  lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                         *(undefined4 *)(DAT_1018450c0 + 0x738));
                  *(undefined8 *)(lVar16 + 0x30c) = uVar15;
                  uVar15 = FUN_100909698(DAT_1018450c0 + 0x870,
                                         *(undefined4 *)(DAT_1018450c0 + 0x738));
                  FUN_1009105a0(uVar15);
                  dVar41 = dStack_20360;
                  if (bVar45) {
                    lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                           *(undefined4 *)(DAT_1018450c0 + 0x738));
                    *(undefined4 *)(lVar16 + 0x5388) = 0;
                    *(undefined4 *)(lVar16 + 0x5370) = 0;
                    *(undefined4 *)(lVar16 + 0x5378) = 0;
                    dVar41 = dStack_20360;
                  }
                }
              }
            }
            else {
              auStack_20378._0_4_ = DAT_10383a180;
              auStack_20388 = (undefined1  [4])DAT_10383a184;
              FUN_1008dc9c4(DAT_10383add8,&uStack_10038,&uStack_20038,0);
              lVar16 = DAT_1018450c0;
              fVar57 = (float)uStack_10038 + (float)DAT_10383efe8;
              uStack_10038._4_4_ = uStack_10038._4_4_ + DAT_10383efe8._4_4_;
              uStack_10038 = (undefined4 *)CONCAT44(uStack_10038._4_4_,fVar57);
              fVar69 = (float)auStack_20378._0_4_ - fVar57;
              fVar49 = (float)auStack_20388 - uStack_10038._4_4_;
              fVar57 = ((float)DAT_10383efe8 + (float)uStack_20038) - fVar57;
              fVar47 = (DAT_10383efe8._4_4_ + uStack_20038._4_4_) - uStack_10038._4_4_;
              uStack_20038 = CONCAT44(fVar47,fVar57);
              *(undefined4 *)(DAT_1018450c0 + 0x145c0) = 0xffffffff;
              if (((fVar69 < -0.01) || (fVar57 + 0.01 < fVar69)) ||
                 ((fVar49 < -0.01 || (fVar47 + 0.01 < fVar49)))) {
                if ((((fVar69 < -0.2) || (fVar57 + 0.2 < fVar69)) || (fVar49 < -0.2)) ||
                   ((fVar47 + 0.2 < fVar49 ||
                    (cVar10 = (**(code **)(**(long **)((long)dVar41 + 0x158) + 0xb8))
                                        (*(long **)((long)dVar41 + 0x158),8), cVar10 != '\0')))) {
LAB_1009f646b:
                  *(undefined4 *)((long)dVar41 + 0x484) = 0xffffffff;
                  FUN_1009fc5f0(dVar41,0xffffffff);
                }
              }
              else if ((0.0 <= fVar49) && (iVar28 = *(int *)(lVar16 + 0x145bc), 0 < iVar28)) {
                iVar32 = 1;
                do {
                  if (fVar49 < (float)iVar32 * 0.015) {
                    *(int *)(lVar16 + 0x145c0) = iVar28 - iVar32;
                    cVar10 = (**(code **)(**(long **)((long)dVar41 + 0x158) + 0xb8))
                                       (*(long **)((long)dVar41 + 0x158),8);
                    lVar16 = DAT_1018450c0;
                    if (cVar10 != '\0') {
                      if (*(int *)((long)dVar41 + 0x484) == 1) {
                        piVar26 = (int *)(DAT_1018450c0 + 0x738);
                        if (*(int *)(DAT_1018450c0 + 91000 +
                                    (long)*(int *)(DAT_1018450c0 + 0x145c0) * 4) != *piVar26) {
                          *(undefined1 *)(DAT_1018450c0 + 0x748) = 1;
                          *(int *)(lVar16 + 0x744) = *piVar26;
                          lVar16 = FUN_100909698(lVar16 + 0x870);
                          *(undefined4 *)(lVar16 + 0x300) = 4;
                          uVar48 = *(undefined4 *)
                                    (DAT_1018450c0 + 91000 +
                                    (long)*(int *)(DAT_1018450c0 + 0x145c0) * 4);
LAB_1009f7ea6:
                          lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                                 *(undefined4 *)(DAT_1018450c0 + 0x738));
                          *(undefined4 *)(lVar16 + 0x304) = uVar48;
LAB_1009f7ebe:
                          uVar15 = FUN_100909698(DAT_1018450c0 + 0x870,
                                                 *(undefined4 *)(DAT_1018450c0 + 0x738));
                          FUN_1009105a0(uVar15);
                        }
                      }
                      else if (*(int *)((long)dVar41 + 0x484) == 0) {
                        iVar28 = *(int *)(DAT_1018450c0 + 91000 +
                                         (long)*(int *)(DAT_1018450c0 + 0x145c0) * 4);
                        if (iVar28 == -6) {
                          piVar26 = (int *)(DAT_1018450c0 + 0x738);
                          if (*(int *)((long)dStack_20360 + 0x488) != *piVar26) {
                            *(undefined1 *)(DAT_1018450c0 + 0x748) = 1;
                            *(int *)(lVar16 + 0x744) = *piVar26;
                            lVar16 = FUN_100909698(lVar16 + 0x870);
                            dVar41 = dStack_20360;
                            *(undefined4 *)(lVar16 + 0x300) = 10;
                            uVar48 = *(undefined4 *)((long)dStack_20360 + 0x488);
                            lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                                   *(undefined4 *)(DAT_1018450c0 + 0x738));
                            *(undefined4 *)(lVar16 + 0x304) = uVar48;
                            lVar38 = FUN_100909698(DAT_1018450c0 + 0x870,
                                                   *(undefined4 *)(DAT_1018450c0 + 0x738));
                            lVar43 = FUN_100909698(DAT_1018450c0 + 0x870,
                                                   *(undefined4 *)((long)dVar41 + 0x488));
                            lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                                   *(undefined4 *)((long)dVar41 + 0x488));
                            lVar16 = *(long *)(lVar16 + 0x5360);
                            *(undefined4 *)(lVar38 + 0x5388) = 1;
                            *(undefined8 *)(lVar38 + 0x538c) = *(undefined8 *)(lVar43 + 0x148);
                            *(long *)(lVar38 + 0x5398) = lVar16;
                            if (*(int *)(lVar38 + 0x5374) != *(int *)(lVar16 + 8)) {
                              *(undefined4 *)(lVar38 + 0x5370) = 0;
                              *(undefined4 *)(lVar38 + 0x5378) = 1;
                            }
                            goto LAB_1009f7ebe;
                          }
                        }
                        else if (iVar28 == -7) {
                          piVar26 = (int *)(DAT_1018450c0 + 0x738);
                          if (*(int *)((long)dStack_20360 + 0x488) != *piVar26) {
                            *(undefined1 *)(DAT_1018450c0 + 0x748) = 1;
                            *(int *)(lVar16 + 0x744) = *piVar26;
                            lVar16 = FUN_100909698(lVar16 + 0x870);
                            *(undefined4 *)(lVar16 + 0x300) = 4;
                            uVar48 = *(undefined4 *)((long)dStack_20360 + 0x488);
                            goto LAB_1009f7ea6;
                          }
                        }
                        else {
                          FUN_1008eb6ae(DAT_1018450c0,0x1a,
                                        *(undefined4 *)((long)dStack_20360 + 0x488));
                        }
                      }
                      dVar41 = dStack_20360;
                      goto LAB_1009f646b;
                    }
                    break;
                  }
                  bVar45 = iVar32 < iVar28;
                  iVar32 = iVar32 + 1;
                } while (bVar45);
              }
              if (-1 < *(int *)((long)dVar41 + 0x484)) {
                FUN_1009fc5f0(dVar41,*(undefined4 *)((long)dVar41 + 0x488));
              }
            }
LAB_1009f649c:
            lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
            if (((*(int *)(lVar16 + 0x300) == 4) ||
                (lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738)
                                       ), *(int *)(lVar16 + 0x300) == 10)) &&
               (lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738))
               , -1 < *(int *)(lVar16 + 0x304))) {
              lVar38 = DAT_1018450c0 + 0x870;
              lVar16 = FUN_100909698(lVar38,*(undefined4 *)(DAT_1018450c0 + 0x738));
              lVar16 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x304));
              if (*(float *)(lVar16 + 0x20c) <= 0.01 && *(float *)(lVar16 + 0x20c) != 0.01) {
LAB_1009f6588:
                lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738))
                ;
                *(undefined4 *)(lVar16 + 0x300) = 6;
                lVar38 = DAT_1018450c0 + 0x870;
                lVar16 = FUN_100909698(lVar38,*(undefined4 *)(DAT_1018450c0 + 0x738));
                lVar16 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x304));
                lVar38 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738))
                ;
                *(undefined8 *)(lVar38 + 0x30c) = *(undefined8 *)(lVar16 + 0x148);
                uVar15 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738))
                ;
                FUN_1009105a0(uVar15);
                FUN_100ab16ee(&uStack_10038,"ui_target_lost");
                uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
                FUN_100a20fd4(uVar15,0xffffffff);
                if (uStack_10030 != &uStack_10020) {
                  _free(uStack_10030);
                }
              }
              else {
                lVar38 = DAT_1018450c0 + 0x870;
                lVar16 = FUN_100909698(lVar38,*(undefined4 *)(DAT_1018450c0 + 0x738));
                lVar16 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x304));
                if ((-1 < *(int *)(lVar16 + 0x2a8)) || ((*(uint *)(lVar16 + 600) & 0x1080100) != 0))
                goto LAB_1009f6588;
              }
              uVar15 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
              FUN_1009105a0(uVar15);
            }
            FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
            *(float *)((long)dVar41 + 0x478) =
                 *(float *)((long)dVar41 + 0x478) + (float)lStack_20368;
            *(float *)((long)dVar41 + 0x47c) =
                 *(float *)((long)dVar41 + 0x47c) + (float)lStack_20368;
            lVar16 = DAT_1018450c0;
            *(undefined4 *)(DAT_1018450c0 + 0x1430c) = 0;
            lVar16 = FUN_100909698(lVar16 + 0x870,*(undefined4 *)(lVar16 + 0x738));
            if (((*(int *)(lVar16 + 0x300) == 4) ||
                (lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738)
                                       ), *(int *)(lVar16 + 0x300) == 10)) ||
               ((lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738)
                                       ), *(int *)(lVar16 + 0x300) == 1 ||
                ((lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                         *(undefined4 *)(DAT_1018450c0 + 0x738)),
                 *(int *)(lVar16 + 0x300) == 6 ||
                 (lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,
                                         *(undefined4 *)(DAT_1018450c0 + 0x738)),
                 *(int *)(lVar16 + 0x300) == 9)))))) {
              lVar16 = DAT_1018450c0;
              *(undefined4 *)(DAT_1018450c0 + 0x1430c) = 1;
            }
            else {
              lVar16 = DAT_1018450c0;
            }
            if ((*(int *)(lVar16 + 0x19630) == 0) && (DAT_1014a43bc != 0)) {
              if (DAT_1014a454c == 0 && DAT_1014a434c == 0) {
                lVar16 = FUN_100909698(lVar16 + 0x870,*(undefined4 *)(lVar16 + 0x738));
                *(undefined4 *)(lVar16 + 0x300) = 0;
                uVar15 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738))
                ;
                FUN_1009105a0(uVar15);
                lVar16 = DAT_1018450c0;
              }
              *(undefined4 *)(lVar16 + 0x1430c) = 2;
            }
          }
          if (*(char *)(lVar16 + 0x754) == '\0') {
            auStack_20378._0_8_ = lVar16;
            if ((*(char *)(lVar16 + 0x14308) != '\0') || (0.0 < *(float *)(lVar16 + 0x14448))) {
              if (*(int *)(lVar16 + 0x14454) == 0) {
                fVar47 = 10.0;
              }
              else {
                fVar47 = (float)*(int *)(lVar16 + 0x14454);
              }
              _DAT_1012c2684 = (undefined1  [4])((float)lStack_20368 * _DAT_1014b35fc * fVar47);
              _auStack_20388 = lVar16 + 0x164e4;
              *(undefined1 (*) [4])(lVar16 + 0x164e4) = _DAT_1012c2684;
              *(float *)(lVar16 + 0x14448) = *(float *)(lVar16 + 0x14448) - (float)_DAT_1012c2684;
              uVar15 = 0x10001;
            }
            else if (*(int *)(lVar16 + 0x1430c) == 2) {
              _DAT_1012c2684 = (undefined1  [4])((float)lStack_20368 * _DAT_1014b35fc);
              _auStack_20388 = (ulong)(lVar16 + 0x164e4);
              *(undefined1 (*) [4])(lVar16 + 0x164e4) = _DAT_1012c2684;
              uVar15 = 1;
              if (DAT_1014a454c != 0 || DAT_1014a434c != 0) {
                _DAT_1012c2684 = (undefined1  [4])((float)_DAT_1012c2684 * 10.0);
                *(undefined1 (*) [4])(lVar16 + 0x164e4) = _DAT_1012c2684;
              }
            }
            else if (*(int *)(lVar16 + 0x1430c) == 0) {
              _auStack_20388 = lVar16 + 0x164e4;
              *(undefined4 *)(lVar16 + 0x164e4) = 0;
              uVar15 = 1;
              _DAT_1012c2684 = (undefined1  [4])0x0;
            }
            else {
              lVar38 = lVar16 + 0x870;
              lVar43 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x738));
              lVar18 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x738));
              fVar47 = (float)*(undefined8 *)(lVar43 + 0x148) -
                       (float)*(undefined8 *)(lVar18 + 0x350);
              fVar57 = (float)((ulong)*(undefined8 *)(lVar43 + 0x148) >> 0x20) -
                       (float)((ulong)*(undefined8 *)(lVar18 + 0x350) >> 0x20);
              fVar47 = SQRT(fVar57 * fVar57 + fVar47 * fVar47);
              auVar6._12_4_ = 0;
              auVar6._0_12_ = _auStack_20394;
              _auStack_20398 = auVar6 << 0x20;
              if ((fVar47 != 0.0) || (NAN(fVar47))) {
LAB_1009f84cb:
                auStack_20398 = (undefined1  [4])((float)lStack_20368 * _DAT_1014b35fc);
              }
              else {
                lVar16 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x738));
                if (*(int *)(lVar16 + 0x300) == 10) {
                  lVar16 = FUN_100909698(lVar38,*(undefined4 *)(auStack_20378._0_8_ + 0x738));
                  iVar28 = FUN_10090e124(lVar38,*(undefined4 *)(lVar16 + 0x304));
                  if (iVar28 != 0) {
                    lVar16 = FUN_100909698(lVar38,*(undefined4 *)(auStack_20378._0_8_ + 0x738));
                    lVar16 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x304));
                    if ((*(int *)(lVar16 + 0x2a8) < 0) &&
                       ((*(uint *)(lVar16 + 600) & 0x1080100) == 0)) {
                      lVar16 = FUN_100909698(lVar38,*(undefined4 *)(auStack_20378._0_8_ + 0x738));
                      lVar16 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x304));
                      if (((*(byte *)(lVar16 + 0x25b) & 1) == 0) &&
                         (0.25 <= (float)((&DAT_101843d90)[*(int *)(lVar16 + 0x53a8)] -
                                         *(long *)(lVar16 + 0x53b0)) / 100000.0)) {
                        lVar16 = auStack_20378._0_8_;
                        lVar43 = FUN_100909698(lVar38,*(undefined4 *)(auStack_20378._0_8_ + 0x738));
                        lVar38 = FUN_100909698(lVar38,*(undefined4 *)(lVar43 + 0x304));
                        if (*(int *)(lVar38 + 0x300) != 8) goto LAB_1009f84cb;
                        goto LAB_1009f84e3;
                      }
                    }
                  }
                }
                lVar16 = auStack_20378._0_8_;
              }
LAB_1009f84e3:
              _auStack_20388 = lVar16 + 0x164e4;
              *(undefined1 (*) [4])(lVar16 + 0x164e4) = auStack_20398;
              uVar15 = 1;
              _DAT_1012c2684 = auStack_20398;
            }
            DAT_101843d98 = DAT_101843d98 + (long)((float)_DAT_1012c2684 * 100000.0);
            *(undefined4 *)(lVar16 + 0x14470) = 0;
            FUN_100aea0d8(lVar16 + 0x14190,uVar15);
            if (0 < *(int *)(lVar16 + 0x14178)) {
              lVar43 = 0;
              lVar38 = 0;
              do {
                FUN_1008e41fe(*(long *)(lVar16 + 0x14180) + lVar43,uVar15);
                lVar38 = lVar38 + 1;
                lVar43 = lVar43 + 400;
              } while (lVar38 < *(int *)(lVar16 + 0x14178));
            }
            if ((DAT_1014b36c4 == 0) &&
               (*(int *)(*(long *)(lVar16 + 0x141a8) + 0x1050 +
                        (long)*(int *)(lVar16 + 0x74c) * 0x1070) == -1)) {
              if (1.0 < (float)((&DAT_101843d90)[*(int *)(lVar16 + 0x19bb0)] -
                               *(long *)(lVar16 + 0x19bb8)) / 100000.0) {
                *(long *)(lVar16 + 0x19bb8) = (&DAT_101843d90)[*(int *)(lVar16 + 0x19bb0)] + 200000;
                FUN_100ab16ee(&uStack_10038,"ui_party_has_nothing_to_eat");
                uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_10038);
                uStack_20038 = CONCAT44(uStack_20038._4_4_,0xffdd4444);
                FUN_100a1fcde(uVar15,&uStack_20038,0);
                if (uStack_10030 != &uStack_10020) {
                  _free(uStack_10030);
                }
                lVar16 = auStack_20378._0_8_;
              }
            }
            lVar38 = lVar16 + 0x870;
            lVar43 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x738));
            *(undefined1 *)(lVar43 + 0x288) = 1;
            lVar43 = (&DAT_101843d90)[*(int *)(lVar16 + 0x14488)];
            lVar18 = *(long *)(lVar16 + 0x14490);
            iVar28 = (int)((float)(lVar43 - lVar18) / 100000.0);
            lStack_20368 = lVar38;
            if (*(int *)(lVar16 + 0x14498) < iVar28) {
              if (0 < *(int *)(lVar16 + 0x1412c)) {
                uVar37 = 0;
                do {
                  lVar27 = *(long *)(*(long *)(lVar16 + 0x14148) + (ulong)(uVar37 >> 4) * 8);
                  lVar23 = (ulong)(uVar37 & 0xf) * 0x5e10;
                  if (*(int *)(lVar27 + 8 + lVar23) == 1) {
                    puVar22 = (uint *)(lVar27 + 0xc + lVar23);
                    goto LAB_1009f870b;
                  }
                  uVar37 = uVar37 + 1;
                } while ((int)uVar37 < *(int *)(lVar16 + 0x1412c));
              }
              puVar22 = (uint *)(lVar16 + 0x14160);
LAB_1009f870b:
              uVar37 = *puVar22;
              uStack_10038 = (undefined4 *)CONCAT44(uStack_10038._4_4_,uVar37);
              lVar27 = lVar16;
              if (uVar37 < *(uint *)(lVar16 + 0x14160)) {
                uStack_20428 = CONCAT44(uStack_20428._4_4_,iVar28);
                auStack_203b8 = (undefined1  [8])(lVar16 + 0x14160);
                do {
                  if (uVar37 == *(uint *)(auStack_20378._0_8_ + 0x738)) {
LAB_1009f8796:
                    auVar21 = (undefined1  [8])FUN_100909698(lVar38,uVar37);
                    iVar28 = FUN_10090fe2c(auVar21);
                    _auStack_203a8 = ZEXT416((uint)(float)iVar28);
                    auVar67 = (undefined1  [4])((float)iVar28 * 0.2 + 1.0);
                    if (((*(int *)((long)auVar21 + 0xc) != *(int *)(DAT_1018450c0 + 0x738)) ||
                        (*(float *)(DAT_1018450c0 + 0x14448) <= 0.0)) ||
                       (*(int *)(DAT_1018450c0 + 0x1444c) == 0)) {
                      if (*(int *)((long)auVar21 + 0x230) < 1) {
                        if (-1 < *(int *)((long)auVar21 + 0x2a8)) {
                          auStack_20398 = auVar67;
                          lVar16 = FUN_100909698();
                          auVar67 = auStack_20398;
                          if (0 < *(int *)(lVar16 + 0x230)) goto LAB_1009f881e;
                        }
                      }
                      else {
LAB_1009f881e:
                        auVar67 = (undefined1  [4])((float)auVar67 * 0.0);
                      }
                    }
                    else {
                      auVar67 = (undefined1  [4])((float)auVar67 + (float)auVar67);
                    }
                    lVar16 = DAT_1018450c0;
                    uVar37 = *(uint *)((long)auVar21 + 0x278);
                    iVar28 = 0;
                    if ((long)(int)uVar37 < 1) {
                      iVar32 = 0;
                    }
                    else {
                      pbVar34 = (byte *)(*(long *)((long)auVar21 + 0x260) + 8);
                      uVar17 = 0;
                      do {
                        if ((*pbVar34 & 1) != 0) break;
                        uVar17 = uVar17 + 1;
                        pbVar34 = pbVar34 + 0x20;
                      } while ((long)uVar17 < (long)(int)uVar37);
                      iVar32 = 0;
                      if (0 < (int)uVar17) {
                        uVar17 = uVar17 & 0xffffffff;
                        piVar26 = (int *)(*(long *)((long)auVar21 + 0x260) + 0x10);
                        iVar32 = 0;
                        iVar28 = 0;
                        do {
                          iVar32 = iVar32 + *piVar26;
                          iVar28 = iVar28 + piVar26[-4];
                          piVar26 = piVar26 + 8;
                          uVar17 = uVar17 - 1;
                        } while (uVar17 != 0);
                      }
                    }
                    if (0 < (int)uVar37) {
                      lVar38 = *(long *)(DAT_1018450c0 + 0x141a8);
                      lVar43 = *(long *)((long)auVar21 + 0x260);
                      piVar26 = (int *)(DAT_1018450c0 + 0x738);
                      fVar47 = (float)DAT_10146518c;
                      iVar12 = 3 - DAT_101465194;
                      uVar17 = 0;
                      do {
                        lVar27 = uVar17 * 0x20;
                        iVar13 = *(int *)(lVar43 + 4 + lVar27);
                        lVar18 = (long)iVar13 * 0x1070;
                        if ((*(byte *)(lVar38 + 0x268 + lVar18) & 0x10) == 0) {
                          iVar13 = *(int *)(lVar43 + 0x10 + lVar27);
                          if (0 < iVar13) {
                            fVar57 = fVar47 * 0.25 + 0.75;
                            if (*(int *)((long)auVar21 + 0xc) != *piVar26) {
                              fVar57 = 1.0;
                            }
                            iVar24 = iVar13;
                            do {
                              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                              if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <
                                  fVar57 * (float)auVar67 * 0.02 *
                                  (((float)iVar32 / (float)iVar28) * -0.75 + 1.0)) {
                                iVar24 = iVar24 + -1;
                                *(int *)(lVar43 + 0x10 + lVar27) = iVar24;
                              }
                              iVar13 = iVar13 + -1;
                            } while (iVar13 != 0);
                          }
                        }
                        else {
                          pfVar44 = (float *)(lVar38 + 0x2d8 + lVar18);
                          uVar42 = *(ushort *)((long)pfVar44 + -0x26) & 0xf;
                          if ((int)DAT_103838aec < (int)uVar42) {
                            uVar42 = DAT_103838aec;
                          }
                          fVar49 = (float)(int)((int)pfVar44[-0x12] + 0x23 + uVar42 * 2);
                          fVar57 = *pfVar44;
                          if (fVar57 < fVar49) {
                            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                            fVar69 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
                                     0.5) * 0.33 * (float)auVar67;
                            if (iVar13 == *(int *)(lVar16 + 0x74c)) {
                              fVar69 = fVar69 * (float)iVar12;
                            }
                            fVar57 = fVar57 + fVar69;
                            *pfVar44 = fVar57;
                          }
                          if (fVar49 < fVar57) {
                            *pfVar44 = fVar49;
                          }
                        }
                        uVar17 = uVar17 + 1;
                      } while (uVar17 != uVar37);
                    }
                    lVar38 = lStack_20368;
                    if (*(int *)((long)auVar21 + 0xc) == *(int *)(lVar16 + 0x738)) {
                      if (DAT_1014b36c4 == 0) {
                        if ((*(float *)(lVar16 + 0x14448) <= 0.0) ||
                           (*(int *)(lVar16 + 0x1444c) == 0)) {
                          lVar16 = *(long *)(lVar16 + 0x141a8);
                          auVar30 = (undefined1  [8])(lVar16 + 0x1050);
                          auStack_203c8 = auVar30;
                          if (*(int *)(lVar16 + 0x1050) < 0) {
                            pfVar44 = (float *)((long)auVar21 + 0x228);
                            fVar47 = *(float *)((long)auVar21 + 0x228) + 0.03;
                            *(float *)((long)auVar21 + 0x228) = fVar47;
                          }
                          else {
                            auStack_203e8 = auVar21;
                            if ((int)uVar37 < 1) {
                              auVar50 = ZEXT812(0);
                            }
                            else {
                              _auStack_20398 = (uint *)*(undefined8 *)((long)auVar21 + 0x260);
                              iVar28 = 0;
                              uVar42 = 0;
                              do {
                                iVar32 = FUN_10090ea90(_auStack_20398,uVar42,0x10);
                                iVar28 = iVar28 + iVar32;
                                uVar42 = uVar42 + 1;
                              } while (uVar37 != uVar42);
                              auVar50._4_8_ = 0;
                              auVar50._0_4_ = (float)iVar28 * 0.02;
                            }
                            auVar30 = auStack_203c8;
                            auVar21 = auStack_203e8;
                            pfVar44 = (float *)((long)auStack_203e8 + 0x228);
                            uVar37 = -(uint)(0.1 < *(float *)((long)auStack_203e8 + 0x228));
                            auVar52._0_4_ = (uint)(auVar50._0_4_ * 3.0) & uVar37;
                            auVar52._4_8_ = 0;
                            auVar60._0_4_ = ~uVar37 & (uint)auVar50._0_4_;
                            auVar60._4_4_ = 0;
                            auVar60._8_4_ = auVar50._8_4_;
                            fStack_2038c = 0.0;
                            _auStack_20398 = auVar60 | auVar52;
                            while ((DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
                                   (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <
                                   auStack_20398 && (-1 < *(int *)auVar30))) {
                              FUN_10091a24a(auVar30,1);
                              iVar28 = FUN_1008db542(auVar30);
                              if (iVar28 <= (int)(uint)*(byte *)(lVar16 + 0x1054)) {
                                *(int *)auVar30 = -1;
                              }
                              auStack_20398 = (undefined1  [4])(auStack_20398 + -1.0);
                            }
                            fVar47 = *pfVar44 + -0.03;
                            fVar47 = (float)(~-(uint)(0.1 < fVar47) & (uint)fVar47 |
                                            (uint)(fVar47 + -0.1) & -(uint)(0.1 < fVar47));
                            *pfVar44 = fVar47;
                          }
                          if (0.1 < fVar47) {
                            *(float *)((long)auVar21 + 0x224) =
                                 *(float *)((long)auVar21 + 0x224) + -0.002;
                          }
                          if ((long)*(int *)auVar30 < 0) {
                            fVar57 = 0.0;
                          }
                          else {
                            fVar57 = (float)*(int *)(DAT_1028261e8 + 0xce0 +
                                                    (long)*(int *)auVar30 * 0xd28) * 8e-06;
                          }
                          *(float *)((long)auVar21 + 0x224) =
                               fVar57 + *(float *)((long)auVar21 + 0x224);
LAB_1009f8d4d:
                          fVar57 = 0.0;
                          if ((fVar47 < 0.0) || (fVar57 = 1.0, 1.0 < fVar47)) {
                            *pfVar44 = fVar57;
                          }
                        }
                        else {
                          pfVar44 = (float *)((long)auVar21 + 0x228);
                          fVar47 = *(float *)((long)auVar21 + 0x228) + -0.03;
                          *(float *)((long)auVar21 + 0x228) = fVar47;
                          if (0.0 <= fVar47) {
                            if (fVar47 <= 1.0) goto LAB_1009f8d4d;
                            *pfVar44 = 1.0;
                          }
                          else {
                            *pfVar44 = 0.0;
                          }
                        }
                        if (0.0 <= *(float *)((long)auVar21 + 0x224)) {
                          if (1.0 < *(float *)((long)auVar21 + 0x224)) {
                            *(undefined4 *)((long)auVar21 + 0x224) = 0x3f800000;
                          }
                        }
                        else {
                          *(undefined4 *)((long)auVar21 + 0x224) = 0;
                        }
                      }
                      lVar38 = lStack_20368;
                      fVar47 = auStack_203a8._0_4_ * 0.001 + 0.0;
                      uVar37 = -(uint)(0.0 < *(float *)(DAT_1018450c0 + 0x14448));
                      auVar62._0_4_ = ~uVar37 & (uint)(fVar47 * 1.5);
                      auVar62._4_4_ = auStack_203a8._4_4_;
                      auVar62._8_4_ = auStack_203a8._8_4_;
                      auVar62._12_4_ = auStack_203a8._12_4_;
                      auVar62 = auVar62 | ZEXT416(uVar37 & (uint)fVar47);
                      lVar16 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
                      puVar1 = (ulong *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar16);
                      uVar17 = *puVar1;
                      piVar26 = (int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2f0 + lVar16);
                      lVar16 = 0;
                      _auStack_20398 = auVar62;
                      do {
                        if (((-1 < (long)*piVar26) &&
                            (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*piVar26 * 0xd28) == '\x01'))
                           && ((piVar26[1] & 0xff000000U) == 0x1e000000)) {
                          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                          if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <
                              auVar62._0_4_) {
                            FUN_1008db468(piVar26,0);
                            uVar17 = *puVar1;
                            auVar62 = _auStack_20398;
                          }
                        }
                        lVar16 = lVar16 + 1;
                        iVar28 = 0x5a;
                        if ((uVar17 & 0x10) != 0) {
                          uVar37 = *(ushort *)((long)puVar1 + 0x3e) & 0xf;
                          if ((int)DAT_103835dec < (int)uVar37) {
                            uVar37 = DAT_103835dec;
                          }
                          iVar28 = 0x60;
                          if (uVar37 < 0xb) {
                            iVar28 = *(int *)(&DAT_100b4ebc0 + (long)(int)uVar37 * 4);
                          }
                        }
                        piVar26 = piVar26 + 2;
                      } while (lVar16 < iVar28);
                    }
                  }
                  else {
                    lVar16 = FUN_100909698(lVar38);
                    if ((*(uint *)(lVar16 + 600) & 0x80100) == 0) {
                      uVar37 = (uint)(float)uStack_10038;
                      goto LAB_1009f8796;
                    }
                  }
                  FUN_1009095c4(lVar38,&uStack_10038);
                  uVar37 = (uint)(float)uStack_10038;
                } while ((uint)(float)uStack_10038 < *(uint *)auStack_203b8);
                lVar43 = (&DAT_101843d90)[*(int *)(auStack_20378._0_8_ + 0x14488)];
                lVar18 = *(long *)(auStack_20378._0_8_ + 0x14490);
                lVar27 = auStack_20378._0_8_;
                iVar28 = (int)(float)uStack_20428;
              }
              iVar12 = (int)((float)(lVar43 - lVar18) / 100000.0);
              iVar32 = ((uint)(iVar12 / 6 + (iVar12 >> 0x1f)) >> 2) - (iVar12 >> 0x1f);
              uVar37 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              fVar47 = ((float)((uVar37 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * 0.1 +
                       *(float *)(lVar27 + 0x144ac);
              *(float *)(lVar27 + 0x144ac) = fVar47;
              if ((uint)(iVar12 + -1 + iVar32 * -0x18) < 7) {
                fVar57 = *(float *)(lVar27 + 0x144b0);
                lVar16 = lVar27;
                if (fVar57 < 0.9) {
                  uVar37 = uVar37 * 0x343fd + 0x269ec3;
                  fVar57 = fVar57 + ((float)((uVar37 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.1) *
                                    0.05 * *(float *)(&DAT_100b4d560 + (ulong)(0.4 < fVar47) * 4);
                  *(float *)(lVar27 + 0x144b0) = fVar57;
                }
              }
              else {
                fVar57 = *(float *)(lVar27 + 0x144b0);
                if (((iVar12 + iVar32 * -0x18) - 0xbU < 7) && (0.1 < fVar57)) {
                  uVar37 = uVar37 * 0x343fd + 0x269ec3;
                  fVar57 = fVar57 + ((float)((uVar37 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.1) *
                                    -0.05 * *(float *)(&DAT_100b4d560 + (ulong)(fVar47 < 0.6) * 4);
                  *(float *)(lVar27 + 0x144b0) = fVar57;
                }
                lVar16 = auStack_20378._0_8_;
                lVar38 = lStack_20368;
              }
              uVar37 = uVar37 * 0x343fd + 0x269ec3;
              DAT_1012c4b10 = uVar37 * 0x343fd + 0x269ec3;
              fVar57 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * 0.1 +
                       ((float)((uVar37 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                       (fVar47 + -0.55) * 0.01 + fVar57;
              *(float *)(lVar27 + 0x144b0) = fVar57;
              fVar49 = 0.0;
              if ((fVar57 < 0.0) || (fVar49 = 1.0, 1.0 < fVar57)) {
                *(float *)(lVar27 + 0x144b0) = fVar49;
              }
              uVar48 = 0;
              if ((fVar47 < 0.0) || (uVar48 = 0x3f800000, 1.0 < fVar47)) {
                *(undefined4 *)(lVar16 + 0x144ac) = uVar48;
              }
              *(int *)(lVar16 + 0x14498) = iVar28;
            }
            iVar28 = (int)(((float)(lVar43 - lVar18) / 100000.0) / 24.0);
            if (*(int *)(lVar16 + 0x1449c) < iVar28) {
              auStack_203a8._0_4_ = iVar28;
              if (0 < *(int *)(lVar16 + 0x1412c)) {
                uVar17 = 0;
                do {
                  lVar43 = *(long *)(*(long *)(lVar16 + 0x14148) + (uVar17 >> 4) * 8);
                  lVar18 = (ulong)((uint)uVar17 & 0xf) * 0x5e10;
                  if (*(int *)(lVar43 + 8 + lVar18) == 1) {
                    puVar22 = (uint *)(lVar43 + 0xc + lVar18);
                    goto LAB_1009f928e;
                  }
                  uVar37 = (uint)uVar17 + 1;
                  uVar17 = (ulong)uVar37;
                } while ((int)uVar37 < *(int *)(lVar16 + 0x1412c));
              }
              puVar22 = (uint *)(lVar16 + 0x14160);
LAB_1009f928e:
              uStack_10038 = (undefined4 *)CONCAT44(uStack_10038._4_4_,*puVar22);
              if (*puVar22 < *(uint *)(lVar16 + 0x14160)) {
                do {
                  lVar43 = FUN_100909698(lVar38);
                  *(undefined1 *)(lVar43 + 0x288) = 1;
                  FUN_1009095c4(lVar38,&uStack_10038);
                } while ((uint)(float)uStack_10038 < *(uint *)(lVar16 + 0x14160));
              }
              lVar16 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x738));
              iVar28 = *(int *)(lVar16 + 0x278);
              if (0 < iVar28) {
                uVar37 = -iVar28;
                if (uVar37 < 0xfffffe01) {
                  uVar37 = 0xfffffe00;
                }
                ___bzero(&uStack_10038,(uVar37 << 2 ^ 0xfffffffc) + 4);
                uVar17 = 0;
                auVar8._12_4_ = 0;
                auVar8._0_12_ = _auStack_20394;
                _auStack_20398 = auVar8 << 0x20;
                do {
                  lVar38 = *(long *)(lVar16 + 0x260);
                  lVar43 = uVar17 * 0x20;
                  if ((*(byte *)(lVar38 + 8 + lVar43) & 1) == 0) {
                    iVar32 = *(int *)(lVar38 + 4 + lVar43);
                    lVar18 = (long)iVar32 * 0x1070;
                    if ((*(byte *)(*(long *)(auStack_20378._0_8_ + 0x141a8) + 0x268 + lVar18) & 0x10
                        ) != 0) {
                      pfVar44 = &DAT_1014b3624;
                      if (*(int *)(auStack_20378._0_8_ + 0x74c) == iVar32) {
                        pfVar44 = &DAT_1014b3628;
                      }
                      pfVar2 = (float *)(*(long *)(auStack_20378._0_8_ + 0x141a8) + 0x2d8 + lVar18);
                      if (*pfVar44 < *pfVar2 || *pfVar44 == *pfVar2) {
                        uStack_20038 = CONCAT44(uStack_20038._4_4_,0x11);
                        iVar32 = FUN_1009098b0(auStack_20378._0_8_,lVar38 + 4 + lVar43,&uStack_20038
                                               ,1);
                        if (10 < iVar32) {
                          iVar32 = 10;
                        }
                        iVar28 = *(int *)(lVar16 + 0x278);
                        if ((iVar32 != 0) && (0 < iVar28)) {
                          iVar32 = *(int *)(&DAT_100b4f140 + (long)iVar32 * 4);
                          lVar38 = 4;
                          uVar35 = 0;
                          do {
                            if ((uVar17 != uVar35) &&
                               (lVar18 = *(long *)(lVar16 + 0x260),
                               (*(byte *)(lVar18 + -8 + lVar38 * 4) & 1) == 0)) {
                              lVar27 = *(long *)(auStack_20378._0_8_ + 0x141a8);
                              iVar12 = *(int *)(lVar18 + -0xc + lVar38 * 4);
                              lVar23 = (long)iVar12 * 0x1070;
                              if (*(int *)(lVar27 + 0x2e8 + lVar23) <
                                  *(int *)(lVar27 + 0x2e8 +
                                          (long)*(int *)(lVar18 + 4 + lVar43) * 0x1070)) {
                                if ((*(byte *)(lVar27 + 0x268 + lVar23) & 0x10) == 0) {
                                  if (*(int *)(lVar27 + 0x288 + lVar23) != 0) {
                                    iVar12 = *(int *)(lVar18 + -0x10 + lVar38 * 4) -
                                             *(int *)(lVar18 + lVar38 * 4);
                                    if (iVar12 < 0) {
                                      iVar12 = 0;
                                    }
                                    piVar26 = (int *)((long)&uStack_10038 + uVar35 * 4);
                                    *piVar26 = *piVar26 + iVar12 * iVar32;
                                    auStack_20398 =
                                         (undefined1  [4])((int)auStack_20398 + iVar12 * iVar32);
                                  }
                                }
                                else {
                                  fVar47 = DAT_1014b3628;
                                  if (*(int *)(auStack_20378._0_8_ + 0x74c) != iVar12) {
                                    fVar47 = DAT_1014b3624;
                                  }
                                  pfVar44 = (float *)(lVar27 + 0x2d8 + lVar23);
                                  if (fVar47 < *pfVar44 || fVar47 == *pfVar44) {
                                    piVar26 = (int *)((long)&uStack_10038 + uVar35 * 4);
                                    *piVar26 = *piVar26 + iVar32;
                                    auStack_20398 = (undefined1  [4])((int)auStack_20398 + iVar32);
                                  }
                                }
                              }
                            }
                            uVar35 = uVar35 + 1;
                            lVar38 = lVar38 + 8;
                          } while ((long)iVar28 != uVar35);
                        }
                      }
                    }
                  }
                } while ((uVar17 < 0x1ff) && (uVar17 = uVar17 + 1, (long)uVar17 < (long)iVar28));
                if (auStack_20398 != (undefined1  [4])0x0) {
                  FUN_100ab16ee(&uStack_20358,"ui_days_training_is_complete");
                  uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_20358);
                  ppuStack_20548 = (undefined **)CONCAT44(ppuStack_20548._4_4_,0xffffffff);
                  FUN_100a1fcde(uVar15,&ppuStack_20548,0);
                  if (puStack_20350 != auStack_20340) {
                    _free(puStack_20350);
                  }
                  FUN_100ab16ee(&uStack_20358,"ui_total_experience_gained_through_training_number");
                  lVar43 = FUN_100919c3a(&DAT_1014652a0,&uStack_20358);
                  lVar38 = lVar43 + 8;
                  if (*(long *)(lVar43 + 8) != 0) {
                    lVar38 = *(long *)(lVar43 + 8);
                  }
                  FUN_1008ee48e(&uStack_20038,0x200,lVar38,auStack_20398);
                  if (puStack_20350 != auStack_20340) {
                    _free(puStack_20350);
                  }
                  FUN_100ab16ee(&uStack_20358,&uStack_20038);
                  ppuStack_20548 = (undefined **)CONCAT44(ppuStack_20548._4_4_,0xffffffff);
                  FUN_100a1fcde(&uStack_20358,&ppuStack_20548,0);
                  if (puStack_20350 != auStack_20340) {
                    _free(puStack_20350);
                  }
                  iVar28 = *(int *)(lVar16 + 0x278);
                }
                if (0 < iVar28) {
                  uVar17 = 0;
                  lVar38 = 5;
                  bVar45 = false;
                  do {
                    lVar43 = (long)*(int *)(*(long *)(lVar16 + 0x260) + -0x10 + lVar38 * 4);
                    if ((*(byte *)(*(long *)(auStack_20378._0_8_ + 0x141a8) + 0x268 +
                                  lVar43 * 0x1070) & 0x10) == 0) {
                      iVar28 = *(int *)(*(long *)(lVar16 + 0x260) + lVar38 * 4);
                      FUN_100910048(lVar16,uVar17 & 0xffffffff,
                                    *(undefined4 *)((long)&uStack_10038 + uVar17 * 4));
                      bVar11 = true;
                      if (*(int *)(*(long *)(lVar16 + 0x260) + lVar38 * 4) <= iVar28) {
                        bVar11 = bVar45;
                      }
                      bVar45 = bVar11;
                    }
                    else {
                      FUN_10099c862(auStack_20378._0_8_,lVar43,
                                    *(undefined4 *)((long)&uStack_10038 + uVar17 * 4));
                    }
                    if (0x1fe < uVar17) break;
                    uVar17 = uVar17 + 1;
                    lVar38 = lVar38 + 8;
                  } while ((long)uVar17 < (long)*(int *)(lVar16 + 0x278));
                  if (bVar45) {
                    FUN_100ab16ee(&uStack_20038,"ui_some_soldiers_are_ready_to_upgrade");
                    uVar15 = FUN_100919c3a(&DAT_1014652a0,&uStack_20038);
                    uStack_20358 = CONCAT44(uStack_20358._4_4_,0xffffffff);
                    FUN_100a1fcde(uVar15,&uStack_20358,0);
                    if ((undefined4 *)CONCAT44(uStack_2002c,uStack_20030) != auStack_20020) {
                      _free((undefined4 *)CONCAT44(uStack_2002c,uStack_20030));
                    }
                  }
                }
              }
              *(undefined4 *)(auStack_20378._0_8_ + 0x1449c) = auStack_203a8._0_4_;
              lVar43 = (&DAT_101843d90)[*(int *)(auStack_20378._0_8_ + 0x14488)];
              lVar18 = *(long *)(auStack_20378._0_8_ + 0x14490);
              lVar16 = auStack_20378._0_8_;
              lVar38 = lStack_20368;
            }
            fVar47 = (float)(lVar43 - lVar18) / 100000.0;
            if (*(int *)(lVar16 + 0x144a0) < (int)(fVar47 / 168.0)) {
              *(int *)(lVar16 + 0x144a0) = (int)(fVar47 / 168.0);
            }
            if (*(int *)(lVar16 + 0x144a4) < (int)(fVar47 / 720.0)) {
              *(int *)(lVar16 + 0x144a4) = (int)(fVar47 / 720.0);
            }
            if (*(int *)(lVar16 + 0x144a8) < (int)(fVar47 / 8640.0)) {
              *(int *)(lVar16 + 0x144a8) = (int)(fVar47 / 8640.0);
            }
            iVar28 = 100;
            if (*(char *)(lVar16 + 0x755) == '\0') {
              iVar28 = 10;
            }
            if (*(float *)(lVar16 + 0x164e4) <= 1e-08) {
              if (DAT_103839be8 == '\0') {
LAB_1009f9aab:
                FUN_1009fc1c4(lVar16);
                DAT_103839be8 = '\x01';
              }
            }
            else {
              auStack_20398 = (undefined1  [4])*(float *)(lVar16 + 0x164e4);
              lVar43 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x738));
              _auStack_203a8 = ZEXT416(*(uint *)(lVar43 + 0x148));
              auStack_203b8._0_4_ = *(undefined4 *)(lVar43 + 0x14c);
              _auStack_203c8 = ZEXT416(*(uint *)(lVar43 + 0x150));
              _auStack_203e8 = ZEXT416(DAT_1014b3604);
              uVar15 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x738));
              iVar32 = FUN_10090fe2c(uVar15,0x10);
              uStack_20428 = _fmodf((float)DAT_101843d98 / 100000.0);
              uVar15 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x738));
              iVar12 = FUN_10090fe2c(uVar15,0x10);
              if (iVar12 == 0) {
                fVar47 = -0.1;
              }
              else {
                fVar47 = auStack_203e8._0_4_ * ((float)iVar32 * 0.125 + 1.0);
                fVar57 = fVar47 * 0.3;
                fVar47 = (float)(-(uint)(20.0 <= (float)uStack_20428) & (uint)fVar57 |
                                ~-(uint)(20.0 <= (float)uStack_20428) &
                                (-(uint)((float)uStack_20428 < 4.0) & (uint)fVar57 |
                                ~-(uint)((float)uStack_20428 < 4.0) & (uint)fVar47));
                fVar47 = fVar47 * fVar47;
              }
              pfVar44 = *(float **)(lVar16 + 0x14238);
              pfVar2 = *(float **)(lVar16 + 0x14240);
              if (pfVar44 < pfVar2) {
                do {
                  pfVar44[5] = pfVar44[5] + (float)auStack_20398;
                  if ((((uint)pfVar44[6] & 0x20000000) == 0) &&
                     ((pfVar44[2] - (float)auStack_203c8._0_4_) *
                      (pfVar44[2] - (float)auStack_203c8._0_4_) +
                      (pfVar44[1] - (float)auStack_203b8._0_4_) *
                      (pfVar44[1] - (float)auStack_203b8._0_4_) +
                      (*pfVar44 - (float)auStack_203a8._0_4_) *
                      (*pfVar44 - (float)auStack_203a8._0_4_) < fVar47)) {
                    pfVar44[6] = (float)((uint)pfVar44[6] | 0x20000000);
                  }
                  pfVar44 = pfVar44 + 0x17;
                } while (pfVar44 < pfVar2);
              }
              uVar15 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x738));
              iVar32 = FUN_10090fe2c(uVar15,0x10);
              lVar43 = *(long *)(lVar16 + 0x14238);
              lVar18 = *(long *)(lVar16 + 0x14240);
              iVar12 = (int)((ulong)(lVar18 - lVar43) >> 2) * -0x1642c859 + -1;
              if (-1 < iVar12) {
                iVar13 = 0;
                while( true ) {
                  lVar38 = (long)iVar13 * 0x5c;
                  if (*(float *)(lVar43 + 0x14 + lVar38) <=
                      (float)(*(ushort *)(lVar43 + 0x1a + lVar38) & 0xf | 0x10) * 0.03125 *
                      ((float)iVar32 + 8.0)) {
                    iVar13 = iVar13 + 1;
                  }
                  else {
                    puVar36 = (undefined4 *)((long)iVar12 * 0x5c + lVar43);
                    puVar39 = (undefined4 *)(lVar38 + lVar43);
                    for (lVar18 = 0x17; lVar18 != 0; lVar18 = lVar18 + -1) {
                      *puVar39 = *puVar36;
                      puVar36 = puVar36 + (ulong)bVar46 * -2 + 1;
                      puVar39 = puVar39 + (ulong)bVar46 * -2 + 1;
                    }
                    iVar12 = iVar12 + -1;
                  }
                  if (iVar12 < iVar13) break;
                  lVar43 = *(long *)(lVar16 + 0x14238);
                }
                lVar43 = *(long *)(lVar16 + 0x14238);
                lVar18 = *(long *)(lVar16 + 0x14240);
                lVar38 = lStack_20368;
              }
              if (((ulong)(long)iVar12 < (lVar18 - lVar43 >> 2) * -0x2c8590b21642c859 - 1U) &&
                 (lVar43 = lVar43 + (long)(iVar12 + 1) * 0x5c, lVar43 != lVar18)) {
                *(long *)(lVar16 + 0x14240) = lVar43;
              }
              iVar32 = DAT_103839be4 + 1;
              DAT_103839be8 = '\0';
              if (DAT_103839be4 < iVar28) {
                DAT_103839be4 = iVar32;
                if (iVar32 == iVar28) goto LAB_1009f9aab;
              }
              else {
                DAT_103839be4 = 0;
              }
            }
            auStack_203a8._0_4_ = *(undefined4 *)(lVar16 + 0x164e4);
            lVar43 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x738));
            *(undefined4 *)(lVar43 + 0x210) = 1;
            uVar15 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x738));
            fVar47 = (float)FUN_10090fd98(uVar15);
            auStack_20398 = (undefined1  [4])fVar47;
            if (0 < *(int *)(lVar16 + 0x1412c)) {
              uVar17 = 0;
              do {
                lVar43 = *(long *)(*(long *)(lVar16 + 0x14148) + (uVar17 >> 4) * 8);
                lVar18 = (ulong)((uint)uVar17 & 0xf) * 0x5e10;
                if (*(int *)(lVar43 + 8 + lVar18) == 1) {
                  puVar22 = (uint *)(lVar43 + 0xc + lVar18);
                  goto LAB_1009f9b64;
                }
                uVar37 = (uint)uVar17 + 1;
                uVar17 = (ulong)uVar37;
              } while ((int)uVar37 < *(int *)(lVar16 + 0x1412c));
            }
            puVar22 = (uint *)(lVar16 + 0x14160);
LAB_1009f9b64:
            uStack_10038 = (undefined4 *)CONCAT44(uStack_10038._4_4_,*puVar22);
            if (*puVar22 < *(uint *)(lVar16 + 0x14160)) {
              auStack_203e8._0_4_ = (float)auStack_203a8._0_4_ * 5.0;
              uStack_20428 = CONCAT44(uStack_20428._4_4_,(float)auStack_203a8._0_4_ * 30.0);
              auStack_203b8._0_4_ = fVar47 * 0.5;
              auStack_203c8._0_4_ = fVar47 + fVar47;
              do {
                lVar43 = FUN_100909698(lVar38);
                if ((float)uStack_10038 == (float)*(int *)(auStack_20378._0_8_ + 0x738)) {
                  uVar15 = *(undefined8 *)(lVar43 + 0x53b8);
LAB_1009f9ebc:
                  uStack_20038 = CONCAT44(uStack_20038._4_4_,0x3f800000);
LAB_1009f9ec6:
                  FUN_10090fbae(uVar15,&uStack_20038);
                }
                else if (((*(int *)(lVar43 + 0x2a8) < 0) &&
                         (uVar17 = *(ulong *)(lVar43 + 600), (uVar17 & 0x1000100) == 0)) &&
                        (*(long *)(lVar43 + 0x53b8) != 0)) {
                  fVar47 = 0.0;
                  if (*(char *)(auStack_20378._0_8_ + 0x755) == '\0') {
                    lVar18 = FUN_100909698(lVar38);
                    fVar47 = *(float *)(lVar43 + 0x148) - *(float *)(lVar18 + 0x148);
                    fVar57 = *(float *)(lVar43 + 0x14c) - *(float *)(lVar18 + 0x14c);
                    fVar47 = SQRT(fVar57 * fVar57 + fVar47 * fVar47);
                    uVar17 = *(ulong *)(lVar43 + 600);
                  }
                  if ((uVar17 & 0x4000) == 0) {
                    cVar10 = *(char *)(auStack_20378._0_8_ + 0x755);
                    fStack_20438 = fVar47;
                    if (fVar47 <= (float)auStack_20398) {
                      fVar47 = (float)FUN_100910168(*(undefined4 *)(lVar43 + 0x230),
                                                    *(undefined8 *)(lVar43 + 0x260),
                                                    *(undefined4 *)(lVar43 + 0x278));
                      if (fStack_20438 <= fVar47 * (float)auStack_20398) {
                        DAT_10145d678 = 1;
                        FUN_1008eb6ae(auStack_20378._0_8_,0x1d,
                                      *(undefined4 *)(auStack_20378._0_8_ + 0x738),
                                      (ulong)uStack_10038 & 0xffffffff);
                        if (DAT_10145d678 != 0) {
                          fVar47 = *(float *)(lVar43 + 0x20c) + (float)uStack_20428;
                          *(uint *)(lVar43 + 0x20c) =
                               -(uint)(1.0 < fVar47) & 0x3f800000 |
                               ~-(uint)(1.0 < fVar47) &
                               (-(uint)(fVar47 < -100.0) & 0x3f800000 |
                               ~-(uint)(fVar47 < -100.0) & (uint)fVar47);
                          if (*(int *)(lVar43 + 0x210) != 0) goto LAB_1009f9e3a;
                          *(undefined4 *)(lVar43 + 0x210) = 1;
                          goto LAB_1009f9e21;
                        }
                      }
                    }
                    if (cVar10 == '\0') {
                      fVar47 = *(float *)(lVar43 + 0x20c) - (float)auStack_203e8._0_4_;
                      *(uint *)(lVar43 + 0x20c) =
                           ~-(uint)(fVar47 < 0.0) & ~-(uint)(fVar47 < -100.0) & (uint)fVar47;
                      if (*(int *)(lVar43 + 0x210) != 0) {
                        *(undefined4 *)(lVar43 + 0x210) = 0;
                        goto LAB_1009f9dff;
                      }
                    }
                  }
                  else {
                    *(undefined4 *)(lVar43 + 0x20c) = 0x3f800000;
                    if (((float)auStack_203b8._0_4_ < fVar47) || (*(int *)(lVar43 + 0x210) != 0)) {
                      if ((fVar47 <= (float)auStack_203c8._0_4_) || (*(int *)(lVar43 + 0x210) == 0))
                      goto LAB_1009f9e3a;
                      *(undefined4 *)(lVar43 + 0x210) = 0;
                      *(undefined1 *)(lVar43 + 0x288) = 1;
LAB_1009f9dff:
                      uVar15 = 0x11;
                    }
                    else {
                      *(undefined4 *)(lVar43 + 0x210) = 1;
                      *(undefined1 *)(lVar43 + 0x288) = 1;
LAB_1009f9e21:
                      uVar15 = 0x10;
                    }
                    FUN_1008eb6ae(auStack_20378._0_8_,uVar15,(float)uStack_10038,0);
                  }
LAB_1009f9e3a:
                  if (*(char *)(auStack_20378._0_8_ + 0x755) == '\0') {
                    uVar15 = *(undefined8 *)(lVar43 + 0x53b8);
                    if (0.01 < *(float *)(lVar43 + 0x20c) || *(float *)(lVar43 + 0x20c) == 0.01)
                    goto LAB_1009f9ebc;
                  }
                  else {
                    *(undefined8 *)(lVar43 + 0x20c) = 0x13f800000;
                    uVar15 = *(undefined8 *)(lVar43 + 0x53b8);
                  }
                  uStack_20038 = uStack_20038 & 0xffffffff00000000;
                  goto LAB_1009f9ec6;
                }
                FUN_1009095c4(lVar38,&uStack_10038);
              } while ((uint)(float)uStack_10038 < *(uint *)(lVar16 + 0x14160));
            }
            lVar16 = auStack_20378._0_8_;
            iVar28 = *(int *)(auStack_20378._0_8_ + 0x830);
            if (iVar28 < 1) {
              uVar37 = 0;
            }
            else {
              uVar37 = 0;
              do {
                if (*(int *)(*(long *)(*(long *)(auStack_20378._0_8_ + 0x850) +
                                      (ulong)(uVar37 >> 4) * 8) + 8 + (ulong)(uVar37 & 0xf) * 0x130)
                    != 0) break;
                uVar37 = uVar37 + 1;
              } while ((int)uVar37 < iVar28);
            }
            if ((int)uVar37 < iVar28) {
              auStack_203b8._0_4_ = (float)auStack_203a8._0_4_ * 5.0;
              auStack_203a8._0_4_ = (float)auStack_203a8._0_4_ * 30.0;
              do {
                lVar38 = *(long *)(*(long *)(lVar16 + 0x850) + (ulong)(uVar37 >> 4) * 8);
                if (*(char *)(lVar16 + 0x755) == '\0') {
                  lVar43 = FUN_100909698(lStack_20368,*(undefined4 *)(lVar16 + 0x738));
                  pfVar44 = (float *)(lVar38 + 0xd0 + (ulong)(uVar37 & 0xf) * 0x130);
                  fVar47 = (float)*(undefined8 *)(pfVar44 + -8) -
                           (float)*(undefined8 *)(lVar43 + 0x148);
                  fVar57 = (float)((ulong)*(undefined8 *)(pfVar44 + -8) >> 0x20) -
                           (float)((ulong)*(undefined8 *)(lVar43 + 0x148) >> 0x20);
                  if (SQRT(fVar57 * fVar57 + fVar47 * fVar47) <= (float)auStack_20398) {
                    fVar47 = *pfVar44 + (float)auStack_203a8._0_4_;
                    *pfVar44 = fVar47;
                    fVar47 = (float)(-(uint)(1.0 < fVar47) & 0x3f800000 |
                                    ~-(uint)(1.0 < fVar47) &
                                    (-(uint)(fVar47 < -100.0) & 0x3f800000 |
                                    ~-(uint)(fVar47 < -100.0) & (uint)fVar47));
                  }
                  else {
                    fVar47 = *pfVar44 - (float)auStack_203b8._0_4_;
                    *pfVar44 = fVar47;
                    fVar47 = (float)(~-(uint)(fVar47 < 0.0) &
                                    ~-(uint)(fVar47 < -100.0) & (uint)fVar47);
                  }
                  *pfVar44 = fVar47;
                  iVar28 = *(int *)(lVar16 + 0x830);
                }
                else {
                  *(undefined4 *)(lVar38 + 0xd0 + (ulong)(uVar37 & 0xf) * 0x130) = 0x3f800000;
                }
                uVar37 = uVar37 + 1;
                if ((int)uVar37 < iVar28) {
                  do {
                    if (*(int *)(*(long *)(*(long *)(lVar16 + 0x850) + (ulong)(uVar37 >> 4) * 8) + 8
                                + (ulong)(uVar37 & 0xf) * 0x130) != 0) break;
                    uVar37 = uVar37 + 1;
                  } while ((int)uVar37 < iVar28);
                }
                lVar38 = lStack_20368;
              } while ((int)uVar37 < iVar28);
            }
            if (0 < *(int *)(lVar16 + 0x1412c)) {
              uVar17 = 0;
              do {
                lVar43 = *(long *)(*(long *)(lVar16 + 0x14148) + (uVar17 >> 4) * 8);
                lVar18 = (ulong)((uint)uVar17 & 0xf) * 0x5e10;
                if (*(int *)(lVar43 + 8 + lVar18) == 1) {
                  puVar22 = (uint *)(lVar43 + 0xc + lVar18);
                  goto LAB_1009fa116;
                }
                uVar37 = (uint)uVar17 + 1;
                uVar17 = (ulong)uVar37;
              } while ((int)uVar37 < *(int *)(lVar16 + 0x1412c));
            }
            puVar22 = (uint *)(lVar16 + 0x14160);
LAB_1009fa116:
            uStack_10038 = (undefined4 *)CONCAT44(uStack_10038._4_4_,*puVar22);
            if (*puVar22 < *(uint *)(lVar16 + 0x14160)) {
              uVar17 = 0xffffffff;
              do {
                lVar43 = FUN_100909698(lVar38);
                FUN_100913fa0(lVar43);
                if ((*(int *)(lVar43 + 0x300) == 8) && ((*(byte *)(lVar43 + 0x25a) & 2) != 0)) {
                  uVar17 = (ulong)uStack_10038 & 0xffffffff;
                }
                FUN_1009095c4(lVar38,&uStack_10038);
              } while ((uint)(float)uStack_10038 < *(uint *)(lVar16 + 0x14160));
              lVar16 = auStack_20378._0_8_;
              if (-1 < (int)uVar17) {
                FUN_10090ed70(auStack_20378._0_8_,uVar17);
              }
            }
            iVar28 = *(int *)(lVar16 + 0x830);
            dVar41 = dStack_20360;
            if (iVar28 < 1) {
              uVar17 = 0;
            }
            else {
              uVar17 = 0;
              do {
                uVar37 = (uint)uVar17;
                if (*(int *)(*(long *)(*(long *)(lVar16 + 0x850) + (ulong)(uVar37 >> 4) * 8) + 8 +
                            (ulong)(uVar37 & 0xf) * 0x130) != 0) break;
                uVar17 = (ulong)(uVar37 + 1);
              } while ((int)(uVar37 + 1) < iVar28);
            }
LAB_1009fa73a:
            uVar37 = (uint)uVar17;
            if ((int)uVar37 < iVar28) {
              lVar16 = *(long *)(*(long *)(lVar16 + 0x850) + (uVar17 >> 4) * 8);
              lVar43 = (ulong)(uVar37 & 0xf) * 0x130;
              if ((*(int *)(lVar16 + 0xf0 + lVar43) == *(int *)(DAT_1018450c0 + 0x738)) ||
                 (*(int *)(lVar16 + 0xf4 + lVar43) == *(int *)(DAT_1018450c0 + 0x738))) {
                *(undefined1 *)(*(long *)(lVar16 + 0xe8 + lVar43) + 0x170) = 0;
              }
              else {
                if (*(int *)(lVar16 + 0x14 + lVar43) == 1) {
                  fVar47 = *(float *)(lVar16 + 0xd0 + lVar43);
                  if (0.5 < fVar47) {
                    if (*(char *)(DAT_1018450c0 + 0x755) == '\0') {
                      lVar18 = (&DAT_101843d90)[*(int *)(lVar16 + 0x118 + lVar43)];
                      if (10.5 < (float)(lVar18 - *(long *)(lVar16 + 0x120 + lVar43)) / 100000.0) {
                        plVar40 = (long *)(lVar16 + 0x120 + lVar43);
                        lVar38 = plVar40[-7];
                        uStack_10030 = (undefined8 *)0xffffffff;
                        uStack_10014 = 0;
                        uStack_10028 = *(undefined8 *)(lVar38 + 0x98);
                        uStack_10020 = *(undefined8 *)(lVar38 + 0xa0);
                        uStack_10018 = 0x3f800000;
                        _auStack_20388 = lVar16;
                        uStack_10038 = (undefined4 *)(lVar16 + 0x128 + lVar43);
                        uStack_20038 = uStack_20038 & 0xffffffff00000000;
                        if (DAT_101465228 == 0) {
                          pfVar44 = (float *)(lVar16 + 0xd0 + lVar43);
                          FUN_100a451c0(DAT_1028263b4,&uStack_10038,&uStack_20038);
                          lVar18 = (&DAT_101843d90)[(int)pfVar44[0x12]];
                          fVar47 = *pfVar44;
                        }
                        else {
                          *uStack_10038 = 0xffffffff;
                        }
                        *plVar40 = lVar18;
                        lVar16 = _auStack_20388;
                        dVar41 = dStack_20360;
                        lVar38 = lStack_20368;
                      }
                    }
                  }
                  if (((fVar47 < 0.05) &&
                      (uVar42 = *(uint *)(lVar16 + 0x128 + lVar43), uVar42 != 0xffffffff)) &&
                     ((float)((&DAT_101843d90)[*(int *)(lVar16 + 0x118 + lVar43)] -
                             *(long *)(lVar16 + 0x120 + lVar43)) / 100000.0 < 10.0)) {
                    FMOD::System::getChannel((int)DAT_101846728,(Channel **)(ulong)uVar42);
                    FMOD::Channel::stop();
                  }
                  lVar18 = (&DAT_101843d90)[*(int *)(lVar16 + 0xf8 + lVar43)];
                  fVar47 = (float)(lVar18 - *(long *)(lVar16 + 0x100 + lVar43)) / 100000.0;
                  pfVar44 = (float *)(lVar16 + 0x108 + lVar43);
                  if (*pfVar44 <= fVar47 && fVar47 != *pfVar44) {
                    _auStack_20388 = lVar16;
                    piVar26 = (int *)(lVar16 + 0xf0 + lVar43);
                    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                    piVar26[6] = (int)(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0
                                       ) * 0.36 + 0.36);
                    *(long *)(piVar26 + 4) = lVar18;
                    lVar16 = DAT_1018450c0;
                    uVar35 = (ulong)piVar26[1];
                    _auStack_20398 = (uint *)piVar26;
                    uVar17 = (ulong)*piVar26;
                    DAT_10145d678 = 0;
                    _DAT_10145d638 = uVar35;
                    _DAT_10145d640 = uVar17;
                    if (*(int *)(DAT_1018450c0 + 0x14190) < 1) {
LAB_1009fa521:
                      FUN_1008eb6ae(DAT_1018450c0,6,uVar35,uVar17);
                    }
                    else {
                      lVar18 = 0;
                      lVar38 = 0;
                      do {
                        FUN_100ae6ea2(*(long *)(lVar16 + 0x14198) + lVar18,0xfffffffb);
                        lVar38 = lVar38 + 1;
                        lVar18 = lVar18 + 0xc0;
                      } while (lVar38 < *(int *)(lVar16 + 0x14190));
                      dVar41 = dStack_20360;
                      if (DAT_10145d678 == 0) {
                        uVar35 = (ulong)_auStack_20398[1];
                        uVar17 = (ulong)*_auStack_20398;
                        goto LAB_1009fa521;
                      }
                    }
                    puVar36 = _auStack_20398;
                    uStack_20358 = uStack_20358 & 0xffffffff00000000;
                    FUN_10090e06e(DAT_1018450c0,*_auStack_20398,&uStack_10038,&uStack_20358);
                    ppuStack_20548 = (undefined **)((ulong)ppuStack_20548 & 0xffffffff00000000);
                    FUN_10090e06e(DAT_1018450c0,puVar36[1],&uStack_20038,&ppuStack_20548);
                    if (0 < (int)ppuStack_20548) {
                      lVar16 = 0;
                      do {
                        iVar28 = FUN_10090e124(DAT_1018450c0 + 0x870,auStack_20020[lVar16 + -6]);
                        if (iVar28 != 0) {
                          FUN_10090e1e2(DAT_1018450c0,auStack_20020[lVar16 + -6]);
                          lVar38 = FUN_100909698(DAT_1018450c0 + 0x870,auStack_20020[lVar16 + -6]);
                          *(undefined1 *)(lVar38 + 0x288) = 1;
                        }
                        lVar16 = lVar16 + 1;
                      } while (lVar16 < (int)ppuStack_20548);
                    }
                    if (0 < (int)uStack_20358) {
                      lVar16 = 0;
                      do {
                        iVar28 = FUN_10090e124(DAT_1018450c0 + 0x870,
                                               *(undefined4 *)((long)&uStack_10038 + lVar16 * 4));
                        if (iVar28 != 0) {
                          FUN_10090e1e2(DAT_1018450c0,
                                        *(undefined4 *)((long)&uStack_10038 + lVar16 * 4));
                          lVar38 = FUN_100909698(DAT_1018450c0 + 0x870,
                                                 *(undefined4 *)((long)&uStack_10038 + lVar16 * 4));
                          *(undefined1 *)(lVar38 + 0x288) = 1;
                        }
                        lVar16 = lVar16 + 1;
                      } while (lVar16 < (int)uStack_20358);
                    }
                    if (DAT_10145d678 != 0) {
                      FUN_10090e31a(_auStack_20388 + lVar43);
                      FUN_1008eb6ae(DAT_1018450c0,0x1f,_auStack_20398[1],*_auStack_20398);
                    }
                    lVar16 = _auStack_20388;
                    lVar38 = lStack_20368;
                  }
                }
                plVar40 = *(long **)(lVar16 + 0xe8 + lVar43);
                if (plVar40 != (long *)0x0) {
                  fVar47 = *(float *)(lVar16 + 0xd0 + lVar43);
                  uVar42 = (uint)(long)(fVar47 * 256.0);
                  if (0xfe < uVar42) {
                    uVar42 = 0xff;
                  }
                  uStack_10038 = (undefined4 *)
                                 (CONCAT44(uStack_10038._4_4_,uVar42 << 0x18) | 0xffffff);
                  *(bool *)(plVar40 + 0x2e) = 0.01 < fVar47;
                  (**(code **)(*plVar40 + 0xd8))(plVar40,&uStack_10038);
                }
                iVar28 = *(int *)(auStack_20378._0_8_ + 0x830);
              }
              uVar17 = (ulong)(uVar37 + 1);
              lVar16 = auStack_20378._0_8_;
              if ((int)(uVar37 + 1) < iVar28) {
                do {
                  uVar37 = (uint)uVar17;
                  if (*(int *)(*(long *)(*(long *)(auStack_20378._0_8_ + 0x850) +
                                        (ulong)(uVar37 >> 4) * 8) + 8 +
                              (ulong)(uVar37 & 0xf) * 0x130) != 0) break;
                  uVar17 = (ulong)(uVar37 + 1);
                } while ((int)(uVar37 + 1) < iVar28);
              }
              goto LAB_1009fa73a;
            }
            FUN_100a45ed0(DAT_101464b60);
            if (((DAT_1014a434c != 0) && (DAT_101465210 != 0)) &&
               ((DAT_1014a4328 != 0 && (DAT_1014a4728 == 0)))) {
              *(byte *)(lVar16 + 0x755) = *(byte *)(lVar16 + 0x755) ^ 1;
            }
            _auStack_20398 = ZEXT416((uint)(DAT_1012c2680 * 0.9));
            auStack_20388 = (undefined1  [4])(SUB124(ZEXT812(0x3f800000),0) - DAT_1012c2680 * 0.9);
            register0x00001204 = SUB128(ZEXT812(0x3f800000),4);
            uStack_20380._4_4_ = 0.0;
            auStack_203a8._4_4_ = auStack_20388;
            auStack_203a8._0_4_ = auStack_20388;
            _fStack_203a0 = 0;
            auStack_203e8._4_4_ =
                 (float)((ulong)*(undefined8 *)(lVar16 + 0x170) >> 0x20) * (float)auStack_20388;
            auStack_203e8._0_4_ = (float)*(undefined8 *)(lVar16 + 0x170) * (float)auStack_20388;
            _fStack_203e0 = 0;
            auStack_203c8._0_4_ = *(float *)(lVar16 + 0x178) * (float)auStack_20388;
            auVar70 = FUN_1009de720(lVar16);
            auVar70._8_8_ = auVar70._8_8_;
            register0x00001248 = extraout_XMM1_Qb;
            auStack_203b8._4_4_ = auStack_20398;
            auStack_203b8._0_4_ = auStack_20398;
            fStack_203b0 = (float)auStack_20394._4_4_;
            fStack_203ac = (float)auStack_20394._4_4_;
            auVar54._4_12_ = auVar70._12_12_;
            auVar54._0_4_ = auVar70._8_4_ * (float)auStack_20398 + (float)auStack_203c8._0_4_;
            auStack_203e8._0_4_ = auVar70._0_4_ * (float)auStack_20398 + (float)auStack_203e8._0_4_;
            auStack_203e8._4_4_ = auVar70._4_4_ * (float)auStack_20398 + (float)auStack_203e8._4_4_;
            fStack_203e0 = (float)extraout_XMM0_Qb * (float)auStack_20394._4_4_ + fStack_203e0;
            fStack_203dc = (float)((ulong)extraout_XMM0_Qb >> 0x20) * (float)auStack_20394._4_4_ +
                           fStack_203dc;
            *(undefined4 *)(lVar16 + 0x170) = auStack_203e8._0_4_;
            *(undefined4 *)(lVar16 + 0x174) = auStack_203e8._4_4_;
            *(long *)(lVar16 + 0x178) = auVar54._0_8_;
            fStack_20438 = (float)*(undefined8 *)(lVar16 + 0x180) * (float)auStack_203a8._0_4_;
            fStack_20434 = (float)((ulong)*(undefined8 *)(lVar16 + 0x180) >> 0x20) *
                           (float)auStack_203a8._4_4_;
            fStack_20430 = fStack_203a0 * 0.0;
            fStack_2042c = fStack_2039c * 0.0;
            uStack_20428 = CONCAT44(uStack_20428._4_4_,
                                    *(float *)(lVar16 + 0x188) * (float)auStack_20388);
            _auStack_203c8 = auVar54;
            auVar70 = FUN_1009de7aa();
            auVar55._0_8_ = auVar70._8_8_;
            auVar55._8_8_ = extraout_XMM1_Qb_00;
            auVar56._4_12_ = auVar55._4_12_;
            auVar56._0_4_ = auVar70._8_4_ * (float)auStack_20398 + (float)uStack_20428;
            *(ulong *)(lVar16 + 0x180) =
                 CONCAT44(auVar70._4_4_ * (float)auStack_203b8._4_4_ + fStack_20434,
                          auVar70._0_4_ * (float)auStack_203b8._0_4_ + fStack_20438);
            *(long *)(lVar16 + 0x188) = auVar56._0_8_;
            auStack_203a8._4_4_ =
                 (float)((ulong)*(undefined8 *)(lVar16 + 400) >> 0x20) * (float)auStack_203a8._4_4_;
            auStack_203a8._0_4_ = (float)*(undefined8 *)(lVar16 + 400) * (float)auStack_203a8._0_4_;
            fStack_203a0 = fStack_203a0 * 0.0;
            fStack_2039c = fStack_2039c * 0.0;
            auStack_20388 = (undefined1  [4])(auStack_20388 * *(float *)(lVar16 + 0x198));
            auVar70 = FUN_1009de832(lVar16);
            auVar63._8_4_ = (int)extraout_XMM1_Qb_01;
            auVar63._0_8_ = auVar70._8_8_;
            auVar63._12_4_ = (int)((ulong)extraout_XMM1_Qb_01 >> 0x20);
            auVar64._4_12_ = auVar63._4_12_;
            auVar64._0_4_ = auVar70._8_4_ * (float)auStack_20398 + (float)auStack_20388;
            fVar47 = auVar70._0_4_ * (float)auStack_203b8._0_4_ + (float)auStack_203a8._0_4_;
            fVar57 = auVar70._4_4_ * (float)auStack_203b8._4_4_ + (float)auStack_203a8._4_4_;
            *(ulong *)(lVar16 + 400) = CONCAT44(fVar57,fVar47);
            *(long *)(lVar16 + 0x198) = auVar64._0_8_;
            auVar68._4_4_ = auStack_203e8._4_4_;
            auVar68._0_4_ = auStack_203e8._4_4_;
            auVar68._8_4_ = fStack_203dc;
            auVar68._12_4_ = fStack_203dc;
            fVar57 = (float)auStack_203e8._4_4_ + fVar57;
            auVar65._0_4_ = auVar64._0_4_ + (float)auStack_203c8._0_4_;
            auVar65._4_12_ = auVar64._4_12_;
            if (DAT_102822d78 == 0) {
              _auStack_203a8 = auVar65;
              auStack_20388 = (undefined1  [4])fVar57;
              _auStack_20384 = auVar68._4_12_;
              uVar48 = _powf();
              auStack_20398 = (undefined1  [4])uVar48;
              auStack_20388 = (undefined1  [4])_powf();
              fVar47 = (float)_powf();
              uVar37 = (uint)(long)((float)auStack_20398 * 256.0);
              if (0xfe < uVar37) {
                uVar37 = 0xff;
              }
              uVar42 = (uint)(long)((float)auStack_20388 * 256.0);
              if (0xfe < uVar42) {
                uVar42 = 0xff;
              }
              uVar33 = (uint)(long)(fVar47 * 256.0);
              uVar14 = 0xff;
              if (uVar33 < 0xff) {
                uVar14 = uVar33;
              }
              uVar37 = uVar14 | uVar37 << 0x10 | uVar42 << 8;
              uStack_10038 = (undefined4 *)(CONCAT44(uStack_10038._4_4_,uVar37) | 0xff000000);
              if (DAT_101464b44 < 1) {
                *(uint *)(*(long *)(auStack_20378._0_8_ + 0x168) + 0x164) = uVar37 | 0xff000000;
                lVar16 = auStack_20378._0_8_;
              }
              else {
                plVar40 = &DAT_101464740;
                lVar16 = 0;
                iVar28 = DAT_101464b40;
                iVar32 = DAT_101464b44;
                do {
                  if (0 < iVar28) {
                    lVar43 = 0;
                    plVar31 = plVar40;
                    do {
                      plVar4 = (long *)*plVar31;
                      if (plVar4 != (long *)0x0) {
                        (**(code **)(*plVar4 + 0xd8))(plVar4,&uStack_10038);
                        iVar28 = DAT_101464b40;
                      }
                      lVar43 = lVar43 + 1;
                      plVar31 = plVar31 + 8;
                    } while (lVar43 < iVar28);
                    iVar32 = DAT_101464b44;
                  }
                  bVar46 = DAT_102822d78;
                  lVar16 = lVar16 + 1;
                  plVar40 = plVar40 + 1;
                } while (lVar16 < iVar32);
                *(float *)(*(long *)(auStack_20378._0_8_ + 0x168) + 0x164) = (float)uStack_10038;
                lVar16 = auStack_20378._0_8_;
                dVar41 = dStack_20360;
                if (bVar46 != 0) goto LAB_1009faaf7;
              }
              dVar41 = dStack_20360;
              uVar48 = _powf();
              dStack_20360 = (double)CONCAT44(dStack_20360._4_4_,uVar48);
              uVar48 = _powf();
              auStack_20378._0_4_ = uVar48;
              uVar48 = _powf();
              auStack_20388 = (undefined1  [4])uVar48;
              auStack_203a8._0_4_ = *(undefined4 *)(lVar16 + 0x174);
              uVar48 = _powf();
              auStack_20398 = (undefined1  [4])uVar48;
              auStack_203a8._0_4_ = _powf();
              uVar48 = _powf();
              lVar43 = *(long *)(lVar16 + 0x14168);
              *(undefined1 (*) [4])(lVar43 + 4) = auStack_20398;
              *(undefined4 *)(lVar43 + 8) = auStack_203a8._0_4_;
              *(undefined4 *)(lVar43 + 0xc) = uVar48;
              lVar43 = DAT_101464b60;
              *(float *)(DAT_101464b60 + 0xa0) = dStack_20360._0_4_;
              *(undefined4 *)(lVar43 + 0xa4) = auStack_20378._0_4_;
              *(undefined1 (*) [4])(lVar43 + 0xa8) = auStack_20388;
              *(undefined4 *)(lVar43 + 0xac) = 0x3f800000;
              *(undefined8 *)(lVar43 + 0xb8) = *(undefined8 *)(lVar43 + 0xa8);
              *(undefined8 *)(lVar43 + 0xb0) = *(undefined8 *)(lVar43 + 0xa0);
            }
            else {
              uVar37 = (uint)(long)((fVar47 + (float)auStack_203e8._0_4_) * 256.0);
              if (0xfe < uVar37) {
                uVar37 = 0xff;
              }
              uVar42 = (uint)(long)(fVar57 * 256.0);
              if (0xfe < uVar42) {
                uVar42 = 0xff;
              }
              uVar33 = (uint)(long)(auVar65._0_4_ * 256.0);
              uVar14 = 0xff;
              if (uVar33 < 0xff) {
                uVar14 = uVar33;
              }
              uVar37 = uVar14 | uVar37 << 0x10 | uVar42 << 8 | 0xff000000;
              plVar31 = *(long **)(lVar16 + 0x158);
              for (plVar40 = *(long **)(lVar16 + 0x150); plVar40 < plVar31; plVar40 = plVar40 + 1) {
                *(uint *)(*plVar40 + 0x164) = uVar37;
              }
              *(uint *)(*(long *)(lVar16 + 0x168) + 0x164) = uVar37;
LAB_1009faaf7:
              lVar43 = *(long *)(lVar16 + 0x14168);
              uVar15 = *(undefined8 *)(lVar16 + 0x170);
              *(undefined8 *)(lVar43 + 0xc) = *(undefined8 *)(lVar16 + 0x178);
              *(undefined8 *)(lVar43 + 4) = uVar15;
              lVar43 = DAT_101464b60;
              *(undefined4 *)(DAT_101464b60 + 0xa8) = *(undefined4 *)(lVar16 + 0x198);
              uVar15 = *(undefined8 *)(lVar16 + 400);
              *(undefined8 *)(lVar43 + 0xa0) = uVar15;
              *(undefined4 *)(lVar43 + 0xac) = 0x3f800000;
              *(undefined8 *)(lVar43 + 0xb0) = uVar15;
              *(undefined8 *)(lVar43 + 0xb8) = *(undefined8 *)(lVar43 + 0xa8);
            }
            fVar47 = (float)(DAT_101843d90 % 1000000000) / 100000.0;
            if (DAT_101464b78 != DAT_101464b70) {
              fVar57 = DAT_1012c2680 * 0.02;
              uVar17 = 0;
              lVar43 = DAT_101464b70;
              do {
                lVar43 = *(long *)(lVar43 + uVar17 * 8);
                *(float *)(lVar43 + 0x360) = *(float *)(lVar43 + 0x360) - fVar57;
                lVar43 = *(long *)(DAT_101464b70 + uVar17 * 8);
                *(undefined4 *)(lVar43 + 0x370) = *(undefined4 *)(lVar43 + 0x360);
                lVar43 = DAT_101464b70;
                *(float *)(*(long *)(DAT_101464b70 + uVar17 * 8) + 0x16c) = fVar47;
                uVar17 = uVar17 + 1;
              } while (uVar17 < (ulong)(DAT_101464b78 - lVar43 >> 3));
            }
            if (DAT_101464ba8 != DAT_101464ba0) {
              fVar49 = DAT_1014b3638 * 3.0 * DAT_1012c2680;
              fVar57 = DAT_1014b363c * 3.0 * DAT_1012c2680;
              uVar17 = 0;
              lVar43 = DAT_101464ba0;
              do {
                lVar43 = *(long *)(lVar43 + uVar17 * 8);
                *(float *)(lVar43 + 0x35c) = *(float *)(lVar43 + 0x35c) + fVar49;
                lVar43 = *(long *)(DAT_101464ba0 + uVar17 * 8);
                *(float *)(lVar43 + 0x360) = *(float *)(lVar43 + 0x360) + fVar57;
                lVar43 = *(long *)(DAT_101464ba0 + uVar17 * 8);
                *(undefined4 *)(lVar43 + 0x36c) = *(undefined4 *)(lVar43 + 0x35c);
                lVar43 = *(long *)(DAT_101464ba0 + uVar17 * 8);
                *(undefined4 *)(lVar43 + 0x370) = *(undefined4 *)(lVar43 + 0x360);
                lVar43 = DAT_101464ba0;
                *(float *)(*(long *)(DAT_101464ba0 + uVar17 * 8) + 0x16c) = fVar47;
                uVar17 = uVar17 + 1;
              } while (uVar17 < (ulong)(DAT_101464ba8 - lVar43 >> 3));
            }
            if (DAT_101464bc0 != DAT_101464bb8) {
              fVar57 = (DAT_1014b3638 + DAT_1014b3638) * DAT_1012c2680;
              fVar49 = (DAT_1014b363c + DAT_1014b363c) * DAT_1012c2680;
              uVar17 = 0;
              lVar43 = DAT_101464bb8;
              do {
                lVar43 = *(long *)(lVar43 + uVar17 * 8);
                *(float *)(lVar43 + 0x35c) = *(float *)(lVar43 + 0x35c) - fVar57;
                lVar43 = *(long *)(DAT_101464bb8 + uVar17 * 8);
                *(float *)(lVar43 + 0x360) = *(float *)(lVar43 + 0x360) - fVar49;
                lVar43 = *(long *)(DAT_101464bb8 + uVar17 * 8);
                *(undefined4 *)(lVar43 + 0x36c) = *(undefined4 *)(lVar43 + 0x35c);
                lVar43 = *(long *)(DAT_101464bb8 + uVar17 * 8);
                *(undefined4 *)(lVar43 + 0x370) = *(undefined4 *)(lVar43 + 0x360);
                lVar43 = DAT_101464bb8;
                *(float *)(*(long *)(DAT_101464bb8 + uVar17 * 8) + 0x16c) = fVar47;
                uVar17 = uVar17 + 1;
              } while (uVar17 < (ulong)(DAT_101464bc0 - lVar43 >> 3));
            }
            if (DAT_101464b90 != DAT_101464b88) {
              fVar49 = DAT_1014b3644 * DAT_1012c2680;
              fVar57 = DAT_1012c2680 * _DAT_1014b3648;
              uVar17 = 0;
              lVar43 = DAT_101464b88;
              do {
                lVar43 = *(long *)(lVar43 + uVar17 * 8);
                *(float *)(lVar43 + 0x35c) = *(float *)(lVar43 + 0x35c) + fVar49;
                lVar43 = *(long *)(DAT_101464b88 + uVar17 * 8);
                *(float *)(lVar43 + 0x360) = *(float *)(lVar43 + 0x360) + fVar57;
                lVar43 = *(long *)(DAT_101464b88 + uVar17 * 8);
                *(undefined4 *)(lVar43 + 0x36c) = *(undefined4 *)(lVar43 + 0x35c);
                lVar43 = *(long *)(DAT_101464b88 + uVar17 * 8);
                *(undefined4 *)(lVar43 + 0x370) = *(undefined4 *)(lVar43 + 0x360);
                lVar43 = DAT_101464b88;
                *(float *)(*(long *)(DAT_101464b88 + uVar17 * 8) + 0x16c) = fVar47;
                uVar17 = uVar17 + 1;
              } while (uVar17 < (ulong)(DAT_101464b90 - lVar43 >> 3));
            }
            if ((*(char *)(lVar16 + 0x14308) != '\0') &&
               (0.0 <= (float)((&DAT_101843d90)[*(int *)(lVar16 + 0x142e8)] -
                              *(long *)(lVar16 + 0x142f0)) / 100000.0)) {
              *(undefined1 *)(lVar16 + 0x14308) = 0;
              lVar38 = FUN_100909698(lVar38,*(undefined4 *)(lVar16 + 0x738));
              *(byte *)(lVar38 + 0x259) = *(byte *)(lVar38 + 0x259) & 0xfe;
              FUN_100ab16ee(&uStack_10038,"");
              FUN_100ab1816(lVar16 + 0x143a8,&uStack_10038);
              FUN_100ab1816(lVar16 + 0x14310,lVar16 + 0x14250);
              *(undefined1 *)(lVar16 + 0x14440) = 1;
              if (uStack_10030 != &uStack_10020) {
                _free(uStack_10030);
              }
            }
          }
          else {
            *(undefined4 *)(lVar16 + 0x164e4) = 0;
          }
          fVar47 = (-0.17 / DAT_10384a018) * 10.555058;
          if ((DAT_10383f000 != '\0') && ((DAT_10384a018 <= 0.5 || (DAT_10383f001 != '\0')))) {
            fVar57 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
            auVar51 = ZEXT812(0x3f800000);
            if (auVar51._0_4_ <= fVar57) {
              auVar51._4_8_ = auVar51._4_8_;
              auVar51._0_4_ = fVar57;
            }
            fVar47 = fVar47 / auVar51._0_4_;
          }
          uStack_20008 = CONCAT44((float)((ulong)*(undefined8 *)((long)dVar41 + 0x40c) >> 0x20) +
                                  (float)((ulong)*(undefined8 *)((long)dVar41 + 0x3fc) >> 0x20) *
                                  -4.0960207 +
                                  (float)((ulong)*(undefined8 *)((long)dVar41 + 0x3ec) >> 0x20) *
                                  -1.1194259 +
                                  fVar47 * (float)((ulong)*(undefined8 *)((long)dVar41 + 0x3dc) >>
                                                  0x20),
                                  (float)*(undefined8 *)((long)dVar41 + 0x40c) +
                                  (float)*(undefined8 *)((long)dVar41 + 0x3fc) * -4.0960207 +
                                  (float)*(undefined8 *)((long)dVar41 + 0x3ec) * -1.1194259 +
                                  fVar47 * (float)*(undefined8 *)((long)dVar41 + 0x3dc));
          uStack_20000 = (ulong)(uint)(*(float *)((long)dVar41 + 0x404) * -4.0960207 +
                                       *(float *)((long)dVar41 + 0x3f4) * -1.1194259 +
                                       fVar47 * *(float *)((long)dVar41 + 0x3e4) +
                                      *(float *)((long)dVar41 + 0x414));
          uStack_20038 = 0x41080000;
          uStack_20030 = 0;
          uStack_20028 = 0x4108000000000000;
          auStack_20020[0] = 0;
          uStack_20018 = 0;
          uStack_20010 = 0x41080000;
          (**(code **)(**(long **)(DAT_1018450c0 + 0x19bc8) + 0xc0))();
          lVar38 = DAT_1018450c0;
          lVar16 = **(long **)(*(long *)(DAT_1018450c0 + 0x19bc8) + 0x120);
          *(undefined4 *)(lVar16 + 0x37c) = 200;
          *(undefined1 *)(lVar16 + 0x3c9) = 0;
          if ((((DAT_101465204 != 0) && (DAT_1014a4320 != 0)) &&
              (DAT_1014a454c != 0 || DAT_1014a434c != 0)) &&
             ((DAT_1014a4720 == 0 && (*(int *)(lVar38 + 0x19630) == 0)))) {
            *(uint *)(lVar38 + 0x19634) = (uint)(*(int *)(lVar38 + 0x19634) == 0);
          }
          if (*(int *)(lVar38 + 0x19634) != 0) {
            lVar16 = FUN_100909698(lVar38 + 0x870,*(undefined4 *)(lVar38 + 0x738));
            dStack_20360 = (double)*(float *)(lVar16 + 0x148);
            lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
            _snprintf((char *)&uStack_10038,0x200,"Position: %3.2f, %3.2f ;",dStack_20360,
                      (double)*(float *)(lVar16 + 0x14c));
            FUN_1008e045c(&DAT_1014a4048,";-------------------;");
            FUN_1008e045c(&DAT_1014a4048,&uStack_10038);
            FUN_1008e045c(&DAT_1014a4048,";-------------------;");
          }
          goto LAB_1009f5327;
        }
        cVar10 = (**(code **)(**(long **)((long)dVar41 + 0x178) + 0xb8))
                           (*(long **)((long)dVar41 + 0x178),0x10000);
        lVar16 = DAT_101846b50;
        if (cVar10 == '\0') {
          lVar38 = 0;
          bVar45 = false;
          do {
            lVar43 = (long)(int)(&DAT_10184550c)[lVar38];
            bVar11 = bVar45;
            if (((-1 < lVar43) && ((&DAT_1014a42d8)[lVar43] != 0)) &&
               (bVar11 = true, (&DAT_1014a46d8)[lVar43] != 0)) {
              bVar11 = bVar45;
            }
            lVar38 = lVar38 + 1;
            bVar45 = bVar11;
          } while (lVar38 != 2);
          if (!bVar11) {
            cVar10 = (**(code **)(**(long **)((long)dVar41 + 0x170) + 0xb8))
                               (*(long **)((long)dVar41 + 0x170),0x10000);
            lVar16 = DAT_101846b58;
            if (cVar10 == '\0') {
              lVar38 = 0;
              bVar45 = false;
              do {
                lVar43 = (long)(int)(&DAT_101845514)[lVar38];
                bVar11 = bVar45;
                if (((-1 < lVar43) && ((&DAT_1014a42d8)[lVar43] != 0)) &&
                   (bVar11 = true, (&DAT_1014a46d8)[lVar43] != 0)) {
                  bVar11 = bVar45;
                }
                lVar38 = lVar38 + 1;
                bVar45 = bVar11;
              } while (lVar38 != 2);
              if (!bVar11) {
                cVar10 = (**(code **)(**(long **)((long)dVar41 + 0x180) + 0xb8))();
                dVar41 = dStack_20360;
                lVar16 = DAT_101846bb8;
                if (cVar10 == '\0') {
                  lVar38 = 0;
                  bVar45 = false;
                  do {
                    lVar43 = (long)(int)(&DAT_101845504)[lVar38];
                    bVar11 = bVar45;
                    if (((-1 < lVar43) && ((&DAT_1014a42d8)[lVar43] != 0)) &&
                       (bVar11 = true, (&DAT_1014a46d8)[lVar43] != 0)) {
                      bVar11 = bVar45;
                    }
                    lVar38 = lVar38 + 1;
                    bVar45 = bVar11;
                  } while (lVar38 != 2);
                  if (!bVar11) {
                    lVar38 = 0;
                    bVar45 = false;
                    do {
                      lVar43 = (long)(int)(&DAT_101845524)[lVar38];
                      bVar11 = bVar45;
                      if (((-1 < lVar43) && ((&DAT_1014a42d8)[lVar43] != 0)) &&
                         (bVar11 = true, (&DAT_1014a46d8)[lVar43] != 0)) {
                        bVar11 = bVar45;
                      }
                      lVar38 = lVar38 + 1;
                      bVar45 = bVar11;
                    } while (lVar38 != 2);
                    if (bVar11) {
                      *(undefined4 *)(DAT_101846bb8 + 0x1c) = 6;
                      *(undefined4 *)(lVar16 + 8) = 0;
                      uVar15 = 0x14;
                      goto LAB_1009f5322;
                    }
                    if (*(long **)((long)dStack_20360 + 400) != (long *)0x0) {
                      cVar10 = (**(code **)(**(long **)((long)dStack_20360 + 400) + 0xb8))();
                      lVar16 = DAT_1018450c0;
                      if (cVar10 != '\0') {
                        lVar38 = FUN_100909698(DAT_1018450c0 + 0x870,
                                               *(undefined4 *)(DAT_1018450c0 + 0x738));
                        FUN_100919316(lVar16,lVar38 + 0x148,*(undefined4 *)(DAT_1018450c0 + 0x738),
                                      *(undefined4 *)(DAT_1018450c0 + 0x740));
                        goto LAB_1009f5327;
                      }
                    }
                    goto LAB_1009f577d;
                  }
                }
                DAT_10145d678 = 0;
                FUN_1008eb6ae(DAT_1018450c0,0x36,*(undefined4 *)(DAT_1018450c0 + 0x74c),0);
                lVar16 = DAT_101846b70;
                if (DAT_10145d678 != 0) goto LAB_1009f5327;
                *(undefined4 *)(DAT_101846b70 + 0x1c) = 6;
                *(undefined4 *)(lVar16 + 8) = 0;
                *(undefined4 *)(lVar16 + 0x18) = *(undefined4 *)(DAT_1018450c0 + 0x74c);
                uVar15 = 0xb;
                goto LAB_1009f5322;
              }
            }
            *(undefined4 *)(DAT_101846b58 + 0x1c) = 6;
            *(undefined4 *)(lVar16 + 8) = 0;
            uVar15 = 8;
            goto LAB_1009f5322;
          }
        }
        *(undefined4 *)(DAT_101846b50 + 0x1c) = 6;
        *(undefined4 *)(lVar16 + 8) = 0;
        uVar15 = 7;
      }
      else {
        cVar10 = (**(code **)(**(long **)((long)dStack_20360 + 0x198) + 0xb8))();
        lVar16 = DAT_101846b60;
        if (cVar10 == '\0') {
          lVar38 = 0;
          bVar11 = false;
          do {
            lVar43 = (long)(int)(&DAT_10184551c)[lVar38];
            if ((-1 < lVar43) && ((&DAT_1014a42d8)[lVar43] != 0)) {
              bVar9 = true;
              if ((&DAT_1014a46d8)[lVar43] != 0) {
                bVar9 = bVar11;
              }
              bVar11 = bVar9;
            }
            lVar38 = lVar38 + 1;
          } while (lVar38 != 2);
          if (!bVar11) goto LAB_1009f53bb;
        }
        if (DAT_1014b36d0 != 0) {
          *(undefined4 *)(DAT_101846bc0 + 0x1c) = 6;
          *(undefined8 *)(DAT_1018450c0 + 0x1447c) = 4;
          goto LAB_1009f52cd;
        }
        *(undefined4 *)(DAT_101846b60 + 0x1c) = 6;
        *(undefined4 *)(lVar16 + 8) = 0;
        uVar15 = 9;
      }
    }
    else {
      if (*(int *)(lVar16 + 0x19630) != 0) {
        *(undefined4 *)(lVar16 + 0x19630) = 0;
        DAT_10383f004 = '\0';
        goto LAB_1009f5327;
      }
      *(undefined4 *)(DAT_101846b40 + 0x1c) = 6;
      uVar15 = 5;
    }
  }
  else {
    iVar32 = *(int *)(lVar43 + -8);
    lVar27 = lVar43 - lVar38 >> 3;
    if (iVar32 == 0xf) {
      *(undefined4 *)(DAT_101846bc8 + 0x1c) = 6;
      *(undefined4 *)(lVar18 + 8) = *(undefined4 *)(lVar43 + -4);
      if (lVar27 != 0) {
        pvVar19 = (void *)(lVar38 + lVar27 * 8);
        pvVar20 = (void *)(lVar38 + -8 + lVar27 * 8);
        sVar25 = lVar43 - (long)pvVar19;
        lVar38 = (long)sVar25 >> 3;
        if (lVar38 != 0) {
          _memmove(pvVar20,pvVar19,sVar25);
        }
        *(void **)(lVar16 + 0x820) = (void *)((long)pvVar20 + lVar38 * 8);
      }
      uVar15 = 0x16;
    }
    else if (iVar32 == 0x10) {
      if (lVar27 != 0) {
        pvVar19 = (void *)(lVar38 + lVar27 * 8);
        pvVar20 = (void *)(lVar38 + -8 + lVar27 * 8);
        sVar25 = lVar43 - (long)pvVar19;
        lVar38 = (long)sVar25 >> 3;
        if (lVar38 != 0) {
          _memmove(pvVar20,pvVar19,sVar25);
        }
        *(void **)(lVar16 + 0x820) = (void *)((long)pvVar20 + lVar38 * 8);
      }
      *(undefined4 *)(DAT_101846bc0 + 0x1c) = 6;
LAB_1009f52cd:
      uVar15 = 0x15;
    }
    else {
      if (iVar32 != 0x12) goto LAB_1009f5162;
      if (lVar27 != 0) {
        pvVar19 = (void *)(lVar38 + lVar27 * 8);
        pvVar20 = (void *)(lVar38 + -8 + lVar27 * 8);
        sVar25 = lVar43 - (long)pvVar19;
        lVar38 = (long)sVar25 >> 3;
        if (lVar38 != 0) {
          _memmove(pvVar20,pvVar19,sVar25);
        }
        *(void **)(lVar16 + 0x820) = (void *)((long)pvVar20 + lVar38 * 8);
      }
LAB_1009f51f9:
      *(undefined4 *)(DAT_101846ba8 + 0x1c) = 6;
      uVar15 = 0x12;
    }
  }
LAB_1009f5322:
  FUN_1009249b0(&DAT_101846b18,uVar15);
LAB_1009f5327:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

