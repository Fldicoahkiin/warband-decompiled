// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::rebuildBranchSAH(unsigned int, hkBool, int, int)  macOS 0x100752de0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_100752de0(long *param_1,uint param_2,char param_3,int param_4,int param_5)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  long *plVar5;
  long *plVar6;
  uint *puVar7;
  int *piVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  float fVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  undefined1 auVar17 [16];
  byte bVar18;
  char cVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int iVar22;
  int iVar23;
  long lVar24;
  ulong uVar25;
  undefined4 *puVar26;
  uint *puVar27;
  long lVar28;
  float *pfVar29;
  undefined8 *puVar30;
  long *plVar31;
  int iVar32;
  ulong uVar33;
  ulong uVar34;
  undefined4 *puVar35;
  uint *puVar36;
  uint *puVar37;
  uint *puVar38;
  long lVar39;
  uint uVar40;
  uint *puVar41;
  uint *puVar42;
  ulong uVar43;
  long lVar44;
  ulong uVar45;
  long lVar46;
  undefined8 *puVar47;
  ulong uVar48;
  long *plVar49;
  uint uVar50;
  float *pfVar51;
  long lVar52;
  int iVar53;
  uint uVar54;
  uint *puVar55;
  ulong uVar56;
  uint uVar57;
  int iVar58;
  uint *puVar59;
  ulong uVar60;
  long *plVar61;
  long lVar62;
  float fVar63;
  undefined4 uVar65;
  float fVar66;
  undefined1 auVar67 [16];
  float fVar64;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  float fVar74;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  float fVar75;
  undefined1 auVar79 [16];
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  float fVar93;
  float fVar94;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  float fVar98;
  undefined1 auVar99 [16];
  undefined8 uStack_940;
  float local_8e8;
  float local_7f8;
  float local_7c8;
  float fStack_7c4;
  float fStack_7c0;
  undefined4 uStack_7bc;
  float local_7a8;
  float local_788;
  float fStack_784;
  undefined1 local_758 [16];
  undefined8 local_748;
  undefined8 uStack_740;
  undefined1 local_728 [16];
  undefined1 local_718 [16];
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8;
  undefined8 uStack_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  uint *local_6d0;
  undefined1 local_6c8 [8];
  undefined8 uStack_6c0;
  undefined1 local_6b8 [256];
  long *local_5b8;
  int local_5b0;
  uint uStack_5ac;
  undefined1 local_5a8 [8];
  float fStack_5a0;
  float fStack_59c;
  float local_590;
  float local_58c;
  undefined1 local_588 [8];
  float afStack_580 [2];
  undefined1 local_578 [8];
  float afStack_570 [2];
  undefined1 local_568 [8];
  float fStack_560;
  undefined1 local_558 [8];
  float fStack_550;
  undefined1 local_548 [16];
  undefined1 local_538 [16];
  undefined1 local_528 [16];
  undefined1 local_518 [16];
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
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
  uint *local_438 [64];
  uint *local_238 [64];
  long local_38;
  
  plVar61 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (((param_2 != 0) && (2 < *(uint *)((long)param_1 + 0x14))) &&
     (*(int *)(*param_1 + 0x24 + (ulong)param_2 * 0x30) != 0)) {
    local_728._0_4_ = param_2;
    local_5b8 = (long *)0x0;
    local_5b0 = 0;
    uStack_5ac = 0x80000000;
    iVar22 = FUN_1007fb270(&DAT_103b87f60,&local_5b8,0x10,0x18);
    local_718._0_4_ = 1;
    if (iVar22 == 0) {
      lVar24 = (long)local_5b0;
      local_5b0 = local_5b0 + 1;
      local_5b8[lVar24 * 3] = 0;
      local_5b8[lVar24 * 3 + 1] = -0x8000000000000000;
      local_5b8[lVar24 * 3 + 2] = -0x100000000;
      *(undefined4 *)(local_5b8 + lVar24 * 3 + 1) = 0;
      local_5b8[lVar24 * 3 + 2] = -0x100000000;
      local_7a8 = 3.40282e+38;
      lVar24 = *param_1;
      uVar14 = *(uint *)(lVar24 + 0x20 + (ulong)param_2 * 0x30);
      uVar33 = (ulong)uVar14;
      uVar25 = 0;
      uVar34 = (ulong)param_2;
      if (uVar33 != 0) {
        uVar25 = (ulong)(*(uint *)(lVar24 + 0x28 + uVar33 * 0x30) == param_2);
      }
      auVar67._8_4_ = 0x7f7fffee;
      auVar67._0_8_ = 0x7f7fffee7f7fffee;
      auVar67._12_4_ = 0x7f7fffee;
      auVar67 = _DAT_100b44070 ^ auVar67;
      uStack_6c0._0_4_ = 0;
      local_6c8 = (undefined1  [8])local_6b8;
      uStack_6c0._4_4_ = 0x80000040;
      do {
        while( true ) {
          lVar44 = uVar34 * 0x30;
          if (*(int *)(lVar24 + 0x24 + lVar44) == 0) break;
          iVar22 = local_6c8._8_4_ + 1;
          uVar40 = local_6c8._12_4_ & 0x3fffffff;
          if ((int)uVar40 < iVar22) {
            iVar15 = uVar40 * 2;
            if (iVar15 < iVar22) {
              iVar15 = iVar22;
            }
            iVar22 = FUN_1007fb270(&DAT_103b87f60,local_6c8,iVar15,4);
            bVar16 = true;
            if (iVar22 != 0) goto LAB_100753155;
          }
          uVar65 = *(undefined4 *)(lVar24 + 0x28 + lVar44);
          uVar40 = (uint)uStack_6c0;
          if ((uint)uStack_6c0 == ((uint)((ulong)uStack_6c0 >> 0x20) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,local_6c8,4);
            uVar40 = (uint)uStack_6c0;
          }
          *(undefined4 *)((long)local_6c8 + (long)(int)uVar40 * 4) = uVar65;
          uStack_6c0._0_4_ = (uint)uStack_6c0 + 1;
          uVar34 = (ulong)*(uint *)(lVar24 + 0x24 + lVar44);
          iVar22 = (int)((lVar24 + lVar44) - *param_1 >> 4) * -0x55555555;
          *(int *)(*param_1 + (long)iVar22 * 0x30) = (int)param_1[2];
          *(int *)(param_1 + 2) = iVar22;
          lVar24 = *param_1;
        }
        uVar40 = *(uint *)(local_5b8 + 1);
        uVar50 = *(uint *)((long)local_5b8 + 0xc);
        iVar22 = uVar40 + 1;
        if ((int)(uVar50 & 0x3fffffff) < iVar22) {
          iVar15 = (uVar50 & 0x3fffffff) * 2;
          if (iVar15 < iVar22) {
            iVar15 = iVar22;
          }
          iVar22 = FUN_1007fb270(&DAT_103b87f60,local_5b8,iVar15,4);
          bVar16 = true;
          if (iVar22 != 0) goto LAB_100753155;
          uVar40 = *(uint *)(local_5b8 + 1);
          uVar50 = *(uint *)((long)local_5b8 + 0xc);
        }
        plVar61 = local_5b8;
        if (uVar40 == (uVar50 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,local_5b8,4);
          uVar40 = *(uint *)(plVar61 + 1);
        }
        *(int *)(*plVar61 + (long)(int)uVar40 * 4) = (int)uVar34;
        *(int *)(plVar61 + 1) = (int)plVar61[1] + 1;
        bVar16 = false;
        if ((uint)uStack_6c0 == 0) goto LAB_100753155;
        uVar34 = (ulong)*(uint *)((long)local_6c8 + (long)(int)((uint)uStack_6c0 + -1) * 4);
        uStack_6c0._0_4_ = (uint)uStack_6c0 + -1;
        lVar24 = *param_1;
      } while( true );
    }
    goto LAB_100755c1f;
  }
  goto LAB_100755cfc;
