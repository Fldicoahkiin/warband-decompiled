// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::rebuildBranchSAH(unsigned short, hkBool, int, int)  macOS 0x100792bd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_100792bd0(long *param_1,ushort param_2,char param_3,int param_4,int param_5)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  long *plVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  long *plVar10;
  undefined4 *puVar11;
  float fVar12;
  uint uVar13;
  int iVar14;
  byte bVar15;
  char cVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  ushort uVar21;
  int iVar22;
  int iVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  undefined2 *puVar27;
  ushort *puVar28;
  ushort *puVar29;
  undefined8 *puVar30;
  long *plVar31;
  undefined8 uVar32;
  undefined4 uVar33;
  int iVar34;
  long lVar35;
  undefined2 *puVar36;
  ushort *puVar37;
  ushort *puVar38;
  long lVar39;
  uint uVar40;
  ulong uVar41;
  long lVar42;
  ushort *puVar43;
  ulong uVar44;
  long lVar45;
  long *plVar46;
  ushort uVar47;
  ushort uVar48;
  undefined8 *puVar49;
  ulong uVar50;
  long *plVar51;
  uint uVar52;
  float *pfVar53;
  int iVar54;
  ulong uVar55;
  ushort *puVar56;
  long lVar57;
  float *pfVar58;
  uint uVar59;
  int iVar60;
  bool bVar61;
  long lVar62;
  ushort uVar63;
  long lVar64;
  ulong uVar65;
  ushort *puVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  undefined8 extraout_XMM0_Qa;
  float fVar79;
  undefined1 auVar72 [16];
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar73 [16];
  undefined8 extraout_XMM0_Qb_02;
  undefined8 extraout_XMM0_Qb_03;
  undefined1 auVar78 [12];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  float fVar77;
  float fVar80;
  undefined1 auVar76 [16];
  float fVar81;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  float fVar84;
  float fVar85;
  float fVar86;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  undefined1 auVar94 [16];
  float fVar95;
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined4 local_898;
  undefined1 local_828 [8];
  float fStack_820;
  float fStack_81c;
  float local_7e8;
  float local_7b0;
  undefined4 local_768;
  undefined4 uStack_764;
  float fStack_760;
  int local_6e8;
  undefined1 local_6c8 [16];
  undefined1 local_6b8 [16];
  undefined1 local_698 [8];
  float fStack_690;
  float fStack_68c;
  undefined8 local_688;
  undefined8 uStack_680;
  undefined8 local_678;
  undefined8 uStack_670;
  undefined8 local_668;
  undefined8 uStack_660;
  ushort *local_650;
  undefined8 local_648;
  float fStack_640;
  float fStack_63c;
  undefined1 local_638 [128];
  long *local_5b8;
  int local_5b0;
  uint uStack_5ac;
  float local_5a8 [6];
  float local_590;
  float local_58c;
  undefined1 local_588 [4];
  float afStack_584 [3];
  undefined8 local_578;
  ulong uStack_570;
  undefined1 local_568 [4];
  float afStack_564 [3];
  undefined8 local_558;
  ulong uStack_550;
  undefined1 local_548 [8];
  float fStack_540;
  undefined1 local_538 [16];
  undefined1 local_528 [16];
  undefined1 local_518 [16];
  undefined8 local_508;
  undefined8 uStack_500;
  float local_4f8;
  float fStack_4f4;
  float fStack_4f0;
  undefined4 uStack_4ec;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  float local_4d8;
  float fStack_4d4;
  float fStack_4d0;
  undefined4 uStack_4cc;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  float local_4b8;
  float fStack_4b4;
  float fStack_4b0;
  undefined4 uStack_4ac;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  float local_498;
  float fStack_494;
  float fStack_490;
  undefined4 uStack_48c;
  long local_488 [4];
  long local_468;
  int local_460;
  int local_45c;
  long local_458;
  int local_450;
  uint local_44c;
  long local_448;
  int local_440;
  uint local_43c;
  ushort *local_438 [64];
  ushort *local_238 [64];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (((param_2 != 0) && (2 < *(uint *)((long)param_1 + 0x14))) &&
     (*(short *)(*param_1 + 0x1c + (ulong)param_2 * 0x20) != 0)) {
    local_5b8 = (long *)0x0;
    local_5b0 = 0;
    uStack_5ac = 0x80000000;
    iVar22 = FUN_1007fb270(&DAT_103b87f60,&local_5b8,0x10,0x18);
    local_698._0_4_ = 1;
    if (iVar22 == 0) {
      lVar24 = (long)local_5b0;
      local_5b0 = local_5b0 + 1;
      local_5b8[lVar24 * 3] = 0;
      *(undefined4 *)(local_5b8 + lVar24 * 3 + 1) = 0;
      *(undefined4 *)((long)local_5b8 + lVar24 * 0x18 + 0xc) = 0x80000000;
      *(undefined2 *)(local_5b8 + lVar24 * 3 + 2) = 0;
      *(undefined4 *)((long)local_5b8 + lVar24 * 0x18 + 0x14) = 0xffffffff;
      *(undefined4 *)(local_5b8 + lVar24 * 3 + 1) = 0;
      local_5b8[lVar24 * 3 + 2] = -0x100000000;
      lVar24 = *param_1;
      uVar13 = *(uint *)(lVar24 + 0xc + (ulong)param_2 * 0x20);
      uVar25 = 0;
      if ((short)uVar13 != 0) {
        uVar25 = (ulong)(*(ushort *)(lVar24 + 0x1e + (ulong)(uVar13 & 0xffff) * 0x20) == param_2);
      }
      auVar72._8_4_ = 0x7f7fffee;
      auVar72._0_8_ = 0x7f7fffee7f7fffee;
      auVar72._12_4_ = 0x7f7fffee;
      auVar72 = _DAT_100b44790 ^ auVar72;
      local_648 = local_638;
      fStack_640 = 0.0;
      fStack_63c = -8.96831e-44;
      auVar73 = auVar72;
LAB_100792de4:
      while (lVar64 = (ulong)param_2 * 0x20, *(short *)(lVar24 + 0x1c + lVar64) != 0) {
        iVar22 = (int)fStack_640 + 1;
        if ((int)((uint)fStack_63c & 0x3fffffff) < iVar22) {
          iVar14 = ((uint)fStack_63c & 0x3fffffff) * 2;
          if (iVar14 < iVar22) {
            iVar14 = iVar22;
          }
          iVar22 = FUN_1007fb270(&DAT_103b87f60,&local_648,iVar14,2);
          auVar73._8_8_ = extraout_XMM0_Qb;
          auVar73._0_8_ = extraout_XMM0_Qa;
          auVar78 = auVar73._4_12_;
          bVar61 = true;
          if (iVar22 != 0) goto LAB_100792f5a;
        }
        puVar66 = (ushort *)(lVar24 + 0x1c + lVar64);
        uVar63 = puVar66[1];
        if (fStack_640 == (float)((uint)fStack_63c & 0x3fffffff)) {
          auVar73._0_8_ = FUN_1007fb310(&DAT_103b87f60,&local_648,2);
          auVar73._8_8_ = extraout_XMM0_Qb_00;
        }
        *(ushort *)(local_648 + (long)(int)fStack_640 * 2) = uVar63;
        fStack_640 = (float)((int)fStack_640 + 1);
        param_2 = *puVar66;
        uVar44 = (lVar24 + lVar64) - *param_1;
        *(short *)(*param_1 + (uVar44 & 0x1fffe0)) = (short)param_1[2];
        *(short *)(param_1 + 2) = (short)(uVar44 >> 5);
        lVar24 = *param_1;
      }
      uVar40 = *(uint *)(local_5b8 + 1);
      uVar52 = *(uint *)((long)local_5b8 + 0xc);
      iVar22 = uVar40 + 1;
      if ((int)(uVar52 & 0x3fffffff) < iVar22) {
        iVar14 = (uVar52 & 0x3fffffff) * 2;
        if (iVar14 < iVar22) {
          iVar14 = iVar22;
        }
        iVar22 = FUN_1007fb270(&DAT_103b87f60,local_5b8,iVar14,2);
        auVar73._8_8_ = extraout_XMM0_Qb_01;
        auVar73._0_8_ = extraout_XMM0_Qa_00;
        auVar78 = auVar73._4_12_;
        bVar61 = true;
        if (iVar22 != 0) goto LAB_100792f5a;
        uVar40 = *(uint *)(local_5b8 + 1);
        uVar52 = *(uint *)((long)local_5b8 + 0xc);
      }
      plVar5 = local_5b8;
      if (uVar40 == (uVar52 & 0x3fffffff)) {
        auVar73._0_8_ = FUN_1007fb310(&DAT_103b87f60,local_5b8,2);
        auVar73._8_8_ = extraout_XMM0_Qb_02;
        uVar40 = *(uint *)(plVar5 + 1);
      }
      auVar78 = auVar73._4_12_;
      *(ushort *)(*plVar5 + (long)(int)uVar40 * 2) = param_2;
      *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
      bVar61 = false;
      if (fStack_640 == 0.0) goto LAB_100792f5a;
      fStack_640 = (float)((int)fStack_640 - 1);
      param_2 = *(ushort *)(local_648 + (long)(int)fStack_640 * 2);
      lVar24 = *param_1;
      goto LAB_100792de4;
    }
    goto LAB_100795da4;
  }
  goto LAB_100795e9b;