LAB_100753155:
  uStack_6c0._0_4_ = 0;
  if (-1 < uStack_6c0._4_4_) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_6c8,uStack_6c0._4_4_ << 2);
  }
  plVar61 = (long *)PTR____stack_chk_guard_100c10798;
  if (!bVar16) {
    local_468 = 0;
    local_460 = 0;
    local_45c = -0x80000000;
    local_458 = 0;
    local_450 = 0;
    local_44c = 0x80000000;
    local_448 = 0;
    local_440 = 0;
    local_43c = 0x80000000;
    fVar63 = (float)param_4;
    fVar64 = (float)(param_4 + -1);
    if (param_4 < 1) {
LAB_100753269:
      lVar24 = local_468;
      lVar44 = (long)param_4;
      iVar22 = local_460 - param_4;
      if (0 < iVar22) {
        puVar47 = (undefined8 *)((iVar22 + lVar44) * 0x40 + -0x40 + local_468);
        lVar39 = (long)iVar22;
        do {
          lVar46 = lVar39 + -1;
          *(undefined4 *)(puVar47 + 1) = 0;
          if (*(int *)((long)puVar47 + 0xc) < 0) {
            puVar30 = (undefined8 *)((lVar39 + -1 + lVar44) * 0x40 + lVar24);
          }
          else {
            (**(code **)(DAT_103b87f60 + 0x28))
                      (&DAT_103b87f60,*puVar47,*(int *)((long)puVar47 + 0xc) << 2);
            puVar30 = puVar47;
          }
          *puVar30 = 0;
          *(undefined4 *)((long)puVar47 + 0xc) = 0x80000000;
          puVar47 = puVar47 + -8;
          lVar39 = lVar46;
        } while (0 < (int)lVar46);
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
        uVar65 = 1;
        if (iVar22 != 0) goto LAB_1007559e2;
      }
      lVar24 = local_458;
      iVar22 = local_450 - param_4;
      if (0 < iVar22) {
        puVar47 = (undefined8 *)((iVar22 + lVar44) * 0x40 + -0x40 + local_458);
        lVar39 = (long)iVar22;
        do {
          lVar46 = lVar39 + -1;
          *(undefined4 *)(puVar47 + 1) = 0;
          if (*(int *)((long)puVar47 + 0xc) < 0) {
            puVar30 = (undefined8 *)((lVar39 + -1 + lVar44) * 0x40 + lVar24);
          }
          else {
            (**(code **)(DAT_103b87f60 + 0x28))
                      (&DAT_103b87f60,*puVar47,*(int *)((long)puVar47 + 0xc) << 2);
            puVar30 = puVar47;
          }
          *puVar30 = 0;
          *(undefined4 *)((long)puVar47 + 0xc) = 0x80000000;
          puVar47 = puVar47 + -8;
          lVar39 = lVar46;
        } while (0 < (int)lVar46);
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
        uVar65 = 1;
        if (iVar22 != 0) goto LAB_1007559e2;
      }
      lVar24 = local_448;
      iVar22 = local_440 - param_4;
      if (0 < iVar22) {
        puVar47 = (undefined8 *)((iVar22 + lVar44) * 0x40 + -0x40 + local_448);
        lVar39 = (long)iVar22;
        do {
          lVar46 = lVar39 + -1;
          *(undefined4 *)(puVar47 + 1) = 0;
          if (*(int *)((long)puVar47 + 0xc) < 0) {
            puVar30 = (undefined8 *)((lVar39 + -1 + lVar44) * 0x40 + lVar24);
          }
          else {
            (**(code **)(DAT_103b87f60 + 0x28))
                      (&DAT_103b87f60,*puVar47,*(int *)((long)puVar47 + 0xc) << 2);
            puVar30 = puVar47;
          }
          *puVar30 = 0;
          *(undefined4 *)((long)puVar47 + 0xc) = 0x80000000;
          puVar47 = puVar47 + -8;
          lVar39 = lVar46;
        } while (0 < (int)lVar46);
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
      local_7c8 = auVar67._0_4_;
      fStack_7c4 = auVar67._4_4_;
      fStack_7c0 = auVar67._8_4_;
      uStack_7bc = auVar67._12_4_;
      auVar79._0_8_ = CONCAT44(fVar63,fVar63);
      auVar79._8_4_ = fVar63;
      auVar79._12_4_ = fVar63;
      uVar34 = 0;
      do {
        lVar44 = (long)(local_5b0 + -1);
        puVar42 = (uint *)local_5b8[lVar44 * 3];
        local_6d0 = puVar42;
        local_5b8[lVar44 * 3] = 0;
        iVar22 = (int)local_5b8[lVar44 * 3 + 1];
        lVar24 = (long)iVar22;
        *(undefined4 *)(local_5b8 + lVar44 * 3 + 1) = 0;
        iVar15 = *(int *)((long)local_5b8 + lVar44 * 0x18 + 0xc);
        *(undefined4 *)((long)local_5b8 + lVar44 * 0x18 + 0xc) = 0x80000000;
        lVar44 = (long)local_5b0;
        uVar40 = *(uint *)(local_5b8 + (long)(local_5b0 + -1) * 3 + 2);
        iVar23 = *(int *)((long)local_5b8 + (long)(local_5b0 + -1) * 0x18 + 0x14);
        plVar61 = local_5b8 + lVar44 * 3 + -3;
        *(undefined4 *)(local_5b8 + lVar44 * 3 + -2) = 0;
        puVar26 = (undefined4 *)((long)local_5b8 + lVar44 * 0x18 + -0xc);
        iVar58 = *(int *)((long)local_5b8 + lVar44 * 0x18 + -0xc);
        if (-1 < iVar58) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*plVar61,iVar58 << 2);
        }
        local_718._0_8_ = lVar24;
        *plVar61 = 0;
        *puVar26 = 0x80000000;
        local_5b0 = local_5b0 + -1;
        if ((param_5 < iVar22) || (iVar58 = iVar22, iVar23 == -1)) {
          fVar81 = 3.40282e+38;
          fVar82 = 3.40282e+38;
          fVar84 = 3.40282e+38;
          fVar87 = 3.40282e+38;
          auVar73._8_4_ = 0xff7fffee;
          auVar73._0_8_ = 0xff7fffeeff7fffee;
          auVar73._12_4_ = 0xff7fffee;
          if (iVar22 < 1) {
            auVar91._8_4_ = 0xff7fffee;
            auVar91._0_8_ = 0xff7fffeeff7fffee;
            auVar91._12_4_ = 0xff7fffee;
          }
          else {
            lVar24 = *param_1;
            puVar27 = puVar42;
            iVar58 = iVar22;
            do {
              lVar44 = (ulong)*puVar27 * 0x30;
              if (*(float *)(lVar24 + lVar44) <= fVar81) {
                fVar81 = *(float *)(lVar24 + lVar44);
              }
              fVar93 = *(float *)(lVar24 + 4 + lVar44);
              if (fVar93 <= fVar82) {
                fVar82 = fVar93;
              }
              fVar93 = *(float *)(lVar24 + 8 + lVar44);
              if (fVar93 <= fVar84) {
                fVar84 = fVar93;
              }
              fVar93 = *(float *)(lVar24 + 0xc + lVar44);
              if (fVar93 <= fVar87) {
                fVar87 = fVar93;
              }
              fVar93 = *(float *)(lVar24 + 0x10 + lVar44);
              fVar74 = auVar73._0_4_;
              if (auVar73._0_4_ <= fVar93) {
                fVar74 = fVar93;
              }
              fVar93 = *(float *)(lVar24 + 0x14 + lVar44);
              fVar80 = auVar73._4_4_;
              if (auVar73._4_4_ <= fVar93) {
                fVar80 = fVar93;
              }
              auVar70._8_8_ = auVar73._8_8_;
              auVar70._0_8_ = auVar70._8_8_;
              fVar93 = *(float *)(lVar24 + 0x18 + lVar44);
              if (auVar73._8_4_ <= fVar93) {
                auVar71._4_12_ = auVar70._4_12_;
                auVar71._0_4_ = fVar93;
                auVar70._8_8_ = auVar71._0_8_;
              }
              fVar93 = *(float *)(lVar24 + 0x1c + lVar44);
              fVar88 = auVar73._12_4_;
              if (auVar73._12_4_ <= fVar93) {
                fVar88 = fVar93;
              }
              uVar65 = (undefined4)auVar70._8_8_;
              auVar92._4_4_ = uVar65;
              auVar92._0_4_ = fVar74;
              auVar92._8_4_ = uVar65;
              auVar92._12_4_ = fVar88;
              auVar91._8_8_ = auVar92._8_8_;
              auVar91._0_8_ = CONCAT44(fVar80,fVar74);
              puVar27 = puVar27 + 1;
              iVar58 = iVar58 + -1;
              auVar73._8_4_ = uVar65;
              auVar73._0_8_ = auVar91._0_8_;
              auVar73._12_4_ = fVar88;
            } while (iVar58 != 0);
          }
          fVar80 = auVar91._0_4_ - fVar81;
          fVar74 = auVar91._4_4_ - fVar82;
          fVar88 = 0.0;
          fVar93 = 0.0;
          if ((fVar80 != 0.0) || (NAN(fVar80))) {
            fVar93 = 1.0 / fVar80;
          }
          fVar80 = auVar91._8_4_ - fVar84;
          if ((fVar74 != 0.0) || (NAN(fVar74))) {
            fVar88 = 1.0 / fVar74;
          }
          local_7f8 = 0.0;
          if ((fVar80 != 0.0) || (NAN(fVar80))) {
            local_7f8 = 1.0 / fVar80;
          }
          uVar50 = *(uint *)(param_1 + 2);
          if (uVar50 == 0) {
            iVar58 = FUN_100752980(param_1,1);
            local_718 = auVar91;
            if (iVar58 == 0) {
              uVar50 = *(uint *)(param_1 + 2);
              goto LAB_1007547ab;
            }
LAB_10075512e:
            bVar16 = true;
          }
          else {
LAB_1007547ab:
            lVar24 = *param_1;
            *(undefined4 *)(param_1 + 2) = *(undefined4 *)(lVar24 + (long)(int)uVar50 * 0x30);
            lVar44 = (ulong)uVar50 * 0x30;
            pfVar29 = (float *)(lVar24 + lVar44);
            *pfVar29 = fVar81;
            pfVar29[1] = fVar82;
            pfVar29[2] = fVar84;
            pfVar29[3] = fVar87;
            *(undefined1 (*) [16])(lVar24 + 0x10 + lVar44) = auVar91;
            *(uint *)(*param_1 + 0x20 + lVar44) = uVar40;
            uVar45 = (ulong)uVar50;
            if (iVar23 != -1) {
              *(uint *)((ulong)uVar40 * 0x30 + *param_1 + 0x24 + (long)iVar23 * 4) = uVar50;
              uVar45 = uVar34;
            }
            uVar34 = uVar45;
            iVar58 = local_5b0 + 2;
            iVar23 = local_5b0;
            if ((int)(uStack_5ac & 0x3fffffff) < iVar58) {
              iVar23 = (uStack_5ac & 0x3fffffff) * 2;
              if (iVar23 < iVar58) {
                iVar23 = iVar58;
              }
              iVar23 = FUN_1007fb270(&DAT_103b87f60,&local_5b8,iVar23,0x18);
              if (iVar23 != 0) {
LAB_100755142:
                bVar16 = true;
                goto LAB_10075514e;
              }
              iVar23 = local_5b0;
            }
            plVar6 = local_5b8;
            local_5b0 = iVar23 + 2;
            lVar44 = (long)iVar23;
            lVar24 = lVar44 * 0x18;
            local_5b8[lVar44 * 3] = 0;
            *(undefined4 *)(local_5b8 + lVar44 * 3 + 1) = 0;
            *(undefined4 *)((long)local_5b8 + lVar24 + 0xc) = 0x80000000;
            *(undefined4 *)(local_5b8 + lVar44 * 3 + 2) = 0;
            *(undefined4 *)((long)local_5b8 + lVar24 + 0x14) = 0xffffffff;
            local_5b8[lVar44 * 3 + 3] = 0;
            local_5b8[lVar44 * 3 + 4] = -0x8000000000000000;
            local_5b8[lVar44 * 3 + 5] = -0x100000000;
            plVar61 = local_5b8 + lVar44 * 3;
            *(uint *)(local_5b8 + lVar44 * 3 + 2) = uVar50;
            *(undefined4 *)((long)local_5b8 + lVar24 + 0x14) = 0;
            *(uint *)(local_5b8 + lVar44 * 3 + 5) = uVar50;
            *(undefined4 *)((long)local_5b8 + lVar44 * 0x18 + 0x2c) = 1;
            uVar40 = *(uint *)((long)local_5b8 + lVar24 + 0xc) & 0x3fffffff;
            if ((int)uVar40 < iVar22) {
              iVar23 = uVar40 * 2;
              if (iVar23 < iVar22) {
                iVar23 = iVar22;
              }
              iVar23 = FUN_1007fb270(&DAT_103b87f60,plVar61,iVar23,4);
              if (iVar23 != 0) goto LAB_10075512e;
            }
            lVar39 = lVar44 + 1;
            plVar49 = plVar6 + lVar44 * 3 + 3;
            uVar40 = *(uint *)((long)plVar6 + lVar39 * 0x18 + 0xc) & 0x3fffffff;
            if ((int)uVar40 < iVar22) {
              iVar23 = uVar40 * 2;
              if (iVar23 < iVar22) {
                iVar23 = iVar22;
              }
              iVar23 = FUN_1007fb270(&DAT_103b87f60,plVar49,iVar23,4);
              if (iVar23 != 0) goto LAB_10075512e;
            }
            lVar46 = 0x30;
            iVar23 = param_4;
            if (0 < param_4) {
              do {
                *(undefined4 *)(local_468 + -0x28 + lVar46) = 0;
                puVar47 = (undefined8 *)(local_468 + -0x20 + lVar46);
                *puVar47 = 0x7f7fffee7f7fffee;
                puVar47[1] = 0x7f7fffee7f7fffee;
                puVar27 = (uint *)(local_468 + -0x20 + lVar46);
                uVar40 = puVar27[1];
                uVar50 = puVar27[2];
                uVar57 = puVar27[3];
                puVar7 = (uint *)(local_468 + -0x10 + lVar46);
                *puVar7 = *puVar27 ^ 0x80000000;
                puVar7[1] = uVar40 ^ 0x80000000;
                puVar7[2] = uVar50 ^ 0x80000000;
                puVar7[3] = uVar57 ^ 0x80000000;
                *(undefined4 *)(local_468 + lVar46) = 0;
                *(undefined4 *)(local_458 + -0x28 + lVar46) = 0;
                puVar47 = (undefined8 *)(local_458 + -0x20 + lVar46);
                *puVar47 = 0x7f7fffee7f7fffee;
                puVar47[1] = 0x7f7fffee7f7fffee;
                puVar27 = (uint *)(local_458 + -0x20 + lVar46);
                uVar40 = puVar27[1];
                uVar50 = puVar27[2];
                uVar57 = puVar27[3];
                puVar7 = (uint *)(local_458 + -0x10 + lVar46);
                *puVar7 = *puVar27 ^ 0x80000000;
                puVar7[1] = uVar40 ^ 0x80000000;
                puVar7[2] = uVar50 ^ 0x80000000;
                puVar7[3] = uVar57 ^ 0x80000000;
                *(undefined4 *)(local_458 + lVar46) = 0;
                *(undefined4 *)(local_448 + -0x28 + lVar46) = 0;
                puVar47 = (undefined8 *)(local_448 + -0x20 + lVar46);
                *puVar47 = 0x7f7fffee7f7fffee;
                puVar47[1] = 0x7f7fffee7f7fffee;
                puVar27 = (uint *)(local_448 + -0x20 + lVar46);
                uVar40 = puVar27[1];
                uVar50 = puVar27[2];
                uVar57 = puVar27[3];
                puVar7 = (uint *)(local_448 + -0x10 + lVar46);
                *puVar7 = *puVar27 ^ 0x80000000;
                puVar7[1] = uVar40 ^ 0x80000000;
                puVar7[2] = uVar50 ^ 0x80000000;
                puVar7[3] = uVar57 ^ 0x80000000;
                *(undefined4 *)(local_448 + lVar46) = 0;
                lVar46 = lVar46 + 0x40;
                iVar23 = iVar23 + -1;
              } while (iVar23 != 0);
            }
            puVar27 = (uint *)((long)plVar6 + lVar24 + 0xc);
            puVar7 = (uint *)((long)plVar6 + lVar39 * 0x18 + 0xc);
            local_6e8 = 0;
            uStack_6e0 = 0;
            uStack_940 = auVar79._8_8_;
            local_6f8 = auVar79._0_8_;
            uStack_6f0 = uStack_940;
            lVar24 = 0;
            fVar74 = 0.0;
            if (iVar22 < 1) {
              fVar66 = 0.0;
              fVar80 = fVar63;
            }
            else {
              local_758._0_4_ = fVar63;
              fVar98 = 0.0;
              local_728._0_4_ = 0.0;
              local_8e8 = fVar63;
              fVar90 = fVar63;
              fVar94 = 0.0;
              fVar89 = fVar63;
              do {
                pfVar29 = (float *)(*param_1 + (ulong)puVar42[lVar24] * 0x30);
                local_788 = *pfVar29;
                fStack_784 = pfVar29[1];
                auVar70._8_8_ = *(undefined8 *)pfVar29;
                fVar13 = pfVar29[2];
                fVar83 = pfVar29[3];
                pauVar1 = (undefined1 (*) [16])(*param_1 + 0x10 + (ulong)puVar42[lVar24] * 0x30);
                local_718 = *pauVar1;
                fVar66 = (local_788 + *(float *)*pauVar1) * 0.5;
                fVar85 = (fStack_784 + *(float *)(*pauVar1 + 4)) * 0.5;
                fVar80 = (fVar66 - fVar81) * fVar93 * fVar63 + 0.5;
                if (fVar80 <= 0.0) {
                  fVar80 = 0.0;
                }
                if (fVar64 <= fVar80) {
                  fVar80 = fVar64;
                }
                uVar50 = 0;
                iVar23 = ((uint)fVar80 >> 0x17 & 0xff) - 0x7f;
                uVar40 = 0;
                if (-1 < iVar23) {
                  uVar40 = (uint)fVar80 & 0x7fffff | 0x800000;
                  cVar19 = (char)((uint)fVar80 >> 0x17);
                  if (iVar23 < 0x18) {
                    uVar40 = uVar40 >> (0x96U - cVar19 & 0x1f);
                  }
                  else {
                    uVar40 = uVar40 << (cVar19 + 0x6aU & 0x1f);
                  }
                  uVar40 = uVar40 * ((((uint)fVar80 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
                           (uint)fVar80 & 0x80000000;
                }
                auVar77._4_4_ = fVar66;
                auVar77._0_4_ = fVar85;
                auVar77._8_4_ = fVar66;
                auVar77._12_4_ = fVar66;
                auVar78._4_12_ = auVar77._4_12_;
                fVar85 = (fVar85 - fVar82) * fVar88 * fVar63 + 0.5;
                if (fVar85 <= 0.0) {
                  fVar85 = 0.0;
                }
                if (fVar64 <= fVar85) {
                  fVar85 = fVar64;
                }
                auVar78._0_4_ = fVar85;
                iVar23 = ((uint)fVar85 >> 0x17 & 0xff) - 0x7f;
                if (-1 < iVar23) {
                  uVar50 = (uint)fVar85 & 0x7fffff | 0x800000;
                  cVar19 = (char)((uint)fVar85 >> 0x17);
                  if (iVar23 < 0x18) {
                    uVar50 = uVar50 >> (0x96U - cVar19 & 0x1f);
                  }
                  else {
                    uVar50 = uVar50 << (cVar19 + 0x6aU & 0x1f);
                  }
                  uVar50 = uVar50 * ((((uint)fVar85 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
                           (uint)fVar85 & 0x80000000;
                }
                fVar75 = ((fVar13 + *(float *)(*pauVar1 + 8)) * 0.5 - fVar84) * local_7f8 * fVar63 +
                         0.5;
                if (fVar75 <= 0.0) {
                  fVar75 = 0.0;
                }
                if (fVar64 <= fVar75) {
                  fVar75 = fVar64;
                }
                local_708 = CONCAT44(uVar50,uVar40);
                uVar57 = 0;
                iVar23 = ((uint)fVar75 >> 0x17 & 0xff) - 0x7f;
                uVar50 = 0;
                if (-1 < iVar23) {
                  uVar50 = (uint)fVar75 & 0x7fffff | 0x800000;
                  cVar19 = (char)((uint)fVar75 >> 0x17);
                  if (iVar23 < 0x18) {
                    uVar50 = uVar50 >> (0x96U - cVar19 & 0x1f);
                  }
                  else {
                    uVar50 = uVar50 << (cVar19 + 0x6aU & 0x1f);
                  }
                  uVar50 = uVar50 * ((((uint)fVar75 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
                           (uint)fVar75 & 0x80000000;
                }
                fVar86 = ((fVar83 + *(float *)(*pauVar1 + 0xc)) * 0.5 - fVar87) * fVar63 * 0.0 + 0.5
                ;
                if (fVar86 <= 0.0) {
                  fVar86 = 0.0;
                }
                if (fVar64 <= fVar86) {
                  fVar86 = fVar64;
                }
                iVar23 = ((uint)fVar86 >> 0x17 & 0xff) - 0x7f;
                if (-1 < iVar23) {
                  uVar57 = (uint)fVar86 & 0x7fffff | 0x800000;
                  cVar19 = (char)((uint)fVar86 >> 0x17);
                  if (iVar23 < 0x18) {
                    uVar57 = uVar57 >> (0x96U - cVar19 & 0x1f);
                  }
                  else {
                    uVar57 = uVar57 << (cVar19 + 0x6aU & 0x1f);
                  }
                  uVar57 = uVar57 * ((((uint)fVar86 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
                           (uint)fVar86 & 0x80000000;
                }
                fVar66 = fVar80;
                if (fVar80 <= fVar94) {
                  fVar66 = fVar94;
                }
                auVar72 = auVar78;
                if (fVar85 <= (float)local_728._0_4_) {
                  auVar72._4_12_ = auVar78._4_12_;
                  auVar72._0_4_ = local_728._0_4_;
                }
                fVar94 = fVar75;
                if (fVar75 <= fVar98) {
                  fVar94 = fVar98;
                }
                fVar98 = fVar94;
                fVar94 = fVar86;
                if (fVar86 <= fVar74) {
                  fVar94 = fVar74;
                }
                fVar74 = fVar94;
                if (fVar90 <= fVar80) {
                  fVar80 = fVar90;
                }
                if (local_8e8 <= fVar85) {
                  auVar78._0_4_ = local_8e8;
                }
                if (fVar89 <= fVar75) {
                  fVar75 = fVar89;
                }
                fVar89 = fVar75;
                if ((float)local_758._0_4_ <= fVar86) {
                  fVar86 = (float)local_758._0_4_;
                }
                uStack_700 = CONCAT44(uVar57,uVar50);
                lVar46 = 1;
                plVar31 = &local_468;
                while( true ) {
                  lVar62 = *plVar31;
                  lVar28 = (long)(int)uVar40 * 0x40;
                  auVar17._4_4_ = fStack_784;
                  auVar17._0_4_ = local_788;
                  auVar17._8_4_ = fVar13;
                  auVar17._12_4_ = fVar83;
                  auVar73 = minps(*(undefined1 (*) [16])(lVar62 + 0x10 + lVar28),auVar17);
                  *(undefined1 (*) [16])(lVar62 + 0x10 + lVar28) = auVar73;
                  auVar73 = maxps(*(undefined1 (*) [16])(lVar62 + 0x20 + lVar28),local_718);
                  *(undefined1 (*) [16])(lVar62 + 0x20 + lVar28) = auVar73;
                  piVar8 = (int *)(lVar62 + 8 + lVar28);
                  iVar58 = *(int *)(lVar62 + 8 + lVar28);
                  iVar23 = iVar58 + 1;
                  uVar40 = *(uint *)(lVar62 + 0xc + lVar28) & 0x3fffffff;
                  local_728._0_4_ = auVar72._0_4_;
                  local_8e8 = auVar78._0_4_;
                  local_728 = auVar72;
                  if ((int)uVar40 < iVar23) {
                    local_758._0_8_ = lVar46;
                    iVar58 = uVar40 * 2;
                    if (iVar58 < iVar23) {
                      iVar58 = iVar23;
                    }
                    iVar23 = FUN_1007fb270(&DAT_103b87f60,(long *)(lVar62 + lVar28),iVar58,4);
                    if (iVar23 != 0) {
                      local_6e8 = CONCAT44(local_728._0_4_,fVar66);
                      uStack_6e0 = CONCAT44(fVar74,fVar98);
                      local_6f8 = CONCAT44(local_8e8,fVar80);
                      uStack_6f0 = CONCAT44(fVar86,fVar89);
                      goto LAB_10075512e;
                    }
                    iVar58 = *piVar8;
                    local_788 = (float)auVar70._8_8_;
                    fStack_784 = (float)((ulong)auVar70._8_8_ >> 0x20);
                  }
                  *(uint *)(*(long *)(lVar62 + lVar28) + (long)iVar58 * 4) = puVar42[lVar24];
                  *piVar8 = *piVar8 + 1;
                  if (2 < (int)lVar46) break;
                  uVar40 = *(uint *)((long)&local_708 + lVar46 * 4);
                  plVar31 = plVar31 + 2;
                  lVar46 = lVar46 + 1;
                }
                lVar24 = lVar24 + 1;
                local_758._0_4_ = fVar86;
                fVar90 = fVar80;
                fVar94 = fVar66;
              } while ((int)lVar24 < iVar22);
              local_6e8 = CONCAT44(local_728._0_4_,fVar66);
              uStack_6e0 = CONCAT44(fVar74,fVar98);
              local_6f8 = CONCAT44(local_8e8,fVar80);
              uStack_6f0 = CONCAT44(fVar86,fVar89);
            }
            fVar81 = 3.40282e+38;
            uVar48 = 0;
            uVar56 = 0xffffffff;
            uVar45 = 0;
            while( true ) {
              uVar40 = (uint)fVar80;
              iVar22 = (int)fVar66;
              if ((int)uVar40 <= iVar22) {
                local_728._0_4_ = fVar81;
                lVar24 = local_488[uVar45 * 2 + 4];
                pfVar29 = (float *)(lVar24 + 0x30 + (long)iVar22 * 0x40);
                iVar23 = uVar40 - 1;
                pfVar51 = (float *)(lVar24 + 0x30 + (long)(int)uVar40 * 0x40);
                iVar53 = 0;
                iVar58 = 0;
                auVar68._8_4_ = 0x7f7fffee;
                auVar68._0_8_ = 0x7f7fffee7f7fffee;
                auVar68._12_4_ = 0x7f7fffee;
                auVar76._8_4_ = 0x7f7fffee;
                auVar76._0_8_ = 0x7f7fffee7f7fffee;
                auVar76._12_4_ = 0x7f7fffee;
                fVar82 = 3.40282e+38;
                auVar99._8_4_ = fStack_7c0;
                auVar99._0_8_ = auVar67._8_8_;
                auVar99._12_4_ = uStack_7bc;
                fVar84 = fStack_7c0;
                fVar87 = local_7a8;
                fVar93 = local_7c8;
                auVar95 = auVar67;
                auVar96 = auVar68;
                fVar74 = fStack_7c4;
                fVar80 = local_7a8;
                fVar88 = fStack_7c4;
                do {
                  if (pfVar51[-8] <= fVar87) {
                    fVar87 = pfVar51[-8];
                  }
                  local_718._0_4_ = fVar87;
                  if (pfVar51[-7] <= auVar96._0_4_) {
                    auVar96._0_4_ = pfVar51[-7];
                  }
                  if (pfVar51[-6] <= fVar82) {
                    fVar82 = pfVar51[-6];
                  }
                  if (fVar93 <= pfVar51[-4]) {
                    fVar93 = pfVar51[-4];
                  }
                  if (fVar74 <= pfVar51[-3]) {
                    fVar74 = pfVar51[-3];
                  }
                  if (auVar99._0_4_ <= pfVar51[-2]) {
                    auVar99._0_4_ = pfVar51[-2];
                  }
                  if (pfVar29[-8] <= fVar80) {
                    fVar80 = pfVar29[-8];
                  }
                  if (pfVar29[-7] <= auVar68._0_4_) {
                    auVar68._0_4_ = pfVar29[-7];
                  }
                  if (pfVar29[-6] <= auVar76._0_4_) {
                    auVar76._0_4_ = pfVar29[-6];
                  }
                  if (auVar95._0_4_ <= pfVar29[-4]) {
                    auVar95._0_4_ = pfVar29[-4];
                  }
                  if (fVar88 <= pfVar29[-3]) {
                    fVar88 = pfVar29[-3];
                  }
                  if (fVar84 <= pfVar29[-2]) {
                    fVar84 = pfVar29[-2];
                  }
                  iVar58 = iVar58 + (int)pfVar51[-10];
                  iVar53 = iVar53 + (int)pfVar29[-10];
                  fVar66 = fVar74 - auVar96._0_4_;
                  fVar89 = auVar99._0_4_ - fVar82;
                  *pfVar51 = (fVar89 * (fVar93 - fVar87) +
                             fVar66 * fVar89 + (fVar93 - fVar87) * fVar66) * (float)iVar58 +
                             *pfVar51;
                  fVar66 = auVar95._0_4_ - fVar80;
                  fVar89 = fVar88 - auVar68._0_4_;
                  fVar90 = fVar84 - auVar76._0_4_;
                  *pfVar29 = (fVar90 * fVar66 + fVar89 * fVar90 + fVar66 * fVar89) * (float)iVar53 +
                             *pfVar29;
                  pfVar29 = pfVar29 + -0x10;
                  iVar23 = iVar23 + 1;
                  pfVar51 = pfVar51 + 0x10;
                } while (iVar23 < iVar22);
                if ((int)uVar40 <= iVar22) {
                  pfVar29 = (float *)(lVar24 + 0x30 + (long)(int)uVar40 * 0x40);
                  do {
                    if (pfVar29[-10] != 0.0) {
                      if (*pfVar29 < fVar81) {
                        uVar56 = (ulong)uVar40;
                        uVar48 = uVar45 & 0xffffffff;
                        fVar81 = *pfVar29;
                      }
                    }
                    pfVar29 = pfVar29 + 0x10;
                    bVar16 = (int)uVar40 < iVar22;
                    uVar40 = uVar40 + 1;
                  } while (bVar16);
                }
              }
              if (uVar45 + 1 == 3) break;
              fVar80 = *(float *)(local_6c8 + uVar45 * 4 + -0x2c);
              fVar66 = *(float *)(local_6c8 + uVar45 * 4 + -0x1c);
              uVar45 = uVar45 + 1;
            }
            lVar24 = (long)(int)uVar48;
            plVar31 = local_488 + lVar24 * 2 + 4;
            local_718._0_8_ = plVar31;
            iVar22 = (int)uVar56;
            if (0 < iVar22) {
              lVar46 = 0;
              iVar23 = (int)plVar6[lVar44 * 3 + 1];
              do {
                uVar45 = *(ulong *)(*plVar31 + lVar46 * 0x40);
                iVar58 = *(int *)(*plVar31 + 8 + lVar46 * 0x40);
                iVar53 = iVar23 + iVar58;
                uVar40 = *puVar27 & 0x3fffffff;
                if ((int)uVar40 < iVar53) {
                  iVar23 = uVar40 * 2;
                  if (iVar23 < iVar53) {
                    iVar23 = iVar53;
                  }
                  local_728._0_8_ = uVar56;
                  FUN_1007fb270(&DAT_103b87f60,plVar61,iVar23,4);
                  iVar23 = (int)plVar6[lVar44 * 3 + 1];
                }
                if (0 < iVar58) {
                  lVar62 = *plVar61;
                  uVar43 = (ulong)(iVar58 - 1);
                  uVar60 = uVar43 + 1 & 0x1fffffff8;
                  lVar28 = (long)iVar23;
                  uVar48 = 0;
                  if ((uVar60 != 0) &&
                     ((uVar45 + uVar43 * 4 < (ulong)(lVar62 + lVar28 * 4) ||
                      (uVar48 = 0, lVar62 + (uVar43 + lVar28) * 4 < uVar45)))) {
                    lVar52 = lVar62 + 0x10 + lVar28 * 4;
                    uVar48 = 0;
                    do {
                      auVar73 = *(undefined1 (*) [16])(uVar45 + 0x10 + uVar48 * 4);
                      *(undefined1 (*) [16])(lVar52 + -0x10 + uVar48 * 4) =
                           *(undefined1 (*) [16])(uVar45 + uVar48 * 4);
                      *(undefined1 (*) [16])(lVar52 + uVar48 * 4) = auVar73;
                      uVar48 = uVar48 + 8;
                    } while (uVar60 != uVar48);
                    uVar48 = uVar60;
                  }
                  if (uVar43 + 1 != uVar48) {
                    iVar58 = iVar58 - (int)uVar48;
                    puVar26 = (undefined4 *)(lVar62 + (lVar28 + uVar48) * 4);
                    puVar35 = (undefined4 *)(uVar45 + uVar48 * 4);
                    do {
                      *puVar26 = *puVar35;
                      puVar26 = puVar26 + 1;
                      puVar35 = puVar35 + 1;
                      iVar58 = iVar58 + -1;
                    } while (iVar58 != 0);
                  }
                }
                *(int *)(plVar6 + lVar44 * 3 + 1) = iVar53;
                lVar46 = lVar46 + 1;
                iVar23 = iVar53;
              } while ((int)lVar46 != iVar22);
            }
            if (iVar22 + 1 < param_4) {
              lVar46 = (long)(iVar22 + 1);
              iVar58 = (int)plVar6[lVar39 * 3 + 1];
              do {
                uVar45 = *(ulong *)(*plVar31 + lVar46 * 0x40);
                iVar53 = *(int *)(*plVar31 + 8 + lVar46 * 0x40);
                iVar23 = iVar58 + iVar53;
                uVar40 = *puVar7 & 0x3fffffff;
                if ((int)uVar40 < iVar23) {
                  iVar58 = uVar40 * 2;
                  if (iVar58 < iVar23) {
                    iVar58 = iVar23;
                  }
                  local_728._0_8_ = uVar56;
                  FUN_1007fb270(&DAT_103b87f60,plVar49,iVar58,4);
                  iVar58 = (int)plVar6[lVar39 * 3 + 1];
                }
                if (0 < iVar53) {
                  lVar62 = *plVar49;
                  uVar43 = (ulong)(iVar53 - 1);
                  uVar60 = uVar43 + 1 & 0x1fffffff8;
                  lVar28 = (long)iVar58;
                  uVar48 = 0;
                  if ((uVar60 != 0) &&
                     ((uVar45 + uVar43 * 4 < (ulong)(lVar62 + lVar28 * 4) ||
                      (uVar48 = 0, lVar62 + (uVar43 + lVar28) * 4 < uVar45)))) {
                    lVar52 = lVar62 + 0x10 + lVar28 * 4;
                    uVar48 = 0;
                    do {
                      auVar73 = *(undefined1 (*) [16])(uVar45 + 0x10 + uVar48 * 4);
                      *(undefined1 (*) [16])(lVar52 + -0x10 + uVar48 * 4) =
                           *(undefined1 (*) [16])(uVar45 + uVar48 * 4);
                      *(undefined1 (*) [16])(lVar52 + uVar48 * 4) = auVar73;
                      uVar48 = uVar48 + 8;
                    } while (uVar60 != uVar48);
                    uVar48 = uVar60;
                  }
                  if (uVar43 + 1 != uVar48) {
                    iVar53 = iVar53 - (int)uVar48;
                    puVar26 = (undefined4 *)(lVar62 + (lVar28 + uVar48) * 4);
                    puVar35 = (undefined4 *)(uVar45 + uVar48 * 4);
                    do {
                      *puVar26 = *puVar35;
                      puVar26 = puVar26 + 1;
                      puVar35 = puVar35 + 1;
                      iVar53 = iVar53 + -1;
                    } while (iVar53 != 0);
                  }
                }
                *(int *)(plVar6 + lVar39 * 3 + 1) = iVar23;
                lVar46 = lVar46 + 1;
                iVar58 = iVar23;
              } while ((int)lVar46 != param_4);
            }
            else {
              iVar23 = (int)plVar6[lVar39 * 3 + 1];
            }
            iVar58 = (int)plVar6[lVar44 * 3 + 1];
            if ((iVar23 == 0 || iVar58 == 0) && (iVar23 != 0 || iVar58 != 0)) {
              lVar44 = lVar44 + (ulong)(iVar23 == 0);
              plVar61 = plVar6 + lVar44 * 3;
              uVar45 = *(ulong *)(*plVar31 + (long)iVar22 * 0x40);
              iVar23 = *(int *)(*plVar31 + 8 + (long)iVar22 * 0x40);
              iVar58 = (int)plVar6[lVar44 * 3 + 1];
              iVar22 = iVar58 + iVar23;
              uVar40 = *(uint *)((long)plVar6 + lVar44 * 0x18 + 0xc) & 0x3fffffff;
              if ((int)uVar40 < iVar22) {
                iVar58 = uVar40 * 2;
                if (iVar58 < iVar22) {
                  iVar58 = iVar22;
                }
                local_718._0_8_ = plVar61;
                FUN_1007fb270(&DAT_103b87f60,plVar61,iVar58,4);
                iVar58 = (int)plVar6[lVar44 * 3 + 1];
              }
              if (0 < iVar23) {
                lVar24 = *plVar61;
                uVar60 = (ulong)(iVar23 - 1);
                uVar56 = uVar60 + 1 & 0x1fffffff8;
                lVar39 = (long)iVar58;
                uVar48 = 0;
                if ((uVar56 != 0) &&
                   ((uVar45 + uVar60 * 4 < (ulong)(lVar24 + lVar39 * 4) ||
                    (uVar48 = 0, lVar24 + (uVar60 + lVar39) * 4 < uVar45)))) {
                  lVar46 = lVar24 + 0x10 + lVar39 * 4;
                  uVar48 = 0;
                  do {
                    auVar73 = *(undefined1 (*) [16])(uVar45 + 0x10 + uVar48 * 4);
                    *(undefined1 (*) [16])(lVar46 + -0x10 + uVar48 * 4) =
                         *(undefined1 (*) [16])(uVar45 + uVar48 * 4);
                    *(undefined1 (*) [16])(lVar46 + uVar48 * 4) = auVar73;
                    uVar48 = uVar48 + 8;
                  } while (uVar56 != uVar48);
                  uVar48 = uVar56;
                }
                if (uVar60 + 1 != uVar48) {
                  iVar23 = iVar23 - (int)uVar48;
                  puVar26 = (undefined4 *)(lVar24 + (lVar39 + uVar48) * 4);
                  puVar35 = (undefined4 *)(uVar45 + uVar48 * 4);
                  do {
                    *puVar26 = *puVar35;
                    puVar26 = puVar26 + 1;
                    puVar35 = puVar35 + 1;
                    iVar23 = iVar23 + -1;
                  } while (iVar23 != 0);
                }
              }
              *(int *)(plVar6 + lVar44 * 3 + 1) = iVar22;
              bVar16 = false;
            }
            else {
              plVar5 = plVar6 + lVar44 * 3 + 1;
              local_728._0_8_ = plVar5;
              puVar42 = *(uint **)(*plVar31 + (long)iVar22 * 0x40);
              iVar22 = *(int *)(*plVar31 + 8 + (long)iVar22 * 0x40);
              if (1 < iVar22) {
                local_238[0] = puVar42;
                auVar21._8_8_ = 0;
                auVar21._0_8_ = local_718._8_8_;
                local_718 = auVar21 << 0x40;
                local_438[0] = puVar42 + (iVar22 + -1);
                lVar44 = 0;
                puVar59 = puVar42 + (iVar22 + -1);
                puVar38 = puVar42;
LAB_100753d86:
                do {
                  puVar41 = puVar59;
                  do {
                    puVar59 = puVar41;
                    uVar40 = puVar38[(long)puVar59 - (long)puVar38 >> 3];
                    puVar37 = puVar38;
                    puVar41 = puVar59;
                    do {
                      lVar46 = *param_1;
                      pfVar29 = (float *)(lVar46 + (ulong)uVar40 * 0x30);
                      pfVar51 = (float *)(lVar46 + 0x10 + (ulong)uVar40 * 0x30);
                      auVar69._0_4_ = (*pfVar29 + *pfVar51) * 0.5;
                      auVar69._4_4_ = (pfVar29[1] + pfVar51[1]) * 0.5;
                      auVar69._8_4_ = (pfVar29[2] + pfVar51[2]) * 0.5;
                      auVar69._12_4_ = (pfVar29[3] + pfVar51[3]) * 0.5;
                      do {
                        puVar36 = puVar37;
                        pfVar29 = (float *)(lVar46 + (ulong)*puVar36 * 0x30);
                        pfVar51 = (float *)(lVar46 + 0x10 + (ulong)*puVar36 * 0x30);
                        local_6c8._4_4_ = (pfVar29[1] + pfVar51[1]) * 0.5;
                        local_6c8._0_4_ = (*pfVar29 + *pfVar51) * 0.5;
                        uStack_6c0._0_4_ = (uint)((pfVar29[2] + pfVar51[2]) * 0.5);
                        uStack_6c0._4_4_ = (int)((pfVar29[3] + pfVar51[3]) * 0.5);
                        _local_5a8 = auVar69;
                        puVar37 = puVar36 + 1;
                      } while (*(float *)(local_6c8 + lVar24 * 4) <=
                               *(float *)(local_5a8 + lVar24 * 4) &&
                               *(float *)(local_5a8 + lVar24 * 4) !=
                               *(float *)(local_6c8 + lVar24 * 4));
                      puVar55 = puVar41 + 1;
                      do {
                        puVar41 = puVar55;
                        puVar55 = puVar41 + -1;
                        pfVar29 = (float *)(lVar46 + (ulong)puVar41[-1] * 0x30);
                        pfVar51 = (float *)(lVar46 + 0x10 + (ulong)puVar41[-1] * 0x30);
                        _local_6c8 = auVar69;
                        local_5a8._4_4_ = (pfVar29[1] + pfVar51[1]) * 0.5;
                        local_5a8._0_4_ = (*pfVar29 + *pfVar51) * 0.5;
                        fStack_5a0 = (pfVar29[2] + pfVar51[2]) * 0.5;
                        fStack_59c = (pfVar29[3] + pfVar51[3]) * 0.5;
                      } while (*(float *)(local_6c8 + lVar24 * 4) <=
                               *(float *)(local_5a8 + lVar24 * 4) &&
                               *(float *)(local_5a8 + lVar24 * 4) !=
                               *(float *)(local_6c8 + lVar24 * 4));
                      if (puVar55 < puVar36) {
                        puVar37 = puVar36;
                        puVar41 = puVar55;
                      }
                      else {
                        puVar41 = puVar41 + -2;
                        if (puVar36 != puVar55) {
                          uVar50 = *puVar55;
                          *puVar55 = *puVar36;
                          *puVar36 = uVar50;
                        }
                      }
                    } while (puVar37 <= puVar41);
                    if (puVar41 <= puVar38) {
                      puVar38 = puVar37;
                      if (puVar37 < puVar59) goto LAB_100753d86;
                      if (0 < (int)lVar44) {
                        lVar44 = (lVar44 << 0x20) + -0x100000000 >> 0x20;
                        puVar38 = local_238[lVar44];
                        puVar59 = local_438[lVar44];
                        goto LAB_100753d86;
                      }
                      iVar58 = (int)*plVar5;
                      goto LAB_100753f26;
                    }
                  } while (puVar59 <= puVar37);
                  if ((long)puVar41 - (long)puVar38 < (long)puVar59 - (long)puVar37) {
                    local_238[lVar44] = puVar37;
                    local_438[lVar44] = puVar59;
                    lVar44 = lVar44 + 1;
                    puVar59 = puVar41;
                  }
                  else {
                    local_238[lVar44] = puVar38;
                    local_438[lVar44] = puVar41;
                    lVar44 = lVar44 + 1;
                    puVar38 = puVar37;
                  }
                } while( true );
              }
LAB_100753f26:
              iVar23 = iVar22 >> 1;
              iVar53 = iVar58 + iVar23;
              uVar40 = *puVar27 & 0x3fffffff;
              if ((int)uVar40 < iVar53) {
                iVar58 = uVar40 * 2;
                if (iVar58 < iVar53) {
                  iVar58 = iVar53;
                }
                FUN_1007fb270(&DAT_103b87f60,plVar61,iVar58,4);
                iVar58 = (int)*plVar5;
              }
              if (0 < iVar23) {
                lVar24 = *plVar61;
                uVar56 = (ulong)(iVar23 - 1);
                uVar48 = uVar56 + 1 & 0x1fffffff8;
                lVar44 = (long)iVar58;
                uVar45 = 0;
                if ((uVar48 != 0) &&
                   ((puVar42 + uVar56 < (uint *)(lVar24 + lVar44 * 4) ||
                    (uVar45 = 0, (uint *)(lVar24 + (uVar56 + lVar44) * 4) < puVar42)))) {
                  lVar46 = lVar24 + 0x10 + lVar44 * 4;
                  uVar45 = 0;
                  do {
                    auVar73 = *(undefined1 (*) [16])(puVar42 + uVar45 + 4);
                    *(undefined1 (*) [16])(lVar46 + -0x10 + uVar45 * 4) =
                         *(undefined1 (*) [16])(puVar42 + uVar45);
                    *(undefined1 (*) [16])(lVar46 + uVar45 * 4) = auVar73;
                    uVar45 = uVar45 + 8;
                  } while (uVar48 != uVar45);
                  uVar45 = uVar48;
                }
                if (uVar56 + 1 != uVar45) {
                  iVar58 = iVar23 - (int)uVar45;
                  puVar27 = (uint *)(lVar24 + (lVar44 + uVar45) * 4);
                  puVar38 = puVar42 + uVar45;
                  do {
                    *puVar27 = *puVar38;
                    puVar27 = puVar27 + 1;
                    puVar38 = puVar38 + 1;
                    iVar58 = iVar58 + -1;
                  } while (iVar58 != 0);
                }
              }
              local_718._0_8_ = puVar42;
              plVar6 = plVar6 + lVar39 * 3 + 1;
              *(int *)plVar5 = iVar53;
              iVar32 = iVar22 - iVar23;
              iVar53 = (int)*plVar6;
              iVar58 = iVar53 + iVar32;
              uVar40 = *puVar7 & 0x3fffffff;
              if ((int)uVar40 < iVar58) {
                iVar53 = uVar40 * 2;
                if (iVar53 < iVar58) {
                  iVar53 = iVar58;
                }
                local_728._0_4_ = iVar58;
                FUN_1007fb270(&DAT_103b87f60,plVar49,iVar53,4);
                iVar53 = (int)*plVar6;
              }
              if (0 < iVar32) {
                lVar24 = *plVar49;
                uVar56 = (ulong)(uint)((iVar22 + -1) - iVar23);
                uVar48 = uVar56 + 1 & 0x1fffffffc;
                lVar44 = (long)iVar53;
                uVar45 = 0;
                if ((uVar48 != 0) &&
                   ((puVar42 + (long)iVar23 + uVar56 < (uint *)(lVar24 + lVar44 * 4) ||
                    (uVar45 = 0, (uint *)(lVar24 + (uVar56 + lVar44) * 4) < puVar42 + iVar23)))) {
                  local_728._0_4_ = iVar58;
                  lVar39 = lVar24 + 8 + lVar44 * 4;
                  uVar45 = 0;
                  do {
                    auVar70._8_8_ = *(undefined8 *)(puVar42 + (long)iVar23 + uVar45 + 2);
                    *(undefined8 *)(lVar39 + -8 + uVar45 * 4) =
                         *(undefined8 *)(puVar42 + (long)iVar23 + uVar45);
                    *(undefined8 *)(lVar39 + uVar45 * 4) = auVar70._8_8_;
                    uVar45 = uVar45 + 4;
                  } while (uVar48 != uVar45);
                  uVar45 = uVar48;
                }
                if (uVar56 + 1 != uVar45) {
                  puVar42 = puVar42 + (long)iVar23 + uVar45;
                  iVar32 = iVar32 - (int)uVar45;
                  puVar27 = (uint *)(lVar24 + (lVar44 + uVar45) * 4);
                  do {
                    *puVar27 = *puVar42;
                    puVar42 = puVar42 + 1;
                    puVar27 = puVar27 + 1;
                    iVar32 = iVar32 + -1;
                  } while (iVar32 != 0);
                }
              }
              *(int *)plVar6 = iVar58;
              bVar16 = false;
            }
          }
        }
        else {
          while (1 < iVar58) {
            iVar22 = iVar22 + -1;
            fVar81 = 3.40282e+38;
            uStack_740._0_4_ = 0x7f7fffee;
            local_748 = 0x7f7fffee7f7fffee;
            uStack_740._4_4_ = 3.40282e+38;
            local_758._8_4_ = 0xff7fffee;
            local_758._0_8_ = 0xff7fffeeff7fffee;
            local_758._12_4_ = 0xff7fffee;
            lVar44 = *param_1;
            uVar56 = 0xffffffff;
            uVar60 = 1;
            uVar48 = 0xffffffff;
            uVar45 = 0;
            iVar58 = iVar22;
            do {
              iVar53 = (int)(uVar45 + 1);
              if (iVar53 < (int)lVar24) {
                lVar39 = (ulong)puVar42[uVar45] * 0x30;
                fVar82 = *(float *)(lVar44 + lVar39);
                local_718._0_4_ = fVar82;
                fVar84 = *(float *)(lVar44 + 4 + lVar39);
                fVar87 = *(float *)(lVar44 + 8 + lVar39);
                fVar93 = *(float *)(lVar44 + 0xc + lVar39);
                local_728._0_4_ = fVar93;
                fVar74 = *(float *)(lVar44 + 0x10 + lVar39);
                fVar80 = *(float *)(lVar44 + 0x14 + lVar39);
                fVar88 = *(float *)(lVar44 + 0x18 + lVar39);
                fVar66 = *(float *)(lVar44 + 0x1c + lVar39);
                uVar43 = uVar60;
                iVar32 = iVar58;
                do {
                  lVar39 = (ulong)puVar42[uVar43] * 0x30;
                  fVar90 = *(float *)(lVar44 + 4 + lVar39);
                  fVar89 = *(float *)(lVar44 + 8 + lVar39);
                  fVar94 = *(float *)(lVar44 + 0x10 + lVar39);
                  fVar98 = *(float *)(lVar44 + 0x14 + lVar39);
                  fVar13 = *(float *)(lVar44 + 0x18 + lVar39);
                  fVar83 = *(float *)(lVar44 + lVar39);
                  if (fVar82 <= *(float *)(lVar44 + lVar39)) {
                    fVar83 = fVar82;
                  }
                  if (fVar84 <= fVar90) {
                    fVar90 = fVar84;
                  }
                  if (fVar87 <= fVar89) {
                    fVar89 = fVar87;
                  }
                  if (fVar94 <= fVar74) {
                    fVar94 = fVar74;
                  }
                  if (fVar98 <= fVar80) {
                    fVar98 = fVar80;
                  }
                  if (fVar13 <= fVar88) {
                    fVar13 = fVar88;
                  }
                  fVar85 = (fVar13 - fVar89) * (fVar94 - fVar83) +
                           (fVar98 - fVar90) * (fVar13 - fVar89) +
                           (fVar94 - fVar83) * (fVar98 - fVar90);
                  if (fVar85 < fVar81) {
                    uStack_740._4_4_ = *(float *)(lVar44 + 0xc + lVar39);
                    fVar81 = *(float *)(lVar44 + 0x1c + lVar39);
                    if (fVar81 <= fVar66) {
                      fVar81 = fVar66;
                    }
                    if (fVar93 <= uStack_740._4_4_) {
                      uStack_740._4_4_ = fVar93;
                    }
                    auVar97._4_4_ = fVar13;
                    auVar97._0_4_ = fVar94;
                    auVar97._8_4_ = fVar13;
                    auVar97._12_4_ = fVar81;
                    local_758._8_8_ = auVar97._8_8_;
                    local_758._4_4_ = fVar98;
                    local_758._0_4_ = fVar94;
                    local_748._4_4_ = fVar90;
                    local_748._0_4_ = fVar83;
                    uStack_740._0_4_ = fVar89;
                    uVar48 = uVar43 & 0xffffffff;
                    uVar56 = uVar45 & 0xffffffff;
                    fVar81 = fVar85;
                  }
                  uVar43 = uVar43 + 1;
                  iVar32 = iVar32 + -1;
                } while (iVar32 != 0);
              }
              uVar60 = uVar60 + 1;
              iVar58 = iVar58 + -1;
              uVar45 = uVar45 + 1;
            } while (iVar53 != (int)lVar24);
            lVar44 = (long)(int)uVar56;
            uVar50 = puVar42[lVar44];
            iVar53 = (int)uVar48;
            uVar57 = puVar42[iVar53];
            uVar54 = *(uint *)(param_1 + 2);
            if (uVar54 == 0) {
              local_728._0_8_ = lVar44;
              local_718._0_4_ = iVar22;
              iVar58 = FUN_100752980(param_1,1);
              if (iVar58 != 0) goto LAB_100755142;
              uVar54 = *(uint *)(param_1 + 2);
            }
            lVar39 = *param_1;
            *(undefined4 *)(param_1 + 2) = *(undefined4 *)(lVar39 + (long)(int)uVar54 * 0x30);
            lVar46 = (ulong)uVar54 * 0x30;
            *(undefined8 *)(lVar39 + lVar46) = local_748;
            ((undefined8 *)(lVar39 + lVar46))[1] = uStack_740;
            *(undefined1 (*) [16])(lVar39 + 0x10 + lVar46) = local_758;
            *(uint *)(*param_1 + 0x24 + lVar46) = uVar50;
            *(uint *)(*param_1 + 0x28 + lVar46) = uVar57;
            *(uint *)(*param_1 + 0x20 + (ulong)uVar50 * 0x30) = uVar54;
            *(uint *)(*param_1 + 0x20 + (ulong)uVar57 * 0x30) = uVar54;
            iVar58 = (int)(lVar24 + -1);
            if (iVar58 != iVar53) {
              puVar42[iVar53] = puVar42[lVar24 + -1];
            }
            puVar42[lVar44] = uVar54;
            lVar24 = lVar24 + -1;
          }
          uVar50 = *puVar42;
          *(uint *)(*param_1 + 0x20 + (ulong)uVar50 * 0x30) = uVar40;
          *(uint *)((ulong)uVar40 * 0x30 + *param_1 + 0x24 + (long)iVar23 * 4) = uVar50;
          bVar16 = false;
        }
LAB_10075514e:
        uVar40 = (uint)uVar34;
        if (-1 < iVar15) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_6d0,iVar15 << 2);
        }
        local_6d0 = (uint *)0x0;
        uVar65 = 1;
        if (bVar16) goto LAB_1007559e2;
      } while (local_5b0 != 0);
      if (param_3 != '\0') {
        lVar24 = *param_1;
        lVar44 = uVar34 * 0x30;
        uVar50 = *(uint *)(lVar24 + 0x24 + lVar44);
LAB_1007551e8:
        if (uVar50 != 0) {
          auVar20._12_4_ = 0;
          auVar20._0_12_ = local_728._4_12_;
          local_728 = auVar20 << 0x20;
          do {
            lVar39 = (ulong)uVar50 * 0x30;
            uVar45 = (ulong)*(uint *)(lVar24 + 0x24 + lVar39);
            if (uVar45 == 0) {
LAB_100755780:
              uVar57 = *(uint *)(lVar24 + 0x20 + lVar39);
              bVar18 = 1;
              if (uVar57 == uVar40) {
                uVar54 = uVar40;
              }
              else {
                do {
                  uVar54 = uVar57;
                  if (*(uint *)(lVar24 + 0x28 + (ulong)uVar54 * 0x30) != uVar50) {
                    bVar18 = 0;
                    goto LAB_1007557c8;
                  }
                  uVar57 = *(uint *)(lVar24 + 0x20 + (ulong)uVar54 * 0x30);
                  uVar50 = uVar54;
                } while (uVar57 != uVar40);
                uVar54 = uVar40;
              }
LAB_1007557c8:
              uVar57 = uVar50;
              if (uVar54 != 0) {
                uVar57 = *(uint *)(lVar24 + 0x28 + (ulong)uVar54 * 0x30);
              }
              if (((bool)(bVar18 & uVar57 == uVar50)) || (uVar57 == 0)) goto LAB_1007557ed;
            }
            else {
              lVar46 = uVar45 * 0x30;
              uVar45 = (ulong)*(uint *)(lVar24 + 0x24 + lVar46);
              if (uVar45 != 0) {
                lVar62 = (ulong)*(uint *)(lVar24 + 0x28 + lVar39) * 0x30;
                if (*(int *)(lVar24 + 0x24 + lVar62) != 0) {
                  fVar63 = *(float *)(lVar24 + 0x10 + lVar46) - *(float *)(lVar24 + lVar46);
                  fVar64 = *(float *)(lVar24 + 0x14 + lVar46) - *(float *)(lVar24 + 4 + lVar46);
                  fVar81 = *(float *)(lVar24 + 0x18 + lVar46) - *(float *)(lVar24 + 8 + lVar46);
                  fVar82 = *(float *)(lVar24 + 0x10 + lVar62) - *(float *)(lVar24 + lVar62);
                  fVar87 = *(float *)(lVar24 + 0x14 + lVar62) - *(float *)(lVar24 + 4 + lVar62);
                  fVar84 = *(float *)(lVar24 + 0x18 + lVar62) - *(float *)(lVar24 + 8 + lVar62);
                  puVar42 = (uint *)(lVar24 + 0x24 + lVar62);
                  local_718._0_8_ = puVar42;
                  lVar28 = uVar45 * 0x30;
                  local_488[0] = lVar24 + lVar28;
                  lVar52 = (ulong)*puVar42 * 0x30;
                  local_488[2] = lVar24 + lVar52;
                  pauVar1 = (undefined1 (*) [16])(lVar24 + lVar28);
                  local_508 = *(undefined8 *)*pauVar1;
                  uStack_500 = *(undefined8 *)(*pauVar1 + 8);
                  pauVar9 = (undefined1 (*) [16])(lVar24 + 0x10 + lVar28);
                  local_4f8 = *(undefined8 *)*pauVar9;
                  uStack_4f0 = *(undefined8 *)(*pauVar9 + 8);
                  pauVar2 = (undefined1 (*) [16])(lVar24 + lVar52);
                  local_4c8 = *(undefined8 *)*pauVar2;
                  uStack_4c0 = *(undefined8 *)(*pauVar2 + 8);
                  pauVar10 = (undefined1 (*) [16])(lVar24 + 0x10 + lVar52);
                  local_4b8 = *(undefined8 *)*pauVar10;
                  uStack_4b0 = *(undefined8 *)(*pauVar10 + 8);
                  lVar28 = (ulong)*(uint *)(lVar24 + 0x28 + lVar46) * 0x30;
                  local_488[1] = lVar24 + lVar28;
                  lVar52 = (ulong)*(uint *)(lVar24 + 0x28 + lVar62) * 0x30;
                  local_488[3] = lVar24 + lVar52;
                  fVar93 = fVar84 * fVar82 + fVar87 * fVar84 + fVar82 * fVar87 +
                           fVar81 * fVar63 + fVar64 * fVar81 + fVar63 * fVar64;
                  pauVar3 = (undefined1 (*) [16])(lVar24 + lVar28);
                  local_4e8 = *(undefined8 *)*pauVar3;
                  uStack_4e0 = *(undefined8 *)(*pauVar3 + 8);
                  pauVar11 = (undefined1 (*) [16])(lVar24 + 0x10 + lVar28);
                  local_4d8 = *(undefined8 *)*pauVar11;
                  uStack_4d0 = *(undefined8 *)(*pauVar11 + 8);
                  pauVar4 = (undefined1 (*) [16])(lVar24 + lVar52);
                  local_4a8 = *(undefined8 *)*pauVar4;
                  uStack_4a0 = *(undefined8 *)(*pauVar4 + 8);
                  pauVar12 = (undefined1 (*) [16])(lVar24 + 0x10 + lVar52);
                  local_498 = *(undefined8 *)*pauVar12;
                  uStack_490 = *(undefined8 *)(*pauVar12 + 8);
                  _local_588 = minps(*pauVar1,*pauVar2);
                  auVar67 = _local_588;
                  _local_578 = maxps(*pauVar9,*pauVar10);
                  auVar79 = _local_578;
                  _local_568 = minps(*pauVar3,*pauVar4);
                  auVar73 = _local_568;
                  _local_558 = maxps(*pauVar11,*pauVar12);
                  auVar91 = _local_558;
                  local_548 = minps(*pauVar1,*pauVar4);
                  auVar70 = local_548;
                  local_538 = maxps(*pauVar9,*pauVar12);
                  local_528 = minps(*pauVar3,*pauVar2);
                  local_518 = maxps(*pauVar11,*pauVar10);
                  local_590 = (fStack_550 - fStack_560) *
                              ((float)local_558._0_4_ - (float)local_568._0_4_) +
                              ((float)local_558._4_4_ - (float)local_568._4_4_) *
                              (fStack_550 - fStack_560) +
                              ((float)local_558._0_4_ - (float)local_568._0_4_) *
                              ((float)local_558._4_4_ - (float)local_568._4_4_) +
                              (afStack_570[0] - afStack_580[0]) *
                              ((float)local_578._0_4_ - (float)local_588._0_4_) +
                              ((float)local_578._4_4_ - (float)local_588._4_4_) *
                              (afStack_570[0] - afStack_580[0]) +
                              ((float)local_578._0_4_ - (float)local_588._0_4_) *
                              ((float)local_578._4_4_ - (float)local_588._4_4_);
                  fVar84 = local_538._0_4_ - (float)local_548._0_4_;
                  fVar87 = local_538._4_4_ - local_548._4_4_;
                  fVar64 = local_538._8_4_ - local_548._8_4_;
                  fVar63 = local_518._0_4_ - local_528._0_4_;
                  fVar82 = local_518._4_4_ - local_528._4_4_;
                  fVar81 = local_518._8_4_ - local_528._8_4_;
                  local_58c = fVar81 * fVar63 + fVar82 * fVar81 + fVar63 * fVar82 +
                              fVar64 * fVar84 + fVar87 * fVar64 + fVar84 * fVar87;
                  uVar45 = (ulong)(local_58c <= local_590);
                  pfVar29 = (float *)(uVar45 * 4 | (ulong)&local_590);
                  _local_588 = auVar67;
                  _local_578 = auVar79;
                  _local_568 = auVar73;
                  _local_558 = auVar91;
                  local_548 = auVar70;
                  if (*pfVar29 <= fVar93 && fVar93 != *pfVar29) {
                    puVar47 = (undefined8 *)(lVar24 + lVar46);
                    puVar30 = (undefined8 *)(lVar24 + lVar62);
                    uVar48 = CONCAT71(0,local_58c <= local_590);
                    local_728._0_8_ = uVar48;
                    iVar22 = *(int *)(&DAT_100b44090 + uVar45 * 0xc);
                    *(int *)(lVar24 + 0x28 + lVar46) =
                         (int)((ulong)(local_488[iVar22] - *param_1) >> 4) * -0x55555555;
                    iVar15 = *(int *)(&UNK_100b44094 + uVar45 * 0xc);
                    *puVar42 = (int)((ulong)(local_488[iVar15] - *param_1) >> 4) * -0x55555555;
                    iVar23 = *(int *)(&UNK_100b44098 + uVar45 * 0xc);
                    *(int *)(lVar24 + 0x28 + lVar62) =
                         (int)((ulong)(local_488[iVar23] - *param_1) >> 4) * -0x55555555;
                    *(int *)(local_488[iVar22] + 0x20) =
                         (int)((ulong)((long)puVar47 - *param_1) >> 4) * -0x55555555;
                    *(int *)(local_488[iVar15] + 0x20) =
                         (int)((ulong)((long)puVar30 - *param_1) >> 4) * -0x55555555;
                    *(int *)(local_488[iVar23] + 0x20) =
                         (int)((ulong)((long)puVar30 - *param_1) >> 4) * -0x55555555;
                    uVar45 = (ulong)((uint)(local_58c <= local_590) * 2);
                    auVar70._8_8_ = *(undefined8 *)(afStack_580 + uVar45 * 8);
                    *puVar47 = *(undefined8 *)(local_588 + uVar45 * 0x20);
                    puVar47[1] = auVar70._8_8_;
                    auVar70._8_8_ = *(undefined8 *)(afStack_570 + uVar45 * 8);
                    puVar47 = (undefined8 *)(lVar24 + 0x10 + lVar46);
                    *puVar47 = *(undefined8 *)(local_578 + uVar45 * 0x20);
                    puVar47[1] = auVar70._8_8_;
                    lVar46 = uVar48 * 2 + 1;
                    lVar28 = lVar46 * 0x20;
                    auVar70._8_8_ = *(undefined8 *)(afStack_580 + lVar46 * 8);
                    *puVar30 = *(undefined8 *)(local_588 + lVar28);
                    puVar30[1] = auVar70._8_8_;
                    *(undefined1 (*) [16])(lVar24 + 0x10 + lVar62) =
                         *(undefined1 (*) [16])(local_578 + lVar28);
                    local_728._0_4_ = 1;
                  }
                }
              }
              lVar24 = *param_1;
              uVar57 = *(uint *)(lVar24 + 0x24 + lVar39);
              if (uVar57 == 0) goto LAB_100755780;
            }
            uVar50 = uVar57;
            lVar24 = *param_1;
          } while( true );
        }
        uVar50 = *(uint *)(lVar24 + 0x24 + lVar44);
        goto LAB_100755821;
      }
      goto LAB_100755955;
    }
    iVar22 = FUN_1007fb270(&DAT_103b87f60,&local_468,param_4,0x40);
    uVar65 = 1;
    if (iVar22 == 0) goto LAB_100753269;
    goto LAB_1007559e2;
  }
  goto LAB_100755c1f;
LAB_1007557ed:
  lVar24 = *param_1;
  uVar50 = *(uint *)(lVar24 + 0x24 + lVar44);
  if (local_728._0_4_ == 0) goto LAB_100755821;
  goto LAB_1007551e8;
LAB_100755821:
  if (uVar50 != 0) {
    do {
      lVar44 = (ulong)uVar50 * 0x30;
      uVar57 = *(uint *)(lVar24 + 0x24 + lVar44);
      if ((ulong)uVar57 == 0) {
LAB_1007558e3:
        uVar57 = *(uint *)(lVar24 + 0x20 + lVar44);
        bVar18 = 1;
        if (uVar57 == uVar40) {
          uVar54 = uVar40;
        }
        else {
          do {
            uVar54 = uVar57;
            if (*(uint *)(lVar24 + 0x28 + (ulong)uVar54 * 0x30) != uVar50) {
              bVar18 = 0;
              goto LAB_100755928;
            }
            uVar57 = *(uint *)(lVar24 + 0x20 + (ulong)uVar54 * 0x30);
            uVar50 = uVar54;
          } while (uVar57 != uVar40);
          uVar54 = uVar40;
        }
LAB_100755928:
        uVar57 = uVar50;
        if (uVar54 != 0) {
          uVar57 = *(uint *)(lVar24 + 0x28 + (ulong)uVar54 * 0x30);
        }
        if (((bool)(bVar18 & uVar57 == uVar50)) || (uVar57 == 0)) break;
      }
      else {
        uVar54 = *(uint *)(lVar24 + 0x28 + lVar44);
        lVar46 = (ulong)uVar57 * 0x30;
        lVar39 = (ulong)uVar54 * 0x30;
        fVar63 = *(float *)(lVar24 + 0x10 + lVar46) - *(float *)(lVar24 + lVar46);
        fVar64 = *(float *)(lVar24 + 0x14 + lVar46) - *(float *)(lVar24 + 4 + lVar46);
        fVar81 = *(float *)(lVar24 + 0x18 + lVar46) - *(float *)(lVar24 + 8 + lVar46);
        fVar82 = *(float *)(lVar24 + 0x10 + lVar39) - *(float *)(lVar24 + lVar39);
        fVar84 = *(float *)(lVar24 + 0x14 + lVar39) - *(float *)(lVar24 + 4 + lVar39);
        fVar87 = *(float *)(lVar24 + 0x18 + lVar39) - *(float *)(lVar24 + 8 + lVar39);
        if (fVar81 * fVar63 + fVar64 * fVar81 + fVar63 * fVar64 <
            fVar87 * fVar82 + fVar84 * fVar87 + fVar82 * fVar84) {
          *(uint *)(lVar24 + 0x24 + lVar44) = uVar54;
          *(uint *)(lVar24 + 0x28 + lVar44) = uVar57;
        }
        lVar24 = *param_1;
        uVar57 = *(uint *)(lVar24 + 0x24 + lVar44);
        if (uVar57 == 0) goto LAB_1007558e3;
      }
      uVar50 = uVar57;
      lVar24 = *param_1;
    } while( true );
  }
LAB_100755955:
  *(uint *)(*param_1 + 0x20 + uVar34 * 0x30) = uVar14;
  if (uVar14 == 0) {
    *(uint *)((long)param_1 + 0x1c) = uVar40;
    uVar65 = 0;
  }
  else {
    *(uint *)(uVar33 * 0x30 + *param_1 + 0x24 + uVar25 * 4) = uVar40;
    lVar24 = *param_1;
    uVar65 = 0;
    do {
      lVar44 = uVar33 * 0x30;
      lVar39 = (ulong)*(uint *)(lVar24 + 0x24 + lVar44) * 0x30;
      lVar46 = (ulong)*(uint *)(lVar24 + 0x28 + lVar44) * 0x30;
      auVar67 = minps(*(undefined1 (*) [16])(lVar24 + lVar39),
                      *(undefined1 (*) [16])(lVar24 + lVar46));
      auVar79 = maxps(*(undefined1 (*) [16])(lVar24 + 0x10 + lVar39),
                      *(undefined1 (*) [16])(lVar24 + 0x10 + lVar46));
      *(undefined1 (*) [16])(lVar24 + lVar44) = auVar67;
      *(undefined1 (*) [16])(lVar24 + 0x10 + lVar44) = auVar79;
      lVar24 = *param_1;
      uVar14 = *(uint *)(lVar24 + 0x20 + lVar44);
      uVar33 = (ulong)uVar14;
    } while (uVar14 != 0);
  }
LAB_1007559e2:
  lVar24 = local_448;
  lVar44 = (long)local_440;
  if (0 < lVar44) {
    puVar47 = (undefined8 *)(lVar44 * 0x40 + -0x40 + local_448);
    do {
      lVar44 = lVar44 + -1;
      *(undefined4 *)(puVar47 + 1) = 0;
      if (*(int *)((long)puVar47 + 0xc) < 0) {
        puVar30 = (undefined8 *)(lVar44 * 0x40 + lVar24);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar47,*(int *)((long)puVar47 + 0xc) << 2);
        puVar30 = puVar47;
      }
      *puVar30 = 0;
      *(undefined4 *)((long)puVar47 + 0xc) = 0x80000000;
      puVar47 = puVar47 + -8;
    } while (0 < (int)lVar44);
  }
  local_718._0_4_ = uVar65;
  local_440 = 0;
  if (-1 < (int)local_43c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_448,local_43c << 6);
  }
  lVar24 = local_458;
  plVar61 = (long *)PTR____stack_chk_guard_100c10798;
  local_448 = 0;
  local_43c = 0x80000000;
  lVar44 = (long)local_450;
  if (0 < lVar44) {
    puVar47 = (undefined8 *)(lVar44 * 0x40 + -0x40 + local_458);
    do {
      lVar44 = lVar44 + -1;
      *(undefined4 *)(puVar47 + 1) = 0;
      if (*(int *)((long)puVar47 + 0xc) < 0) {
        puVar30 = (undefined8 *)(lVar44 * 0x40 + lVar24);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar47,*(int *)((long)puVar47 + 0xc) << 2);
        puVar30 = puVar47;
      }
      *puVar30 = 0;
      *(undefined4 *)((long)puVar47 + 0xc) = 0x80000000;
      puVar47 = puVar47 + -8;
    } while (0 < (int)lVar44);
  }
  local_450 = 0;
  if (-1 < (int)local_44c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_458,local_44c << 6);
  }
  lVar24 = local_468;
  local_458 = 0;
  local_44c = 0x80000000;
  lVar44 = (long)local_460;
  if (0 < lVar44) {
    puVar47 = (undefined8 *)(lVar44 * 0x40 + -0x40 + local_468);
    do {
      lVar44 = lVar44 + -1;
      *(undefined4 *)(puVar47 + 1) = 0;
      if (*(int *)((long)puVar47 + 0xc) < 0) {
        puVar30 = (undefined8 *)(lVar44 * 0x40 + lVar24);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar47,*(int *)((long)puVar47 + 0xc) << 2);
        puVar30 = puVar47;
      }
      *puVar30 = 0;
      *(undefined4 *)((long)puVar47 + 0xc) = 0x80000000;
      puVar47 = puVar47 + -8;
    } while (0 < (int)lVar44);
  }
  local_460 = 0;
  if (-1 < local_45c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_468,local_45c << 6);
  }
  local_468 = 0;
  local_45c = 0x80000000;
LAB_100755c1f:
  plVar6 = local_5b8;
  if (0 < local_5b0) {
    lVar24 = (long)local_5b0;
    plVar49 = local_5b8 + (lVar24 + -1) * 3;
    iVar22 = local_5b0;
    do {
      lVar24 = lVar24 + -1;
      *(undefined4 *)(plVar49 + 1) = 0;
      if (*(int *)((long)plVar49 + 0xc) < 0) {
        plVar31 = plVar6 + lVar24 * 3;
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*plVar49,*(int *)((long)plVar49 + 0xc) << 2);
        plVar31 = plVar49;
      }
      *plVar31 = 0;
      *(undefined4 *)((long)plVar49 + 0xc) = 0x80000000;
      iVar22 = iVar22 + -1;
      plVar49 = plVar49 + -3;
    } while (0 < iVar22);
  }
  local_5b0 = 0;
  if (-1 < (int)uStack_5ac) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_5b8,(uStack_5ac & 0x3fffffff) * 0x18);
  }
  local_5b8 = (long *)0x0;
  uStack_5ac = 0x80000000;
  auVar70._8_8_ = 1;
  if (local_718._0_4_ == 0) {
LAB_100755cfc:
    auVar70._8_8_ = 0;
  }
  if (*plVar61 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return auVar70._8_8_;
}