LAB_100792f5a:
  fStack_640 = 0.0;
  if (-1 < (int)fStack_63c) {
    auVar74._0_8_ =
         (**(code **)(DAT_103b87f60 + 0x28))
                   (&DAT_103b87f60,local_648,(int)fStack_63c * 2 & 0x7ffffffe);
    auVar74._8_8_ = extraout_XMM0_Qb_03;
    auVar78 = auVar74._4_12_;
  }
  if (!bVar61) {
    local_468 = 0;
    local_460 = 0;
    local_45c = -0x80000000;
    local_458 = 0;
    local_450 = 0;
    local_44c = 0x80000000;
    local_448 = 0;
    local_440 = 0;
    local_43c = 0x80000000;
    auVar75._0_4_ = (float)param_4;
    auVar75._4_12_ = auVar78;
    fVar67 = (float)(param_4 + -1);
    if (param_4 < 1) {
LAB_100793069:
      lVar24 = local_468;
      lVar64 = (long)param_4;
      iVar22 = local_460 - param_4;
      if (0 < iVar22) {
        puVar49 = (undefined8 *)((iVar22 + lVar64) * 0x40 + -0x40 + local_468);
        lVar35 = (long)iVar22;
        do {
          lVar45 = lVar35 + -1;
          *(undefined4 *)(puVar49 + 1) = 0;
          if (*(int *)((long)puVar49 + 0xc) < 0) {
            puVar30 = (undefined8 *)((lVar35 + -1 + lVar64) * 0x40 + lVar24);
          }
          else {
            (**(code **)(DAT_103b87f60 + 0x28))
                      (&DAT_103b87f60,*puVar49,*(int *)((long)puVar49 + 0xc) * 2 & 0x7ffffffe);
            puVar30 = puVar49;
          }
          *puVar30 = 0;
          *(undefined4 *)((long)puVar49 + 0xc) = 0x80000000;
          puVar49 = puVar49 + -8;
          lVar35 = lVar45;
        } while (0 < (int)lVar45);
      }
      iVar22 = param_4 - local_460;
      if (0 < iVar22) {
        lVar24 = local_468 + 0xc + (long)local_460 * 0x40;
        do {
          *(undefined8 *)(lVar24 + -0xc) = 0;
          *(undefined8 *)(lVar24 + -4) = 0x8000000000000000;
          lVar24 = lVar24 + 0x40;
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
      }
      local_460 = param_4;
      if ((int)(local_44c & 0x3fffffff) < param_4) {
        iVar22 = (local_44c & 0x3fffffff) * 2;
        if (iVar22 < param_4) {
          iVar22 = param_4;
        }
        iVar22 = FUN_1007fb270(&DAT_103b87f60,&local_458,iVar22,0x40);
        uVar33 = 1;
        if (iVar22 != 0) goto LAB_100795b66;
      }
      lVar24 = local_458;
      iVar22 = local_450 - param_4;
      if (0 < iVar22) {
        puVar49 = (undefined8 *)((iVar22 + lVar64) * 0x40 + -0x40 + local_458);
        lVar35 = (long)iVar22;
        do {
          lVar45 = lVar35 + -1;
          *(undefined4 *)(puVar49 + 1) = 0;
          if (*(int *)((long)puVar49 + 0xc) < 0) {
            puVar30 = (undefined8 *)((lVar35 + -1 + lVar64) * 0x40 + lVar24);
          }
          else {
            (**(code **)(DAT_103b87f60 + 0x28))
                      (&DAT_103b87f60,*puVar49,*(int *)((long)puVar49 + 0xc) * 2 & 0x7ffffffe);
            puVar30 = puVar49;
          }
          *puVar30 = 0;
          *(undefined4 *)((long)puVar49 + 0xc) = 0x80000000;
          puVar49 = puVar49 + -8;
          lVar35 = lVar45;
        } while (0 < (int)lVar45);
      }
      iVar22 = param_4 - local_450;
      if (0 < iVar22) {
        lVar24 = local_458 + 0xc + (long)local_450 * 0x40;
        do {
          *(undefined8 *)(lVar24 + -0xc) = 0;
          *(undefined8 *)(lVar24 + -4) = 0x8000000000000000;
          lVar24 = lVar24 + 0x40;
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
      }
      local_450 = param_4;
      if ((int)(local_43c & 0x3fffffff) < param_4) {
        iVar22 = (local_43c & 0x3fffffff) * 2;
        if (iVar22 < param_4) {
          iVar22 = param_4;
        }
        iVar22 = FUN_1007fb270(&DAT_103b87f60,&local_448,iVar22,0x40);
        uVar33 = 1;
        if (iVar22 != 0) goto LAB_100795b66;
      }
      lVar24 = local_448;
      iVar22 = local_440 - param_4;
      if (0 < iVar22) {
        puVar49 = (undefined8 *)((iVar22 + lVar64) * 0x40 + -0x40 + local_448);
        lVar35 = (long)iVar22;
        do {
          lVar45 = lVar35 + -1;
          *(undefined4 *)(puVar49 + 1) = 0;
          if (*(int *)((long)puVar49 + 0xc) < 0) {
            puVar30 = (undefined8 *)((lVar35 + -1 + lVar64) * 0x40 + lVar24);
          }
          else {
            (**(code **)(DAT_103b87f60 + 0x28))
                      (&DAT_103b87f60,*puVar49,*(int *)((long)puVar49 + 0xc) * 2 & 0x7ffffffe);
            puVar30 = puVar49;
          }
          *puVar30 = 0;
          *(undefined4 *)((long)puVar49 + 0xc) = 0x80000000;
          puVar49 = puVar49 + -8;
          lVar35 = lVar45;
        } while (0 < (int)lVar45);
      }
      iVar22 = param_4 - local_440;
      if (0 < iVar22) {
        lVar24 = local_448 + 0xc + (long)local_440 * 0x40;
        do {
          *(undefined8 *)(lVar24 + -0xc) = 0;
          *(undefined8 *)(lVar24 + -4) = 0x8000000000000000;
          lVar24 = lVar24 + 0x40;
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
      }
      local_440 = param_4;
      local_7e8 = 3.40282e+38;
      local_768 = auVar72._0_4_;
      uStack_764 = auVar72._4_4_;
      fStack_760 = auVar72._8_4_;
      uVar44 = 0;
      do {
        lVar64 = (long)(local_5b0 + -1);
        puVar66 = (ushort *)local_5b8[lVar64 * 3];
        local_650 = puVar66;
        local_5b8[lVar64 * 3] = 0;
        iVar22 = (int)local_5b8[lVar64 * 3 + 1];
        lVar24 = (long)iVar22;
        *(undefined4 *)(local_5b8 + lVar64 * 3 + 1) = 0;
        iVar14 = *(int *)((long)local_5b8 + lVar64 * 0x18 + 0xc);
        *(undefined4 *)((long)local_5b8 + lVar64 * 0x18 + 0xc) = 0x80000000;
        lVar64 = (long)local_5b0;
        uVar63 = *(ushort *)(local_5b8 + (long)(local_5b0 + -1) * 3 + 2);
        iVar23 = *(int *)((long)local_5b8 + (long)(local_5b0 + -1) * 0x18 + 0x14);
        plVar5 = local_5b8 + lVar64 * 3 + -3;
        *(undefined4 *)(local_5b8 + lVar64 * 3 + -2) = 0;
        puVar6 = (undefined4 *)((long)local_5b8 + lVar64 * 0x18 + -0xc);
        iVar60 = *(int *)((long)local_5b8 + lVar64 * 0x18 + -0xc);
        if (-1 < iVar60) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*plVar5,iVar60 * 2 & 0x7ffffffe);
        }
        *plVar5 = 0;
        *puVar6 = 0x80000000;
        local_5b0 = local_5b0 + -1;
        if ((param_5 < iVar22) || (iVar60 = iVar22, iVar23 == -1)) {
          fVar84 = 3.40282e+38;
          fVar86 = 3.40282e+38;
          fVar90 = 3.40282e+38;
          fVar91 = 3.40282e+38;
          fVar93 = -3.40282e+38;
          fVar77 = -3.40282e+38;
          fVar79 = -3.40282e+38;
          fVar80 = -3.40282e+38;
          if (0 < iVar22) {
            lVar24 = *param_1;
            puVar28 = puVar66;
            iVar60 = iVar22;
            fVar89 = fVar84;
            do {
              lVar64 = (ulong)*puVar28 * 0x20;
              fVar84 = fVar89;
              if (*(float *)(lVar24 + lVar64) <= fVar89) {
                fVar84 = *(float *)(lVar24 + lVar64);
              }
              fVar68 = *(float *)(lVar24 + 4 + lVar64);
              if (fVar68 <= fVar86) {
                fVar86 = fVar68;
              }
              auVar87._4_4_ = fVar89;
              auVar87._0_4_ = fVar91;
              auVar87._8_4_ = fVar89;
              auVar87._12_4_ = fVar89;
              fVar89 = *(float *)(lVar24 + 8 + lVar64);
              if (fVar89 <= fVar90) {
                fVar90 = fVar89;
              }
              fVar89 = *(float *)(lVar24 + 0xc + lVar64);
              if (fVar89 <= fVar91) {
                auVar87._0_4_ = fVar89;
              }
              fVar91 = auVar87._0_4_;
              fVar89 = *(float *)(lVar24 + 0x10 + lVar64);
              if (fVar93 <= fVar89) {
                fVar93 = fVar89;
              }
              fVar89 = *(float *)(lVar24 + 0x14 + lVar64);
              if (fVar77 <= fVar89) {
                fVar77 = fVar89;
              }
              fVar89 = *(float *)(lVar24 + 0x18 + lVar64);
              if (fVar79 <= fVar89) {
                fVar79 = fVar89;
              }
              if (fVar80 <= 0.0) {
                fVar80 = 0.0;
              }
              puVar28 = puVar28 + 1;
              iVar60 = iVar60 + -1;
              fVar89 = fVar84;
            } while (iVar60 != 0);
          }
          fVar81 = fVar93 - fVar84;
          fVar68 = fVar77 - fVar86;
          fVar89 = 0.0;
          fVar92 = 0.0;
          if ((fVar81 != 0.0) || (NAN(fVar81))) {
            fVar92 = 1.0 / fVar81;
          }
          fVar81 = fVar79 - fVar90;
          if ((fVar68 != 0.0) || (NAN(fVar68))) {
            fVar89 = 1.0 / fVar68;
          }
          local_7b0 = 0.0;
          if ((fVar81 != 0.0) || (NAN(fVar81))) {
            local_7b0 = 1.0 / fVar81;
          }
          uVar47 = *(ushort *)(param_1 + 2);
          if (uVar47 == 0) {
            local_698._4_4_ = fVar77;
            local_698._0_4_ = fVar93;
            fStack_690 = fVar79;
            fStack_68c = fVar80;
            iVar60 = FUN_100792740(param_1,1);
            if (iVar60 == 0) {
              uVar47 = *(ushort *)(param_1 + 2);
              goto LAB_100793a9c;
            }
          }
          else {
LAB_100793a9c:
            lVar64 = (ulong)uVar47 * 0x20;
            lVar24 = *param_1;
            *(undefined2 *)(param_1 + 2) = *(undefined2 *)(lVar24 + lVar64);
            *(float *)(lVar24 + lVar64) = fVar84;
            *(float *)(lVar24 + 4 + lVar64) = fVar86;
            *(float *)(lVar24 + 8 + lVar64) = fVar90;
            *(float *)(lVar24 + 0x10 + lVar64) = fVar93;
            *(float *)(lVar24 + 0x14 + lVar64) = fVar77;
            *(float *)(lVar24 + 0x18 + lVar64) = fVar79;
            *(uint *)(*param_1 + 0xc + lVar64) = uVar63 + 0x3f000000;
            uVar21 = uVar47;
            if (iVar23 != -1) {
              *(ushort *)((ulong)uVar63 * 0x20 + *param_1 + 0x1c + (long)iVar23 * 2) = uVar47;
              uVar21 = (ushort)uVar44;
            }
            iVar60 = local_5b0 + 2;
            iVar23 = local_5b0;
            if ((int)(uStack_5ac & 0x3fffffff) < iVar60) {
              iVar23 = (uStack_5ac & 0x3fffffff) * 2;
              if (iVar23 < iVar60) {
                iVar23 = iVar60;
              }
              iVar23 = FUN_1007fb270(&DAT_103b87f60,&local_5b8,iVar23,0x18);
              if (iVar23 != 0) {
                uVar44 = (ulong)uVar21;
LAB_1007944ea:
                bVar61 = true;
                goto LAB_100795050;
              }
              iVar23 = local_5b0;
            }
            plVar51 = local_5b8;
            local_5b0 = iVar23 + 2;
            lVar35 = (long)iVar23;
            lVar24 = lVar35 * 0x18;
            local_5b8[lVar35 * 3] = 0;
            *(undefined4 *)(local_5b8 + lVar35 * 3 + 1) = 0;
            *(undefined4 *)((long)local_5b8 + lVar24 + 0xc) = 0x80000000;
            *(undefined2 *)(local_5b8 + lVar35 * 3 + 2) = 0;
            *(undefined4 *)((long)local_5b8 + lVar24 + 0x14) = 0xffffffff;
            lVar64 = lVar35 * 0x18;
            local_5b8[lVar35 * 3 + 3] = 0;
            *(undefined4 *)(local_5b8 + lVar35 * 3 + 4) = 0;
            *(undefined4 *)((long)local_5b8 + lVar64 + 0x24) = 0x80000000;
            *(undefined2 *)(local_5b8 + lVar35 * 3 + 5) = 0;
            *(undefined4 *)((long)local_5b8 + lVar64 + 0x2c) = 0xffffffff;
            plVar5 = local_5b8 + lVar35 * 3;
            *(ushort *)(local_5b8 + lVar35 * 3 + 2) = uVar47;
            *(undefined4 *)((long)local_5b8 + lVar24 + 0x14) = 0;
            *(ushort *)(local_5b8 + lVar35 * 3 + 5) = uVar47;
            *(undefined4 *)((long)local_5b8 + lVar64 + 0x2c) = 1;
            uVar40 = *(uint *)((long)local_5b8 + lVar24 + 0xc) & 0x3fffffff;
            if (iVar22 <= (int)uVar40) {
LAB_100793cbb:
              lVar64 = lVar35 + 1;
              plVar31 = plVar51 + lVar35 * 3 + 3;
              uVar40 = *(uint *)((long)plVar51 + lVar64 * 0x18 + 0xc) & 0x3fffffff;
              if ((int)uVar40 < iVar22) {
                iVar23 = uVar40 * 2;
                if (iVar23 < iVar22) {
                  iVar23 = iVar22;
                }
                iVar23 = FUN_1007fb270(&DAT_103b87f60,plVar31,iVar23,2);
                if (iVar23 != 0) goto LAB_1007944c9;
              }
              lVar45 = 0x30;
              iVar23 = param_4;
              if (0 < param_4) {
                do {
                  *(undefined4 *)(local_468 + -0x28 + lVar45) = 0;
                  puVar49 = (undefined8 *)(local_468 + -0x20 + lVar45);
                  *puVar49 = 0x7f7fffee7f7fffee;
                  puVar49[1] = 0x7f7fffee7f7fffee;
                  puVar7 = (uint *)(local_468 + -0x20 + lVar45);
                  uVar40 = puVar7[1];
                  uVar52 = puVar7[2];
                  uVar59 = puVar7[3];
                  puVar8 = (uint *)(local_468 + -0x10 + lVar45);
                  *puVar8 = *puVar7 ^ 0x80000000;
                  puVar8[1] = uVar40 ^ 0x80000000;
                  puVar8[2] = uVar52 ^ 0x80000000;
                  puVar8[3] = uVar59 ^ 0x80000000;
                  *(undefined4 *)(local_468 + lVar45) = 0;
                  *(undefined4 *)(local_458 + -0x28 + lVar45) = 0;
                  puVar49 = (undefined8 *)(local_458 + -0x20 + lVar45);
                  *puVar49 = 0x7f7fffee7f7fffee;
                  puVar49[1] = 0x7f7fffee7f7fffee;
                  puVar7 = (uint *)(local_458 + -0x20 + lVar45);
                  uVar40 = puVar7[1];
                  uVar52 = puVar7[2];
                  uVar59 = puVar7[3];
                  puVar8 = (uint *)(local_458 + -0x10 + lVar45);
                  *puVar8 = *puVar7 ^ 0x80000000;
                  puVar8[1] = uVar40 ^ 0x80000000;
                  puVar8[2] = uVar52 ^ 0x80000000;
                  puVar8[3] = uVar59 ^ 0x80000000;
                  *(undefined4 *)(local_458 + lVar45) = 0;
                  *(undefined4 *)(local_448 + -0x28 + lVar45) = 0;
                  puVar49 = (undefined8 *)(local_448 + -0x20 + lVar45);
                  *puVar49 = 0x7f7fffee7f7fffee;
                  puVar49[1] = 0x7f7fffee7f7fffee;
                  puVar7 = (uint *)(local_448 + -0x20 + lVar45);
                  uVar40 = puVar7[1];
                  uVar52 = puVar7[2];
                  uVar59 = puVar7[3];
                  puVar8 = (uint *)(local_448 + -0x10 + lVar45);
                  *puVar8 = *puVar7 ^ 0x80000000;
                  puVar8[1] = uVar40 ^ 0x80000000;
                  puVar8[2] = uVar52 ^ 0x80000000;
                  puVar8[3] = uVar59 ^ 0x80000000;
                  *(undefined4 *)(local_448 + lVar45) = 0;
                  lVar45 = lVar45 + 0x40;
                  iVar23 = iVar23 + -1;
                } while (iVar23 != 0);
              }
              puVar7 = (uint *)((long)plVar51 + lVar24 + 0xc);
              puVar8 = (uint *)((long)plVar51 + lVar64 * 0x18 + 0xc);
              local_668 = 0;
              uStack_660 = 0;
              local_678 = CONCAT44(auVar75._0_4_,auVar75._0_4_);
              uStack_670 = CONCAT44(auVar75._0_4_,auVar75._0_4_);
              lVar24 = 0;
              fVar93 = 0.0;
              auVar73 = auVar75;
              if (iVar22 < 1) {
                auVar96 = (undefined1  [16])0x0;
              }
              else {
                fVar68 = 0.0;
                fVar80 = 0.0;
                auVar96 = (undefined1  [16])0x0;
                auVar74 = auVar75;
                fVar79 = auVar75._0_4_;
                fVar77 = auVar75._0_4_;
                do {
                  lVar45 = *param_1;
                  lVar62 = (ulong)puVar66[lVar24] * 0x20;
                  fVar81 = *(float *)(lVar45 + 0x10 + lVar62);
                  _local_698 = ZEXT416((uint)fVar81);
                  fVar12 = *(float *)(lVar45 + 0x14 + lVar62);
                  fVar85 = *(float *)(lVar45 + 0x18 + lVar62);
                  pauVar1 = (undefined1 (*) [16])(lVar45 + lVar62);
                  auVar87 = *pauVar1;
                  local_828._4_4_ = (fVar12 + *(float *)(*pauVar1 + 4)) * 0.5;
                  fStack_820 = (fVar85 + *(float *)(*pauVar1 + 8)) * 0.5;
                  fStack_81c = (*(float *)(*pauVar1 + 0xc) + 0.0) * 0.5;
                  local_828._0_4_ =
                       ((fVar81 + *(float *)*pauVar1) * 0.5 - fVar84) * fVar92 * auVar75._0_4_ + 0.5
                  ;
                  if ((float)local_828._0_4_ <= 0.0) {
                    local_828._0_4_ = 0.0;
                  }
                  if (fVar67 <= (float)local_828._0_4_) {
                    local_828._0_4_ = fVar67;
                  }
                  uVar52 = 0;
                  iVar23 = ((uint)local_828._0_4_ >> 0x17 & 0xff) - 0x7f;
                  uVar40 = 0;
                  if (-1 < iVar23) {
                    uVar40 = local_828._0_4_ & 0x7fffff | 0x800000;
                    cVar16 = (char)((uint)local_828._0_4_ >> 0x17);
                    if (iVar23 < 0x18) {
                      uVar40 = uVar40 >> (0x96U - cVar16 & 0x1f);
                    }
                    else {
                      uVar40 = uVar40 << (cVar16 + 0x6aU & 0x1f);
                    }
                    uVar40 = uVar40 * (((local_828._0_4_ & 0x80000000) >> 0x1e ^ 2) - 1) &
                             0x7fffffff | local_828._0_4_ & 0x80000000;
                  }
                  fVar69 = ((float)local_828._4_4_ - fVar86) * fVar89 * auVar75._0_4_ + 0.5;
                  if (fVar69 <= 0.0) {
                    fVar69 = 0.0;
                  }
                  if (fVar67 <= fVar69) {
                    fVar69 = fVar67;
                  }
                  iVar23 = ((uint)fVar69 >> 0x17 & 0xff) - 0x7f;
                  if (-1 < iVar23) {
                    uVar52 = (uint)fVar69 & 0x7fffff | 0x800000;
                    cVar16 = (char)((uint)fVar69 >> 0x17);
                    if (iVar23 < 0x18) {
                      uVar52 = uVar52 >> (0x96U - cVar16 & 0x1f);
                    }
                    else {
                      uVar52 = uVar52 << (cVar16 + 0x6aU & 0x1f);
                    }
                    uVar52 = uVar52 * ((((uint)fVar69 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
                             (uint)fVar69 & 0x80000000;
                  }
                  fVar70 = (fStack_820 - fVar90) * local_7b0 * auVar75._0_4_ + 0.5;
                  if (fVar70 <= 0.0) {
                    fVar70 = 0.0;
                  }
                  if (fVar67 <= fVar70) {
                    fVar70 = fVar67;
                  }
                  local_688 = CONCAT44(uVar52,uVar40);
                  uVar59 = 0;
                  iVar23 = ((uint)fVar70 >> 0x17 & 0xff) - 0x7f;
                  uVar52 = 0;
                  if (-1 < iVar23) {
                    uVar52 = (uint)fVar70 & 0x7fffff | 0x800000;
                    cVar16 = (char)((uint)fVar70 >> 0x17);
                    if (iVar23 < 0x18) {
                      uVar52 = uVar52 >> (0x96U - cVar16 & 0x1f);
                    }
                    else {
                      uVar52 = uVar52 << (cVar16 + 0x6aU & 0x1f);
                    }
                    uVar52 = uVar52 * ((((uint)fVar70 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
                             (uint)fVar70 & 0x80000000;
                  }
                  fVar71 = (fStack_81c - fVar91) * auVar75._0_4_ * 0.0 + 0.5;
                  if (fVar71 <= 0.0) {
                    fVar71 = 0.0;
                  }
                  if (fVar67 <= fVar71) {
                    fVar71 = fVar67;
                  }
                  iVar23 = ((uint)fVar71 >> 0x17 & 0xff) - 0x7f;
                  if (-1 < iVar23) {
                    uVar59 = (uint)fVar71 & 0x7fffff | 0x800000;
                    cVar16 = (char)((uint)fVar71 >> 0x17);
                    if (iVar23 < 0x18) {
                      uVar59 = uVar59 >> (0x96U - cVar16 & 0x1f);
                    }
                    else {
                      uVar59 = uVar59 << (cVar16 + 0x6aU & 0x1f);
                    }
                    uVar59 = uVar59 * ((((uint)fVar71 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
                             (uint)fVar71 & 0x80000000;
                  }
                  fVar95 = auVar96._0_4_;
                  auVar76._4_12_ = local_828._4_12_;
                  auVar96 = _local_828;
                  if ((float)local_828._0_4_ <= fVar95) {
                    auVar96._4_12_ = auVar76._4_12_;
                    auVar96._0_4_ = fVar95;
                  }
                  fVar95 = fVar69;
                  if (fVar69 <= fVar80) {
                    fVar95 = fVar80;
                  }
                  fVar80 = fVar95;
                  fVar95 = fVar70;
                  if (fVar70 <= fVar68) {
                    fVar95 = fVar68;
                  }
                  fVar68 = fVar95;
                  fVar95 = fVar71;
                  if (fVar71 <= fVar93) {
                    fVar95 = fVar93;
                  }
                  fVar93 = fVar95;
                  fVar95 = auVar73._0_4_;
                  auVar73 = _local_828;
                  if (fVar95 <= (float)local_828._0_4_) {
                    auVar76._0_4_ = fVar95;
                    auVar73 = auVar76;
                  }
                  if (fVar77 <= fVar69) {
                    fVar69 = fVar77;
                  }
                  fVar77 = fVar69;
                  if (fVar79 <= fVar70) {
                    fVar70 = fVar79;
                  }
                  fVar79 = fVar70;
                  if (auVar74._0_4_ <= fVar71) {
                    fVar71 = auVar74._0_4_;
                  }
                  auVar74 = ZEXT416((uint)fVar71);
                  uStack_680 = CONCAT44(uVar59,uVar52);
                  lVar45 = 1;
                  plVar46 = &local_468;
                  while( true ) {
                    lVar62 = *plVar46;
                    lVar42 = (long)(int)uVar40 * 0x40;
                    auVar76 = minps(*(undefined1 (*) [16])(lVar62 + 0x10 + lVar42),auVar87);
                    *(undefined1 (*) [16])(lVar62 + 0x10 + lVar42) = auVar76;
                    fVar69 = *(float *)(lVar62 + 0x20 + lVar42);
                    if (fVar69 <= fVar81) {
                      fVar69 = fVar81;
                    }
                    *(float *)(lVar62 + 0x20 + lVar42) = fVar69;
                    fVar69 = *(float *)(lVar62 + 0x24 + lVar42);
                    if (fVar69 <= fVar12) {
                      fVar69 = fVar12;
                    }
                    *(float *)(lVar62 + 0x24 + lVar42) = fVar69;
                    fVar69 = *(float *)(lVar62 + 0x28 + lVar42);
                    if (fVar69 <= fVar85) {
                      fVar69 = fVar85;
                    }
                    *(float *)(lVar62 + 0x28 + lVar42) = fVar69;
                    fVar69 = *(float *)(lVar62 + 0x2c + lVar42);
                    if (fVar69 <= 0.0) {
                      fVar69 = 0.0;
                    }
                    *(float *)(lVar62 + 0x2c + lVar42) = fVar69;
                    piVar9 = (int *)(lVar62 + 8 + lVar42);
                    iVar60 = *(int *)(lVar62 + 8 + lVar42);
                    iVar23 = iVar60 + 1;
                    uVar40 = *(uint *)(lVar62 + 0xc + lVar42) & 0x3fffffff;
                    local_828._0_4_ = auVar73._0_4_;
                    local_898 = auVar96._0_4_;
                    if ((int)uVar40 < iVar23) {
                      iVar60 = uVar40 * 2;
                      if (iVar60 < iVar23) {
                        iVar60 = iVar23;
                      }
                      iVar23 = FUN_1007fb270(&DAT_103b87f60,(long *)(lVar62 + lVar42),iVar60,2);
                      if (iVar23 != 0) {
                        local_668 = CONCAT44(fVar80,local_898);
                        uStack_660 = CONCAT44(fVar93,fVar68);
                        local_678 = CONCAT44(fVar77,local_828._0_4_);
                        uStack_670 = CONCAT44(fVar71,fVar79);
                        goto LAB_1007944c9;
                      }
                      iVar60 = *piVar9;
                    }
                    *(ushort *)(*(long *)(lVar62 + lVar42) + (long)iVar60 * 2) = puVar66[lVar24];
                    *piVar9 = *piVar9 + 1;
                    if (2 < (int)lVar45) break;
                    uVar40 = *(uint *)((long)&local_688 + lVar45 * 4);
                    plVar46 = plVar46 + 2;
                    lVar45 = lVar45 + 1;
                  }
                  lVar24 = lVar24 + 1;
                } while ((int)lVar24 < iVar22);
                local_668 = CONCAT44(fVar80,local_898);
                uStack_660 = CONCAT44(fVar93,fVar68);
                local_678 = CONCAT44(fVar77,local_828._0_4_);
                uStack_670 = CONCAT44(fVar71,fVar79);
              }
              fVar84 = 3.40282e+38;
              uVar26 = 0;
              puVar66 = (ushort *)0xffffffff;
              uVar44 = 0;
              while( true ) {
                uVar40 = (uint)auVar73._0_4_;
                iVar22 = (int)auVar96._0_4_;
                if ((int)uVar40 <= iVar22) {
                  lVar24 = local_488[uVar44 * 2 + 4];
                  pfVar58 = (float *)(lVar24 + 0x30 + (long)iVar22 * 0x40);
                  iVar23 = uVar40 - 1;
                  pfVar53 = (float *)(lVar24 + 0x30 + (long)(int)uVar40 * 0x40);
                  iVar54 = 0;
                  iVar60 = 0;
                  auVar94._8_4_ = 0x7f7fffee;
                  auVar94._0_8_ = 0x7f7fffee7f7fffee;
                  auVar94._12_4_ = 0x7f7fffee;
                  fVar86 = 3.40282e+38;
                  auVar83._8_4_ = 0x7f7fffee;
                  auVar83._0_8_ = 0x7f7fffee7f7fffee;
                  auVar83._12_4_ = 0x7f7fffee;
                  fVar90 = 3.40282e+38;
                  auVar88._4_4_ = local_768;
                  auVar88._0_4_ = uStack_764;
                  auVar88._8_4_ = local_768;
                  auVar88._12_4_ = local_768;
                  auVar97 = auVar72;
                  auVar98 = auVar72;
                  fVar91 = local_7e8;
                  auVar99 = auVar88;
                  fVar93 = fStack_760;
                  fVar79 = fStack_760;
                  fVar77 = local_7e8;
                  do {
                    if (pfVar53[-8] <= auVar94._0_4_) {
                      auVar94._0_4_ = pfVar53[-8];
                    }
                    fVar80 = auVar94._0_4_;
                    local_698._0_4_ = fVar80;
                    if (pfVar53[-7] <= fVar91) {
                      fVar91 = pfVar53[-7];
                    }
                    if (pfVar53[-6] <= fVar90) {
                      fVar90 = pfVar53[-6];
                    }
                    if (auVar97._0_4_ <= pfVar53[-4]) {
                      auVar97._0_4_ = pfVar53[-4];
                    }
                    if (auVar99._0_4_ <= pfVar53[-3]) {
                      auVar99._0_4_ = pfVar53[-3];
                    }
                    if (fVar93 <= pfVar53[-2]) {
                      fVar93 = pfVar53[-2];
                    }
                    if (pfVar58[-8] <= fVar86) {
                      fVar86 = pfVar58[-8];
                    }
                    if (pfVar58[-7] <= fVar77) {
                      fVar77 = pfVar58[-7];
                    }
                    if (pfVar58[-6] <= auVar83._0_4_) {
                      auVar83._0_4_ = pfVar58[-6];
                    }
                    if (auVar98._0_4_ <= pfVar58[-4]) {
                      auVar98._0_4_ = pfVar58[-4];
                    }
                    if (auVar88._0_4_ <= pfVar58[-3]) {
                      auVar88._0_4_ = pfVar58[-3];
                    }
                    if (fVar79 <= pfVar58[-2]) {
                      fVar79 = pfVar58[-2];
                    }
                    iVar60 = iVar60 + (int)pfVar53[-10];
                    iVar54 = iVar54 + (int)pfVar58[-10];
                    fVar68 = auVar97._0_4_ - fVar80;
                    fVar89 = auVar99._0_4_ - fVar91;
                    *pfVar53 = ((fVar93 - fVar90) * fVar68 +
                               fVar89 * (fVar93 - fVar90) + fVar68 * fVar89) * (float)iVar60 +
                               *pfVar53;
                    fVar89 = auVar98._0_4_ - fVar86;
                    fVar68 = auVar88._0_4_ - fVar77;
                    fVar81 = fVar79 - auVar83._0_4_;
                    auVar94 = ZEXT416((uint)fVar80);
                    *pfVar58 = (fVar81 * fVar89 + fVar68 * fVar81 + fVar89 * fVar68) * (float)iVar54
                               + *pfVar58;
                    pfVar58 = pfVar58 + -0x10;
                    iVar23 = iVar23 + 1;
                    pfVar53 = pfVar53 + 0x10;
                  } while (iVar23 < iVar22);
                  if ((int)uVar40 <= iVar22) {
                    pfVar58 = (float *)(lVar24 + 0x30 + (long)(int)uVar40 * 0x40);
                    do {
                      if (pfVar58[-10] != 0.0) {
                        if (*pfVar58 < fVar84) {
                          puVar66 = (ushort *)(ulong)uVar40;
                          uVar26 = uVar44 & 0xffffffff;
                          fVar84 = *pfVar58;
                        }
                      }
                      pfVar58 = pfVar58 + 0x10;
                      bVar61 = (int)uVar40 < iVar22;
                      uVar40 = uVar40 + 1;
                    } while (bVar61);
                  }
                }
                if (uVar44 + 1 == 3) break;
                auVar73 = ZEXT416(*(uint *)(local_638 + uVar44 * 4 + -0x3c));
                auVar96 = ZEXT416(*(uint *)(local_638 + uVar44 * 4 + -0x2c));
                uVar44 = uVar44 + 1;
              }
              lVar24 = (long)(int)uVar26;
              plVar46 = local_488 + lVar24 * 2 + 4;
              iVar22 = (int)puVar66;
              if (0 < iVar22) {
                lVar45 = 0;
                iVar23 = (int)plVar51[lVar35 * 3 + 1];
                do {
                  local_698 = (undefined1  [8])puVar66;
                  uVar44 = *(ulong *)(*plVar46 + lVar45 * 0x40);
                  iVar60 = *(int *)(*plVar46 + 8 + lVar45 * 0x40);
                  iVar54 = iVar23 + iVar60;
                  uVar40 = *puVar7 & 0x3fffffff;
                  if ((int)uVar40 < iVar54) {
                    iVar23 = uVar40 * 2;
                    if (iVar23 < iVar54) {
                      iVar23 = iVar54;
                    }
                    FUN_1007fb270(&DAT_103b87f60,plVar5,iVar23,2);
                    iVar23 = (int)plVar51[lVar35 * 3 + 1];
                  }
                  if (0 < iVar60) {
                    lVar62 = *plVar5;
                    uVar50 = (ulong)(iVar60 - 1);
                    uVar55 = uVar50 + 1 & 0x1fffffff8;
                    lVar42 = (long)iVar23;
                    uVar26 = 0;
                    if ((uVar55 != 0) &&
                       ((uVar65 = lVar62 + lVar42 * 2, uVar44 + uVar50 * 2 < uVar65 ||
                        (uVar26 = 0, lVar62 + (uVar50 + lVar42) * 2 < uVar44)))) {
                      uVar26 = 0;
                      do {
                        puVar11 = (undefined4 *)(uVar44 + uVar26 * 2);
                        uVar33 = puVar11[1];
                        uVar17 = puVar11[2];
                        uVar18 = puVar11[3];
                        puVar6 = (undefined4 *)(uVar65 + uVar26 * 2);
                        *puVar6 = *puVar11;
                        puVar6[1] = uVar33;
                        puVar6[2] = uVar17;
                        puVar6[3] = uVar18;
                        uVar26 = uVar26 + 8;
                      } while (uVar55 != uVar26);
                      uVar26 = uVar55;
                    }
                    if (uVar50 + 1 != uVar26) {
                      iVar60 = iVar60 - (int)uVar26;
                      puVar27 = (undefined2 *)(lVar62 + (lVar42 + uVar26) * 2);
                      puVar36 = (undefined2 *)(uVar44 + uVar26 * 2);
                      do {
                        *puVar27 = *puVar36;
                        puVar27 = puVar27 + 1;
                        puVar36 = puVar36 + 1;
                        iVar60 = iVar60 + -1;
                      } while (iVar60 != 0);
                    }
                  }
                  *(int *)(plVar51 + lVar35 * 3 + 1) = iVar54;
                  lVar45 = lVar45 + 1;
                  iVar23 = iVar54;
                } while ((int)lVar45 != iVar22);
              }
              if (iVar22 + 1 < param_4) {
                lVar45 = (long)(iVar22 + 1);
                iVar60 = (int)plVar51[lVar64 * 3 + 1];
                do {
                  uVar44 = *(ulong *)(*plVar46 + lVar45 * 0x40);
                  iVar54 = *(int *)(*plVar46 + 8 + lVar45 * 0x40);
                  iVar23 = iVar60 + iVar54;
                  uVar40 = *puVar8 & 0x3fffffff;
                  if ((int)uVar40 < iVar23) {
                    iVar60 = uVar40 * 2;
                    if (iVar60 < iVar23) {
                      iVar60 = iVar23;
                    }
                    FUN_1007fb270(&DAT_103b87f60,plVar31,iVar60,2);
                    iVar60 = (int)plVar51[lVar64 * 3 + 1];
                  }
                  if (0 < iVar54) {
                    lVar62 = *plVar31;
                    uVar50 = (ulong)(iVar54 - 1);
                    uVar55 = uVar50 + 1 & 0x1fffffff8;
                    lVar42 = (long)iVar60;
                    uVar26 = 0;
                    if ((uVar55 != 0) &&
                       ((uVar65 = lVar62 + lVar42 * 2, uVar44 + uVar50 * 2 < uVar65 ||
                        (uVar26 = 0, lVar62 + (uVar50 + lVar42) * 2 < uVar44)))) {
                      uVar26 = 0;
                      do {
                        puVar6 = (undefined4 *)(uVar44 + uVar26 * 2);
                        uVar33 = puVar6[1];
                        uVar17 = puVar6[2];
                        uVar18 = puVar6[3];
                        puVar11 = (undefined4 *)(uVar65 + uVar26 * 2);
                        *puVar11 = *puVar6;
                        puVar11[1] = uVar33;
                        puVar11[2] = uVar17;
                        puVar11[3] = uVar18;
                        uVar26 = uVar26 + 8;
                      } while (uVar55 != uVar26);
                      uVar26 = uVar55;
                    }
                    if (uVar50 + 1 != uVar26) {
                      iVar54 = iVar54 - (int)uVar26;
                      puVar27 = (undefined2 *)(lVar62 + (lVar42 + uVar26) * 2);
                      puVar36 = (undefined2 *)(uVar44 + uVar26 * 2);
                      do {
                        *puVar27 = *puVar36;
                        puVar27 = puVar27 + 1;
                        puVar36 = puVar36 + 1;
                        iVar54 = iVar54 + -1;
                      } while (iVar54 != 0);
                    }
                  }
                  *(int *)(plVar51 + lVar64 * 3 + 1) = iVar23;
                  lVar45 = lVar45 + 1;
                  iVar60 = iVar23;
                } while ((int)lVar45 != param_4);
              }
              else {
                iVar23 = (int)plVar51[lVar64 * 3 + 1];
              }
              iVar60 = (int)plVar51[lVar35 * 3 + 1];
              if ((iVar23 == 0 || iVar60 == 0) && (iVar23 != 0 || iVar60 != 0)) {
                lVar35 = lVar35 + (ulong)(iVar23 == 0);
                puVar28 = (ushort *)(plVar51 + lVar35 * 3);
                uVar44 = *(ulong *)(*plVar46 + (long)iVar22 * 0x40);
                iVar23 = *(int *)(*plVar46 + 8 + (long)iVar22 * 0x40);
                iVar60 = (int)plVar51[lVar35 * 3 + 1];
                iVar22 = iVar60 + iVar23;
                uVar40 = *(uint *)((long)plVar51 + lVar35 * 0x18 + 0xc) & 0x3fffffff;
                if ((int)uVar40 < iVar22) {
                  iVar60 = uVar40 * 2;
                  if (iVar60 < iVar22) {
                    iVar60 = iVar22;
                  }
                  FUN_1007fb270(&DAT_103b87f60,puVar28,iVar60,2);
                  iVar60 = (int)plVar51[lVar35 * 3 + 1];
                  puVar66 = puVar28;
                }
                if (0 < iVar23) {
                  lVar24 = *(long *)puVar28;
                  uVar50 = (ulong)(iVar23 - 1);
                  uVar55 = uVar50 + 1 & 0x1fffffff8;
                  lVar64 = (long)iVar60;
                  uVar26 = 0;
                  if ((uVar55 != 0) &&
                     ((uVar65 = lVar24 + lVar64 * 2, uVar44 + uVar50 * 2 < uVar65 ||
                      (uVar26 = 0, lVar24 + (uVar50 + lVar64) * 2 < uVar44)))) {
                    uVar26 = 0;
                    do {
                      puVar6 = (undefined4 *)(uVar44 + uVar26 * 2);
                      uVar33 = puVar6[1];
                      uVar17 = puVar6[2];
                      uVar18 = puVar6[3];
                      puVar11 = (undefined4 *)(uVar65 + uVar26 * 2);
                      *puVar11 = *puVar6;
                      puVar11[1] = uVar33;
                      puVar11[2] = uVar17;
                      puVar11[3] = uVar18;
                      uVar26 = uVar26 + 8;
                    } while (uVar55 != uVar26);
                    uVar26 = uVar55;
                  }
                  if (uVar50 + 1 != uVar26) {
                    iVar23 = iVar23 - (int)uVar26;
                    puVar27 = (undefined2 *)(lVar24 + (lVar64 + uVar26) * 2);
                    puVar36 = (undefined2 *)(uVar44 + uVar26 * 2);
                    do {
                      *puVar27 = *puVar36;
                      puVar27 = puVar27 + 1;
                      puVar36 = puVar36 + 1;
                      iVar23 = iVar23 + -1;
                    } while (iVar23 != 0);
                  }
                }
                *(int *)(plVar51 + lVar35 * 3 + 1) = iVar22;
              }
              else {
                plVar10 = plVar51 + lVar35 * 3 + 1;
                puVar66 = *(ushort **)(*plVar46 + (long)iVar22 * 0x40);
                iVar22 = *(int *)(*plVar46 + 8 + (long)iVar22 * 0x40);
                if (1 < iVar22) {
                  local_238[0] = puVar66;
                  local_438[0] = puVar66 + (iVar22 + -1);
                  lVar35 = 0;
                  puVar29 = puVar66 + (iVar22 + -1);
                  puVar28 = puVar66;
LAB_100794c46:
                  do {
                    puVar43 = puVar29;
                    do {
                      puVar29 = puVar43;
                      uVar63 = puVar28[(long)puVar29 - (long)puVar28 >> 2];
                      puVar38 = puVar28;
                      puVar43 = puVar29;
                      do {
                        lVar45 = *param_1;
                        lVar62 = (ulong)uVar63 * 0x20;
                        pfVar58 = (float *)(lVar45 + lVar62);
                        fVar84 = (*(float *)(lVar45 + 0x10 + lVar62) + *pfVar58) * 0.5;
                        fVar86 = (*(float *)(lVar45 + 0x14 + lVar62) + pfVar58[1]) * 0.5;
                        fVar90 = (*(float *)(lVar45 + 0x18 + lVar62) + pfVar58[2]) * 0.5;
                        fVar91 = (pfVar58[3] + 0.0) * 0.5;
                        do {
                          puVar37 = puVar38;
                          lVar62 = (ulong)*puVar37 * 0x20;
                          pfVar58 = (float *)(lVar45 + lVar62);
                          local_648 = (undefined1 *)
                                      CONCAT44((*(float *)(lVar45 + 0x14 + lVar62) + pfVar58[1]) *
                                               0.5,(*(float *)(lVar45 + 0x10 + lVar62) + *pfVar58) *
                                                   0.5);
                          fStack_640 = (*(float *)(lVar45 + 0x18 + lVar62) + pfVar58[2]) * 0.5;
                          fStack_63c = (pfVar58[3] + 0.0) * 0.5;
                          local_5a8[0] = fVar84;
                          local_5a8[1] = fVar86;
                          local_5a8[2] = fVar90;
                          local_5a8[3] = fVar91;
                          puVar38 = puVar37 + 1;
                        } while (*(float *)(local_638 + lVar24 * 4 + -0x10) <= local_5a8[lVar24] &&
                                 local_5a8[lVar24] != *(float *)(local_638 + lVar24 * 4 + -0x10));
                        puVar56 = puVar43 + 1;
                        do {
                          puVar43 = puVar56;
                          puVar56 = puVar43 + -1;
                          lVar62 = (ulong)puVar43[-1] * 0x20;
                          pfVar58 = (float *)(lVar45 + lVar62);
                          local_648 = (undefined1 *)CONCAT44(fVar86,fVar84);
                          fStack_640 = fVar90;
                          fStack_63c = fVar91;
                          local_5a8[0] = (*pfVar58 + *(float *)(lVar45 + 0x10 + lVar62)) * 0.5;
                          local_5a8[1] = (pfVar58[1] + *(float *)(lVar45 + 0x14 + lVar62)) * 0.5;
                          local_5a8[2] = (pfVar58[2] + *(float *)(lVar45 + 0x18 + lVar62)) * 0.5;
                          local_5a8[3] = (pfVar58[3] + 0.0) * 0.5;
                        } while (*(float *)(local_638 + lVar24 * 4 + -0x10) <= local_5a8[lVar24] &&
                                 local_5a8[lVar24] != *(float *)(local_638 + lVar24 * 4 + -0x10));
                        if (puVar56 < puVar37) {
                          puVar38 = puVar37;
                          puVar43 = puVar56;
                        }
                        else {
                          puVar43 = puVar43 + -2;
                          if (puVar37 != puVar56) {
                            uVar47 = *puVar56;
                            *puVar56 = *puVar37;
                            *puVar37 = uVar47;
                          }
                        }
                      } while (puVar38 <= puVar43);
                      if (puVar43 <= puVar28) {
                        puVar28 = puVar38;
                        if (puVar38 < puVar29) goto LAB_100794c46;
                        if ((int)lVar35 < 1) {
                          iVar60 = (int)*plVar10;
                          goto LAB_100794e14;
                        }
                        lVar35 = (lVar35 << 0x20) + -0x100000000 >> 0x20;
                        puVar28 = local_238[lVar35];
                        puVar29 = local_438[lVar35];
                        goto LAB_100794c46;
                      }
                    } while (puVar29 <= puVar38);
                    if ((long)puVar43 - (long)puVar28 < (long)puVar29 - (long)puVar38) {
                      local_238[lVar35] = puVar38;
                      local_438[lVar35] = puVar29;
                      lVar35 = lVar35 + 1;
                      puVar29 = puVar43;
                    }
                    else {
                      local_238[lVar35] = puVar28;
                      local_438[lVar35] = puVar43;
                      lVar35 = lVar35 + 1;
                      puVar28 = puVar38;
                    }
                  } while( true );
                }
LAB_100794e14:
                iVar23 = iVar22 >> 1;
                iVar54 = iVar60 + iVar23;
                uVar40 = *puVar7 & 0x3fffffff;
                if ((int)uVar40 < iVar54) {
                  iVar60 = uVar40 * 2;
                  if (iVar60 < iVar54) {
                    iVar60 = iVar54;
                  }
                  FUN_1007fb270(&DAT_103b87f60,plVar5,iVar60,2);
                  iVar60 = (int)*plVar10;
                }
                if (0 < iVar23) {
                  lVar24 = *plVar5;
                  uVar26 = (ulong)(iVar23 - 1);
                  uVar50 = uVar26 + 1 & 0x1fffffff8;
                  lVar35 = (long)iVar60;
                  uVar44 = 0;
                  if ((uVar50 != 0) &&
                     ((puVar28 = (ushort *)(lVar24 + lVar35 * 2), puVar66 + uVar26 < puVar28 ||
                      (uVar44 = 0, (ushort *)(lVar24 + (uVar26 + lVar35) * 2) < puVar66)))) {
                    uVar44 = 0;
                    do {
                      puVar43 = puVar66 + uVar44;
                      uVar33 = *(undefined4 *)(puVar43 + 2);
                      uVar17 = *(undefined4 *)(puVar43 + 4);
                      uVar18 = *(undefined4 *)(puVar43 + 6);
                      puVar29 = puVar28 + uVar44;
                      *(undefined4 *)puVar29 = *(undefined4 *)puVar43;
                      *(undefined4 *)(puVar29 + 2) = uVar33;
                      *(undefined4 *)(puVar29 + 4) = uVar17;
                      *(undefined4 *)(puVar29 + 6) = uVar18;
                      uVar44 = uVar44 + 8;
                    } while (uVar50 != uVar44);
                    uVar44 = uVar50;
                  }
                  if (uVar26 + 1 != uVar44) {
                    iVar60 = iVar23 - (int)uVar44;
                    puVar28 = (ushort *)(lVar24 + (lVar35 + uVar44) * 2);
                    puVar29 = puVar66 + uVar44;
                    do {
                      *puVar28 = *puVar29;
                      puVar28 = puVar28 + 1;
                      puVar29 = puVar29 + 1;
                      iVar60 = iVar60 + -1;
                    } while (iVar60 != 0);
                  }
                }
                plVar51 = plVar51 + lVar64 * 3 + 1;
                *(int *)plVar10 = iVar54;
                iVar34 = iVar22 - iVar23;
                iVar54 = (int)*plVar51;
                iVar60 = iVar54 + iVar34;
                uVar40 = *puVar8 & 0x3fffffff;
                if ((int)uVar40 < iVar60) {
                  iVar54 = uVar40 * 2;
                  if (iVar54 < iVar60) {
                    iVar54 = iVar60;
                  }
                  FUN_1007fb270(&DAT_103b87f60,plVar31,iVar54,2);
                  iVar54 = (int)*plVar51;
                }
                if (0 < iVar34) {
                  lVar24 = *plVar31;
                  uVar50 = (ulong)(uint)((iVar22 + -1) - iVar23);
                  uVar26 = uVar50 + 1 & 0x1fffffff8;
                  lVar64 = (long)iVar54;
                  uVar44 = 0;
                  if (uVar26 != 0) {
                    puVar28 = (ushort *)(lVar24 + lVar64 * 2);
                    if ((puVar66 + (long)iVar23 + uVar50 < puVar28) ||
                       (uVar44 = 0, (ushort *)(lVar24 + (uVar50 + lVar64) * 2) < puVar66 + iVar23))
                    {
                      uVar44 = 0;
                      do {
                        puVar43 = puVar66 + iVar23 + uVar44;
                        uVar33 = *(undefined4 *)(puVar43 + 2);
                        uVar17 = *(undefined4 *)(puVar43 + 4);
                        uVar18 = *(undefined4 *)(puVar43 + 6);
                        puVar29 = puVar28 + uVar44;
                        *(undefined4 *)puVar29 = *(undefined4 *)puVar43;
                        *(undefined4 *)(puVar29 + 2) = uVar33;
                        *(undefined4 *)(puVar29 + 4) = uVar17;
                        *(undefined4 *)(puVar29 + 6) = uVar18;
                        uVar44 = uVar44 + 8;
                      } while (uVar26 != uVar44);
                      uVar44 = uVar26;
                    }
                  }
                  if (uVar50 + 1 != uVar44) {
                    puVar28 = puVar66 + (long)iVar23 + uVar44;
                    iVar34 = iVar34 - (int)uVar44;
                    puVar29 = (ushort *)(lVar24 + (lVar64 + uVar44) * 2);
                    do {
                      *puVar29 = *puVar28;
                      puVar28 = puVar28 + 1;
                      puVar29 = puVar29 + 1;
                      iVar34 = iVar34 + -1;
                    } while (iVar34 != 0);
                  }
                }
                *(int *)plVar51 = iVar60;
              }
              local_698 = (undefined1  [8])puVar66;
              bVar61 = false;
              uVar44 = (ulong)uVar21;
              goto LAB_100795050;
            }
            iVar23 = uVar40 * 2;
            if (iVar23 < iVar22) {
              iVar23 = iVar22;
            }
            iVar23 = FUN_1007fb270(&DAT_103b87f60,plVar5,iVar23,2);
            if (iVar23 == 0) goto LAB_100793cbb;
LAB_1007944c9:
            uVar44 = (ulong)uVar21;
          }
          bVar61 = true;
        }
        else {
          while (1 < iVar60) {
            iVar22 = iVar22 + -1;
            fVar84 = 3.40282e+38;
            local_6c8._8_4_ = 0x7f7fffee;
            local_6c8._0_8_ = 0x7f7fffee7f7fffee;
            local_6c8._12_4_ = 0x7f7fffee;
            local_6b8._8_4_ = 0xff7fffee;
            local_6b8._0_8_ = 0xff7fffeeff7fffee;
            local_6b8._12_4_ = 0xff7fffee;
            lVar64 = *param_1;
            uVar55 = 0xffffffff;
            uVar50 = 1;
            uVar65 = 0xffffffff;
            uVar26 = 0;
            iVar60 = iVar22;
            do {
              iVar54 = (int)(uVar26 + 1);
              if (iVar54 < (int)lVar24) {
                lVar35 = (ulong)puVar66[uVar26] * 0x20;
                fVar86 = *(float *)(lVar64 + 0x10 + lVar35);
                local_698._0_4_ = fVar86;
                fVar90 = *(float *)(lVar64 + 0x14 + lVar35);
                fVar91 = *(float *)(lVar64 + 0x18 + lVar35);
                fVar93 = *(float *)(lVar64 + 4 + lVar35);
                fVar79 = *(float *)(lVar64 + 8 + lVar35);
                fVar77 = *(float *)(lVar64 + 0xc + lVar35);
                uVar41 = uVar50;
                iVar34 = iVar60;
                do {
                  lVar45 = (ulong)puVar66[uVar41] * 0x20;
                  fVar81 = *(float *)(lVar64 + 0x10 + lVar45);
                  fVar92 = *(float *)(lVar64 + 0x14 + lVar45);
                  fVar12 = *(float *)(lVar64 + 0x18 + lVar45);
                  fVar68 = *(float *)(lVar64 + 4 + lVar45);
                  fVar80 = *(float *)(lVar64 + 8 + lVar45);
                  fVar89 = *(float *)(lVar64 + lVar45);
                  if (*(float *)(lVar64 + lVar35) <= *(float *)(lVar64 + lVar45)) {
                    fVar89 = *(float *)(lVar64 + lVar35);
                  }
                  if (fVar93 <= fVar68) {
                    fVar68 = fVar93;
                  }
                  if (fVar79 <= fVar80) {
                    fVar80 = fVar79;
                  }
                  if (fVar81 <= fVar86) {
                    fVar81 = fVar86;
                  }
                  if (fVar92 <= fVar90) {
                    fVar92 = fVar90;
                  }
                  if (fVar12 <= fVar91) {
                    fVar12 = fVar91;
                  }
                  fVar85 = (fVar12 - fVar80) * (fVar81 - fVar89) +
                           (fVar92 - fVar68) * (fVar12 - fVar80) +
                           (fVar81 - fVar89) * (fVar92 - fVar68);
                  if (fVar85 < fVar84) {
                    fVar84 = *(float *)(lVar64 + 0xc + lVar45);
                    if (fVar77 <= fVar84) {
                      fVar84 = fVar77;
                    }
                    auVar82._4_4_ = fVar80;
                    auVar82._0_4_ = fVar89;
                    auVar82._8_4_ = fVar80;
                    auVar82._12_4_ = fVar84;
                    local_6c8._8_8_ = auVar82._8_8_;
                    local_6c8._4_4_ = fVar68;
                    local_6c8._0_4_ = fVar89;
                    local_6b8._4_4_ = fVar92;
                    local_6b8._0_4_ = fVar81;
                    local_6b8._8_4_ = fVar12;
                    local_6b8._12_4_ = 0;
                    uVar65 = uVar41 & 0xffffffff;
                    uVar55 = uVar26 & 0xffffffff;
                    fVar84 = fVar85;
                  }
                  uVar41 = uVar41 + 1;
                  iVar34 = iVar34 + -1;
                } while (iVar34 != 0);
              }
              uVar50 = uVar50 + 1;
              iVar60 = iVar60 + -1;
              uVar26 = uVar26 + 1;
            } while (iVar54 != (int)lVar24);
            uVar47 = puVar66[(int)uVar55];
            lVar64 = (long)(int)uVar65;
            local_698 = (undefined1  [8])lVar64;
            uVar21 = puVar66[lVar64];
            uVar48 = *(ushort *)(param_1 + 2);
            if (uVar48 == 0) {
              iVar60 = FUN_100792740(param_1,1);
              if (iVar60 != 0) goto LAB_1007944ea;
              uVar48 = *(ushort *)(param_1 + 2);
            }
            lVar35 = *param_1;
            lVar45 = (ulong)uVar48 * 0x20;
            *(undefined2 *)(param_1 + 2) = *(undefined2 *)(lVar35 + lVar45);
            *(undefined4 *)(lVar35 + lVar45) = local_6c8._0_4_;
            *(undefined4 *)(lVar35 + 4 + lVar45) = local_6c8._4_4_;
            *(undefined4 *)(lVar35 + 8 + lVar45) = local_6c8._8_4_;
            *(int *)(lVar35 + 0x10 + lVar45) = local_6b8._0_4_;
            *(int *)(lVar35 + 0x14 + lVar45) = local_6b8._4_4_;
            *(int *)(lVar35 + 0x18 + lVar45) = local_6b8._8_4_;
            *(ushort *)(*param_1 + 0x1c + lVar45) = uVar47;
            *(ushort *)(*param_1 + 0x1e + lVar45) = uVar21;
            *(uint *)(*param_1 + 0xc + (ulong)uVar47 * 0x20) = uVar48 | 0x3f000000;
            *(uint *)(*param_1 + 0xc + (ulong)uVar21 * 0x20) = uVar48 | 0x3f000000;
            iVar60 = (int)(lVar24 + -1);
            if (iVar60 != (int)uVar65) {
              puVar66[lVar64] = puVar66[lVar24 + -1];
            }
            puVar66[(int)uVar55] = uVar48;
            lVar24 = lVar24 + -1;
          }
          uVar47 = *puVar66;
          *(uint *)(*param_1 + 0xc + (ulong)uVar47 * 0x20) = uVar63 + 0x3f000000;
          *(ushort *)((ulong)uVar63 * 0x20 + *param_1 + 0x1c + (long)iVar23 * 2) = uVar47;
          bVar61 = false;
        }
LAB_100795050:
        uVar63 = (ushort)uVar44;
        if (-1 < iVar14) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_650,iVar14 * 2 & 0x7ffffffe);
        }
        local_650 = (ushort *)0x0;
        uVar33 = 1;
        if (bVar61) goto LAB_100795b66;
      } while (local_5b0 != 0);
      if (param_3 != '\0') {
        lVar24 = *param_1;
        lVar64 = uVar44 * 0x20;
        uVar47 = *(ushort *)(lVar24 + 0x1c + lVar64);
LAB_1007950e4:
        uVar40 = (uint)uVar44;
        if (uVar47 != 0) {
          bVar61 = false;
          do {
            lVar35 = (ulong)uVar47 * 0x20;
            uVar26 = (ulong)*(ushort *)(lVar24 + 0x1c + lVar35);
            if (uVar26 == 0) {
LAB_100795853:
              uVar52 = *(uint *)(lVar24 + 0xc + lVar35);
              bVar15 = 1;
              if ((uVar52 & 0xffff) == uVar40) {
                uVar48 = uVar63;
              }
              else {
                do {
                  uVar48 = (ushort)uVar52;
                  lVar35 = (ulong)(uVar52 & 0xffff) * 0x20;
                  if (*(ushort *)(lVar24 + 0x1e + lVar35) != uVar47) {
                    bVar15 = 0;
                    goto LAB_1007958aa;
                  }
                  uVar52 = *(uint *)(lVar24 + 0xc + lVar35);
                  uVar47 = uVar48;
                } while ((uVar52 & 0xffff) != uVar40);
                uVar48 = uVar63;
              }
LAB_1007958aa:
              uVar21 = uVar47;
              if (uVar48 != 0) {
                uVar21 = *(ushort *)(lVar24 + 0x1e + (ulong)(uVar52 & 0xffff) * 0x20);
              }
              if (((bool)(bVar15 & uVar21 == uVar47)) || (uVar21 == 0)) goto LAB_1007958d9;
            }
            else {
              lVar45 = uVar26 * 0x20;
              uVar26 = (ulong)*(ushort *)(lVar24 + 0x1c + lVar45);
              if (uVar26 != 0) {
                lVar62 = (ulong)*(ushort *)(lVar24 + lVar35 + 0x1e) * 0x20;
                if (*(short *)(lVar24 + 0x1c + lVar62) != 0) {
                  fVar67 = *(float *)(lVar24 + 0x10 + lVar45) - *(float *)(lVar24 + lVar45);
                  fVar84 = *(float *)(lVar24 + 0x14 + lVar45) - *(float *)(lVar24 + 4 + lVar45);
                  fVar86 = *(float *)(lVar24 + 0x18 + lVar45) - *(float *)(lVar24 + 8 + lVar45);
                  fVar90 = *(float *)(lVar24 + 0x10 + lVar62) - *(float *)(lVar24 + lVar62);
                  fVar93 = *(float *)(lVar24 + 0x14 + lVar62) - *(float *)(lVar24 + 4 + lVar62);
                  fVar91 = *(float *)(lVar24 + 0x18 + lVar62) - *(float *)(lVar24 + 8 + lVar62);
                  lVar42 = lVar24 + 0x1c + lVar45;
                  puVar66 = (ushort *)(lVar24 + 0x1c + lVar62);
                  lVar57 = uVar26 * 0x20;
                  local_488[0] = lVar24 + lVar57;
                  lVar39 = (ulong)*puVar66 * 0x20;
                  local_488[2] = lVar24 + lVar39;
                  local_4f8 = *(float *)(lVar24 + 0x10 + lVar57);
                  fStack_4f4 = *(float *)(lVar24 + 0x14 + lVar57);
                  fStack_4f0 = *(float *)(lVar24 + 0x18 + lVar57);
                  uStack_4ec = 0;
                  pauVar1 = (undefined1 (*) [16])(lVar24 + lVar57);
                  local_508 = *(undefined8 *)*pauVar1;
                  uStack_500 = *(undefined8 *)(*pauVar1 + 8);
                  local_4b8 = *(float *)(lVar24 + 0x10 + lVar39);
                  fStack_4b4 = *(float *)(lVar24 + 0x14 + lVar39);
                  fStack_4b0 = *(float *)(lVar24 + 0x18 + lVar39);
                  uStack_4ac = 0;
                  pauVar2 = (undefined1 (*) [16])(lVar24 + lVar39);
                  local_4c8 = *(undefined8 *)*pauVar2;
                  uStack_4c0 = *(undefined8 *)(*pauVar2 + 8);
                  lVar39 = (ulong)*(ushort *)(lVar42 + 2) * 0x20;
                  local_488[1] = lVar24 + lVar39;
                  lVar57 = (ulong)puVar66[1] * 0x20;
                  local_488[3] = lVar24 + lVar57;
                  fVar84 = fVar91 * fVar90 + fVar93 * fVar91 + fVar90 * fVar93 +
                           fVar86 * fVar67 + fVar84 * fVar86 + fVar67 * fVar84;
                  local_4d8 = *(float *)(lVar24 + 0x10 + lVar39);
                  fStack_4d4 = *(float *)(lVar24 + 0x14 + lVar39);
                  fStack_4d0 = *(float *)(lVar24 + 0x18 + lVar39);
                  uStack_4cc = 0;
                  pauVar3 = (undefined1 (*) [16])(lVar24 + lVar39);
                  local_4e8 = *(undefined8 *)*pauVar3;
                  uStack_4e0 = *(undefined8 *)(*pauVar3 + 8);
                  local_498 = *(float *)(lVar24 + 0x10 + lVar57);
                  fStack_494 = *(float *)(lVar24 + 0x14 + lVar57);
                  fStack_490 = *(float *)(lVar24 + 0x18 + lVar57);
                  uStack_48c = 0;
                  pauVar4 = (undefined1 (*) [16])(lVar24 + lVar57);
                  local_4a8 = *(undefined8 *)*pauVar4;
                  uStack_4a0 = *(undefined8 *)(*pauVar4 + 8);
                  _local_588 = minps(*pauVar1,*pauVar2);
                  auVar72 = _local_588;
                  fVar67 = local_4f8;
                  if (local_4f8 <= local_4b8) {
                    fVar67 = local_4b8;
                  }
                  fVar86 = fStack_4f4;
                  if (fStack_4f4 <= fStack_4b4) {
                    fVar86 = fStack_4b4;
                  }
                  local_578 = CONCAT44(fVar86,fVar67);
                  fVar90 = fStack_4f0;
                  if (fStack_4f0 <= fStack_4b0) {
                    fVar90 = fStack_4b0;
                  }
                  uStack_570 = (ulong)(uint)fVar90;
                  _local_568 = minps(*pauVar3,*pauVar4);
                  auVar73 = _local_568;
                  fVar91 = local_4d8;
                  if (local_4d8 <= local_498) {
                    fVar91 = local_498;
                  }
                  fVar93 = fStack_4d4;
                  if (fStack_4d4 <= fStack_494) {
                    fVar93 = fStack_494;
                  }
                  local_558 = CONCAT44(fVar93,fVar91);
                  fVar79 = fStack_4d0;
                  if (fStack_4d0 <= fStack_490) {
                    fVar79 = fStack_490;
                  }
                  uStack_550 = (ulong)(uint)fVar79;
                  local_538._4_4_ = fStack_4f4;
                  local_538._0_4_ = local_4f8;
                  local_538._8_4_ = fStack_4f0;
                  local_538._12_4_ = 0;
                  _local_548 = minps(*pauVar1,*pauVar4);
                  auVar74 = _local_548;
                  auVar20._4_4_ = fStack_494;
                  auVar20._0_4_ = local_498;
                  auVar20._8_4_ = fStack_490;
                  auVar20._12_4_ = 0;
                  local_538 = maxps(local_538,auVar20);
                  local_518._4_4_ = fStack_4d4;
                  local_518._0_4_ = local_4d8;
                  local_518._8_4_ = fStack_4d0;
                  local_518._12_4_ = 0;
                  local_528 = minps(*pauVar3,*pauVar2);
                  auVar19._4_4_ = fStack_4b4;
                  auVar19._0_4_ = local_4b8;
                  auVar19._8_4_ = fStack_4b0;
                  auVar19._12_4_ = 0;
                  local_518 = maxps(local_518,auVar19);
                  local_590 = (fVar79 - afStack_564[1]) * (fVar91 - (float)local_568) +
                              (fVar93 - afStack_564[0]) * (fVar79 - afStack_564[1]) +
                              (fVar91 - (float)local_568) * (fVar93 - afStack_564[0]) +
                              (fVar90 - afStack_584[1]) * (fVar67 - (float)local_588) +
                              (fVar86 - afStack_584[0]) * (fVar90 - afStack_584[1]) +
                              (fVar67 - (float)local_588) * (fVar86 - afStack_584[0]);
                  fVar67 = local_538._0_4_ - (float)local_548._0_4_;
                  fVar91 = local_538._4_4_ - (float)local_548._4_4_;
                  fStack_540 = local_538._8_4_ - fStack_540;
                  fVar86 = local_518._0_4_ - local_528._0_4_;
                  fVar93 = local_518._4_4_ - local_528._4_4_;
                  fVar90 = local_518._8_4_ - local_528._8_4_;
                  local_58c = fVar90 * fVar86 + fVar93 * fVar90 + fVar86 * fVar93 +
                              fStack_540 * fVar67 + fVar91 * fStack_540 + fVar67 * fVar91;
                  uVar26 = (ulong)(local_58c <= local_590);
                  pfVar58 = (float *)(uVar26 * 4 | (ulong)&local_590);
                  _local_588 = auVar72;
                  _local_568 = auVar73;
                  _local_548 = auVar74;
                  if (*pfVar58 <= fVar84 && fVar84 != *pfVar58) {
                    local_6e8 = (int)(undefined4 *)(lVar24 + lVar45);
                    pfVar58 = (float *)(lVar24 + 0x18 + lVar45);
                    local_698 = (undefined1  [8])pfVar58;
                    iVar22 = *(int *)(&DAT_100b447d0 + uVar26 * 0xc);
                    *(short *)(lVar42 + 2) =
                         (short)((uint)((int)local_488[iVar22] - (int)*param_1) >> 5);
                    iVar14 = *(int *)(&DAT_100b447d4 + uVar26 * 0xc);
                    *puVar66 = (ushort)((uint)((int)local_488[iVar14] - (int)*param_1) >> 5);
                    iVar23 = *(int *)(&DAT_100b447d8 + uVar26 * 0xc);
                    puVar66[1] = (ushort)((uint)((int)local_488[iVar23] - (int)*param_1) >> 5);
                    *(uint *)(local_488[iVar22] + 0xc) =
                         (uint)(local_6e8 - (int)*param_1) >> 5 & 0xffff | 0x3f000000;
                    iVar22 = (int)(undefined4 *)(lVar24 + lVar62);
                    *(uint *)(local_488[iVar14] + 0xc) =
                         (uint)(iVar22 - (int)*param_1) >> 5 & 0xffff | 0x3f000000;
                    *(uint *)(local_488[iVar23] + 0xc) =
                         (uint)(iVar22 - (int)*param_1) >> 5 & 0xffff | 0x3f000000;
                    uVar26 = (ulong)((uint)(local_58c <= local_590) * 2);
                    *(undefined4 *)(lVar24 + lVar45) = *(undefined4 *)(local_588 + uVar26 * 0x20);
                    *(float *)(lVar24 + 4 + lVar45) = afStack_584[uVar26 * 8];
                    *(float *)(lVar24 + 8 + lVar45) = afStack_584[uVar26 * 8 + 1];
                    *(float *)(lVar24 + 0x10 + lVar45) = afStack_584[uVar26 * 8 + 3];
                    *(float *)(lVar24 + 0x14 + lVar45) = afStack_584[uVar26 * 8 + 4];
                    *pfVar58 = afStack_584[uVar26 * 8 + 5];
                    lVar45 = (ulong)(local_58c <= local_590) * 2 + 1;
                    *(undefined4 *)(lVar24 + lVar62) = *(undefined4 *)(local_588 + lVar45 * 0x20);
                    *(float *)(lVar24 + 4 + lVar62) = afStack_584[lVar45 * 8];
                    *(float *)(lVar24 + 8 + lVar62) = afStack_584[lVar45 * 8 + 1];
                    *(float *)(lVar24 + 0x10 + lVar62) = afStack_584[lVar45 * 8 + 3];
                    *(float *)(lVar24 + 0x14 + lVar62) = afStack_584[lVar45 * 8 + 4];
                    *(float *)(lVar24 + 0x18 + lVar62) = afStack_584[lVar45 * 8 + 5];
                    bVar61 = true;
                  }
                }
              }
              lVar24 = *param_1;
              uVar21 = *(ushort *)(lVar24 + 0x1c + lVar35);
              if (uVar21 == 0) goto LAB_100795853;
            }
            uVar47 = uVar21;
            lVar24 = *param_1;
          } while( true );
        }
        uVar47 = *(ushort *)(lVar24 + 0x1c + lVar64);
        goto LAB_100795916;
      }
      goto LAB_100795a88;
    }
    iVar22 = FUN_1007fb270(&DAT_103b87f60,&local_468,param_4,0x40);
    uVar33 = 1;
    if (iVar22 == 0) goto LAB_100793069;
    goto LAB_100795b66;
  }
  goto LAB_100795da4;
LAB_1007958d9:
  lVar24 = *param_1;
  uVar47 = *(ushort *)(lVar24 + 0x1c + lVar64);
  if (!bVar61) goto LAB_100795916;
  goto LAB_1007950e4;
LAB_100795916:
  if (uVar47 != 0) {
    do {
      lVar64 = (ulong)uVar47 * 0x20;
      uVar21 = *(ushort *)(lVar24 + 0x1c + lVar64);
      if ((ulong)uVar21 == 0) {
LAB_1007959ed:
        uVar52 = *(uint *)(lVar24 + 0xc + lVar64);
        bVar15 = 1;
        if ((uVar52 & 0xffff) == uVar40) {
          uVar48 = uVar63;
        }
        else {
          do {
            uVar48 = (ushort)uVar52;
            lVar64 = (ulong)(uVar52 & 0xffff) * 0x20;
            if (*(ushort *)(lVar24 + 0x1e + lVar64) != uVar47) {
              bVar15 = 0;
              goto LAB_100795a46;
            }
            uVar52 = *(uint *)(lVar24 + 0xc + lVar64);
            uVar47 = uVar48;
          } while ((uVar52 & 0xffff) != uVar40);
          uVar48 = uVar63;
        }
LAB_100795a46:
        uVar21 = uVar47;
        if (uVar48 != 0) {
          uVar21 = *(ushort *)(lVar24 + 0x1e + (ulong)(uVar52 & 0xffff) * 0x20);
        }
        if (((bool)(bVar15 & uVar21 == uVar47)) || (uVar21 == 0)) break;
      }
      else {
        puVar66 = (ushort *)(lVar24 + 0x1c + lVar64);
        lVar35 = (ulong)uVar21 * 0x20;
        lVar45 = (ulong)puVar66[1] * 0x20;
        fVar67 = *(float *)(lVar24 + 0x10 + lVar35) - *(float *)(lVar24 + lVar35);
        fVar84 = *(float *)(lVar24 + 0x14 + lVar35) - *(float *)(lVar24 + 4 + lVar35);
        fVar86 = *(float *)(lVar24 + 0x18 + lVar35) - *(float *)(lVar24 + 8 + lVar35);
        fVar90 = *(float *)(lVar24 + 0x10 + lVar45) - *(float *)(lVar24 + lVar45);
        fVar91 = *(float *)(lVar24 + 0x14 + lVar45) - *(float *)(lVar24 + 4 + lVar45);
        fVar93 = *(float *)(lVar24 + 0x18 + lVar45) - *(float *)(lVar24 + 8 + lVar45);
        if (fVar86 * fVar67 + fVar84 * fVar86 + fVar67 * fVar84 <
            fVar93 * fVar90 + fVar91 * fVar93 + fVar90 * fVar91) {
          *puVar66 = puVar66[1];
          puVar66[1] = uVar21;
        }
        lVar24 = *param_1;
        uVar21 = *(ushort *)(lVar24 + 0x1c + lVar64);
        if (uVar21 == 0) goto LAB_1007959ed;
      }
      uVar47 = uVar21;
      lVar24 = *param_1;
    } while( true );
  }
LAB_100795a88:
  *(uint *)(*param_1 + 0xc + uVar44 * 0x20) = (uVar13 & 0xffff) + 0x3f000000;
  if ((short)uVar13 == 0) {
    *(ushort *)((long)param_1 + 0x1c) = uVar63;
    uVar33 = 0;
  }
  else {
    uVar44 = (ulong)uVar13;
    *(ushort *)((ulong)(uVar13 & 0xffff) * 0x20 + *param_1 + 0x1c + uVar25 * 2) = uVar63;
    lVar24 = *param_1;
    do {
      lVar64 = (uVar44 & 0xffff) * 0x20;
      lVar35 = (ulong)*(ushort *)(lVar24 + 0x1c + lVar64) * 0x20;
      fVar90 = *(float *)(lVar24 + 0x10 + lVar35);
      fVar91 = *(float *)(lVar24 + 0x14 + lVar35);
      fVar93 = *(float *)(lVar24 + 0x18 + lVar35);
      fVar86 = *(float *)(lVar24 + 4 + lVar35);
      fVar67 = *(float *)(lVar24 + 8 + lVar35);
      lVar45 = (ulong)*(ushort *)(lVar24 + 0x1e + lVar64) * 0x20;
      fVar84 = *(float *)(lVar24 + lVar35);
      if (*(float *)(lVar24 + lVar45) <= *(float *)(lVar24 + lVar35)) {
        fVar84 = *(float *)(lVar24 + lVar45);
      }
      fVar79 = *(float *)(lVar24 + 4 + lVar45);
      if (fVar79 <= fVar86) {
        fVar86 = fVar79;
      }
      fVar79 = *(float *)(lVar24 + 8 + lVar45);
      if (fVar79 <= fVar67) {
        fVar67 = fVar79;
      }
      fVar79 = *(float *)(lVar24 + 0x10 + lVar45);
      if (fVar90 <= fVar79) {
        fVar90 = fVar79;
      }
      fVar79 = *(float *)(lVar24 + 0x14 + lVar45);
      if (fVar91 <= fVar79) {
        fVar91 = fVar79;
      }
      fVar79 = *(float *)(lVar24 + 0x18 + lVar45);
      if (fVar93 <= fVar79) {
        fVar93 = fVar79;
      }
      *(float *)(lVar24 + lVar64) = fVar84;
      *(float *)(lVar24 + 4 + lVar64) = fVar86;
      *(float *)(lVar24 + 8 + lVar64) = fVar67;
      *(float *)(lVar24 + 0x10 + lVar64) = fVar90;
      *(float *)(lVar24 + 0x14 + lVar64) = fVar91;
      *(float *)(lVar24 + 0x18 + lVar64) = fVar93;
      lVar24 = *param_1;
      uVar63 = *(ushort *)(lVar24 + 0xc + lVar64);
      uVar44 = (ulong)uVar63;
      uVar33 = 0;
    } while (uVar63 != 0);
  }
LAB_100795b66:
  lVar24 = local_448;
  local_698._0_4_ = uVar33;
  lVar64 = (long)local_440;
  if (0 < lVar64) {
    puVar49 = (undefined8 *)(lVar64 * 0x40 + -0x40 + local_448);
    do {
      lVar64 = lVar64 + -1;
      *(undefined4 *)(puVar49 + 1) = 0;
      if (*(int *)((long)puVar49 + 0xc) < 0) {
        puVar30 = (undefined8 *)(lVar64 * 0x40 + lVar24);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar49,*(int *)((long)puVar49 + 0xc) * 2 & 0x7ffffffe);
        puVar30 = puVar49;
      }
      *puVar30 = 0;
      *(undefined4 *)((long)puVar49 + 0xc) = 0x80000000;
      puVar49 = puVar49 + -8;
    } while (0 < (int)lVar64);
  }
  local_440 = 0;
  if (-1 < (int)local_43c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_448,local_43c << 6);
  }
  lVar24 = local_458;
  local_448 = 0;
  local_43c = 0x80000000;
  lVar64 = (long)local_450;
  if (0 < lVar64) {
    puVar49 = (undefined8 *)(lVar64 * 0x40 + -0x40 + local_458);
    do {
      lVar64 = lVar64 + -1;
      *(undefined4 *)(puVar49 + 1) = 0;
      if (*(int *)((long)puVar49 + 0xc) < 0) {
        puVar30 = (undefined8 *)(lVar64 * 0x40 + lVar24);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar49,*(int *)((long)puVar49 + 0xc) * 2 & 0x7ffffffe);
        puVar30 = puVar49;
      }
      *puVar30 = 0;
      *(undefined4 *)((long)puVar49 + 0xc) = 0x80000000;
      puVar49 = puVar49 + -8;
    } while (0 < (int)lVar64);
  }
  local_450 = 0;
  if (-1 < (int)local_44c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_458,local_44c << 6);
  }
  lVar24 = local_468;
  local_458 = 0;
  local_44c = 0x80000000;
  lVar64 = (long)local_460;
  if (0 < lVar64) {
    puVar49 = (undefined8 *)(lVar64 * 0x40 + -0x40 + local_468);
    do {
      lVar64 = lVar64 + -1;
      *(undefined4 *)(puVar49 + 1) = 0;
      if (*(int *)((long)puVar49 + 0xc) < 0) {
        puVar30 = (undefined8 *)(lVar64 * 0x40 + lVar24);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar49,*(int *)((long)puVar49 + 0xc) * 2 & 0x7ffffffe);
        puVar30 = puVar49;
      }
      *puVar30 = 0;
      *(undefined4 *)((long)puVar49 + 0xc) = 0x80000000;
      puVar49 = puVar49 + -8;
    } while (0 < (int)lVar64);
  }
  local_460 = 0;
  if (-1 < local_45c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_468,local_45c << 6);
  }
  local_468 = 0;
  local_45c = 0x80000000;
LAB_100795da4:
  plVar5 = local_5b8;
  if (0 < local_5b0) {
    lVar24 = (long)local_5b0;
    plVar51 = local_5b8 + (lVar24 + -1) * 3;
    iVar22 = local_5b0;
    do {
      lVar24 = lVar24 + -1;
      *(undefined4 *)(plVar51 + 1) = 0;
      if (*(int *)((long)plVar51 + 0xc) < 0) {
        plVar31 = plVar5 + lVar24 * 3;
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*plVar51,*(int *)((long)plVar51 + 0xc) * 2 & 0x7ffffffe);
        plVar31 = plVar51;
      }
      *plVar31 = 0;
      *(undefined4 *)((long)plVar51 + 0xc) = 0x80000000;
      iVar22 = iVar22 + -1;
      plVar51 = plVar51 + -3;
    } while (0 < iVar22);
  }
  local_5b0 = 0;
  if (-1 < (int)uStack_5ac) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_5b8,(uStack_5ac & 0x3fffffff) * 0x18);
  }
  local_5b8 = (long *)0x0;
  uStack_5ac = 0x80000000;
  uVar32 = 1;
  if (local_698._0_4_ == 0) {
LAB_100795e9b:
    uVar32 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar32;
}

