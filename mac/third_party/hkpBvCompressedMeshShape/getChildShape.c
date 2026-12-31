// hkpBvCompressedMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  macOS 0x10074a380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_10074a380(long param_1,ulong param_2,undefined8 *param_3)

{
  long *plVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  undefined1 uVar12;
  byte bVar13;
  ushort uVar14;
  long lVar15;
  code *pcVar16;
  undefined8 uVar17;
  uint *puVar18;
  ulong uVar19;
  void *pvVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined8 *puVar24;
  int iVar25;
  uint uVar26;
  long lVar27;
  long lVar28;
  float *pfVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  uint uVar33;
  ulong uVar34;
  long lVar35;
  uint uVar36;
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
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 local_330 [24];
  undefined8 local_318;
  undefined8 uStack_310;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8 [2];
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  ulong uStack_a0;
  long local_98;
  long *local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_40 [2];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_58 = (uint)param_2 >> 8;
  local_98 = param_1 + 0x60;
  local_d8 = *(undefined8 *)(param_1 + 0x70);
  uStack_d0 = *(undefined8 *)(param_1 + 0x78);
  _local_c8 = CONCAT44((*(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x74)) *
                       fRam00000001012bd254,
                       (*(float *)(param_1 + 0x80) - *(float *)(param_1 + 0x70)) * _DAT_1012bd250);
  _fStack_c0 = CONCAT44((*(float *)(param_1 + 0x8c) - *(float *)(param_1 + 0x7c)) *
                        fRam00000001012bd25c,
                        (*(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x78)) *
                        fRam00000001012bd258);
  lVar27 = *(long *)(param_1 + 0xa0);
  lVar35 = (ulong)local_58 * 0x60;
  plVar1 = (long *)(lVar27 + lVar35);
  local_90 = plVar1;
  local_5c = local_58;
  local_80 = (ulong)*(uint *)(lVar27 + 0x48 + lVar35) * 4 + *(long *)(param_1 + 0xd0);
  local_78 = (ulong)*(byte *)(lVar27 + 0x5c + lVar35) * 0x80000 + *(long *)(param_1 + 0xe0);
  lVar32 = *(long *)(param_1 + 0xf0);
  uVar19 = (ulong)(*(uint *)(lVar27 + 0x54 + lVar35) >> 8);
  local_68 = lVar32 + uVar19 * 8;
  local_60 = (uint)*(byte *)(lVar27 + 0x4c + lVar35);
  lVar15 = *(long *)(param_1 + 0xb0);
  uVar31 = (ulong)(*(uint *)(lVar27 + 0x50 + lVar35) >> 8);
  local_88 = lVar15 + uVar31 * 4;
  _local_b8 = CONCAT44(*(undefined4 *)(lVar27 + 0x34 + lVar35),
                       *(undefined4 *)(lVar27 + 0x30 + lVar35));
  _uStack_b0 = CONCAT44(*(undefined4 *)(lVar27 + 0x3c + lVar35),
                        *(undefined4 *)(lVar27 + 0x38 + lVar35));
  _local_a8 = CONCAT44(*(undefined4 *)(lVar27 + 0x40 + lVar35),
                       *(undefined4 *)(lVar27 + 0x3c + lVar35));
  uStack_a0 = (ulong)*(uint *)(lVar27 + 0x44 + lVar35);
  lVar30 = (ulong)(*(uint *)(lVar27 + 0x4c + lVar35) >> 8) -
           (ulong)*(byte *)(lVar27 + 0x4c + lVar35);
  local_70 = *(long *)(param_1 + 0xc0) + lVar30 * 2;
  iVar22 = 0;
  uVar33 = (uint)(param_2 >> 1) & 0x7f;
  uVar34 = (ulong)uVar33;
  uVar36 = (uint)param_2 & 1;
  iVar25 = *(byte *)(lVar27 + 0x54 + lVar35) - 1;
LAB_10074a5cd:
  iVar21 = iVar25;
LAB_10074a5d0:
  iVar25 = iVar21;
  if (3 < iVar25 - iVar22) goto code_r0x00010074a5d9;
  for (puVar18 = (uint *)(lVar32 + (uVar19 + (long)iVar22) * 8);
      (iVar25 = uVar33 - (byte)puVar18[1], iVar25 < 0 ||
      ((int)(uint)*(byte *)((long)puVar18 + 5) <= iVar25)); puVar18 = puVar18 + 2) {
  }
  goto LAB_10074a637;
code_r0x00010074a5d9:
  iVar21 = iVar25 + iVar22 >> 1;
  lVar28 = (long)iVar21 + uVar19;
  iVar23 = uVar33 - *(byte *)(lVar32 + 4 + lVar28 * 8);
  if (-1 < iVar23) goto code_r0x00010074a5f3;
  goto LAB_10074a5d0;
code_r0x00010074a5f3:
  iVar22 = iVar21 + 1;
  if (iVar23 < (int)(uint)*(byte *)(lVar32 + 5 + lVar28 * 8)) goto code_r0x00010074a600;
  goto LAB_10074a5cd;
code_r0x00010074a600:
  puVar18 = (uint *)(lVar32 + lVar28 * 8);
LAB_10074a637:
  uVar26 = *puVar18;
  lVar32 = uVar31 + uVar34;
  cVar9 = *(char *)(lVar15 + 1 + lVar32 * 4);
  cVar10 = *(char *)(lVar15 + 2 + lVar32 * 4);
  cVar11 = *(char *)(lVar15 + 3 + lVar32 * 4);
  if (cVar11 == cVar10) {
    iVar25 = (uint)(cVar10 == cVar9) * 2 + 1;
  }
  else {
    iVar25 = (uint)(cVar11 != -0x53 ||
                   (cVar10 != -0x22 || (cVar9 != -0x53 || *(char *)(lVar15 + lVar32 * 4) != -0x22)))
             * 2;
  }
  if (iVar25 == 3) {
    if ((*(byte *)(*(long *)(param_1 + 0xc0) + (lVar30 + (ulong)*(byte *)(lVar15 + lVar32 * 4)) * 2)
        & 0x30) == 0) {
      local_318 = 0x7f7fffee7f7fffee;
      uStack_310 = 0x7f7fffee7f7fffee;
      local_308 = 0xff7fffee;
      uStack_304 = 0xff7fffee;
      uStack_300 = 0xff7fffee;
      uStack_2fc = 0xff7fffee;
    }
    else {
      bVar13 = *(byte *)(lVar15 + 2 + lVar32 * 4);
      if ((*(byte *)(lVar15 + 3 + lVar32 * 4) == bVar13) &&
         (bVar13 == *(byte *)(lVar15 + 1 + lVar32 * 4))) {
        puVar24 = (undefined8 *)(lVar27 + 0x10 + lVar35);
        local_2d8[0] = *puVar24;
        local_2d8[1] = puVar24[1];
        puVar24 = (undefined8 *)(lVar27 + 0x20 + lVar35);
        local_2c8 = *puVar24;
        uStack_2c0 = puVar24[1];
        if (bVar13 != 0) {
          lVar27 = 0;
          do {
            iVar25 = (int)lVar27;
            local_40[0] = iVar25 + 1;
            local_40[1] = iVar25 + (*(byte *)(*plVar1 + 3 + (long)iVar25 * 4) & 0xfe);
            uVar33 = local_40[(int)local_40[1] <= (int)(uint)bVar13];
            lVar27 = (long)(int)uVar33;
            local_2e8 = 0;
            uStack_2e0 = 0;
            local_2f8 = 0;
            uStack_2f0 = 0;
            FUN_100015fc0(local_2d8,*plVar1 + lVar27 * 4,&local_2f8);
            local_2d8[0] = local_2f8;
            local_2d8[1] = uStack_2f0;
            local_2c8 = local_2e8;
            uStack_2c0 = uStack_2e0;
          } while (uVar33 != bVar13);
        }
        local_318 = local_2d8[0];
        uStack_310 = local_2d8[1];
        local_308 = (undefined4)local_2c8;
        uStack_304 = local_2c8._4_4_;
        uStack_300 = (undefined4)uStack_2c0;
        uStack_2fc = uStack_2c0._4_4_;
      }
      else {
        iVar25 = *(int *)(lVar27 + 8 + lVar35);
        uVar36 = 0xffffffff;
        if (0 < iVar25) {
          lVar32 = 0;
          do {
            bVar13 = *(byte *)(*plVar1 + 3 + lVar32 * 4);
            if (((bVar13 & 1) == 0) && (bVar13 >> 1 == uVar33)) {
              uVar36 = (uint)lVar32;
              break;
            }
            lVar32 = lVar32 + 1;
          } while ((int)lVar32 < iVar25);
        }
        puVar24 = (undefined8 *)(lVar27 + 0x10 + lVar35);
        local_2d8[0] = *puVar24;
        local_2d8[1] = puVar24[1];
        puVar24 = (undefined8 *)(lVar27 + 0x20 + lVar35);
        local_2c8 = *puVar24;
        uStack_2c0 = puVar24[1];
        if (uVar36 != 0) {
          lVar27 = 0;
          do {
            iVar25 = (int)lVar27;
            local_40[0] = iVar25 + 1;
            local_40[1] = iVar25 + (*(byte *)(*plVar1 + 3 + (long)iVar25 * 4) & 0xfe);
            uVar33 = local_40[(int)local_40[1] <= (int)uVar36];
            lVar27 = (long)(int)uVar33;
            local_2e8 = 0;
            uStack_2e0 = 0;
            local_2f8 = 0;
            uStack_2f0 = 0;
            FUN_100015fc0(local_2d8,*plVar1 + lVar27 * 4,&local_2f8);
            local_2d8[0] = local_2f8;
            local_2d8[1] = uStack_2f0;
            local_2c8 = local_2e8;
            uStack_2c0 = uStack_2e0;
          } while (uVar33 != uVar36);
        }
        local_318 = local_2d8[0];
        uStack_310 = local_2d8[1];
        local_308 = (undefined4)local_2c8;
        uStack_304 = local_2c8._4_4_;
        uStack_300 = (undefined4)uStack_2c0;
        uStack_2fc = uStack_2c0._4_4_;
      }
    }
    pvVar20 = _pthread_getspecific(DAT_103b87bd8);
    iVar25 = (int)pvVar20;
    lVar27 = (long)iVar25 * 0xff0;
    pfVar2 = (float *)(&DAT_103b78810 + lVar27);
    iVar22 = FUN_10074b860(&local_d8,uVar34,&local_318,pfVar2,0xff);
    bVar13 = *(byte *)(local_88 + uVar34 * 4);
    uVar14 = *(ushort *)(local_70 + (ulong)bVar13 * 2);
    uVar33 = uVar14 & 0xf;
    if (uVar33 - 1 < 3) {
LAB_10074aa60:
      FUN_10087f820(param_3);
      uVar33 = iVar22 + 3U & 0xfffffffc;
      if (iVar22 < (int)uVar33) {
        puVar24 = (undefined8 *)(&DAT_103b78810 + (long)iVar22 * 0x10 + (long)iVar25 * 0xff0);
        iVar21 = iVar22;
        do {
          *puVar24 = puVar24[-2];
          puVar24[1] = puVar24[-1];
          puVar24 = puVar24 + 2;
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)uVar33);
      }
      fVar37 = 3.40282e+38;
      fVar51 = 3.40282e+38;
      fVar45 = 3.40282e+38;
      fVar52 = 3.40282e+38;
      fVar41 = -3.40282e+38;
      fVar42 = -3.40282e+38;
      fVar43 = -3.40282e+38;
      fVar44 = -3.40282e+38;
      if (0 < (int)uVar33) {
        pfVar29 = (float *)(&DAT_103b7884c + (long)iVar25 * 0xff0);
        iVar25 = 0;
        do {
          fVar4 = pfVar29[-0xf];
          fVar5 = pfVar29[-0xe];
          if (fVar5 <= fVar51) {
            fVar51 = fVar5;
          }
          fVar38 = pfVar29[-0xd];
          fVar39 = pfVar29[-0xc];
          if (fVar39 <= fVar52) {
            fVar52 = fVar39;
          }
          if (fVar44 <= fVar39) {
            fVar44 = fVar39;
          }
          fVar39 = pfVar29[-0xb];
          fVar40 = pfVar29[-10];
          if (fVar40 <= fVar51) {
            fVar51 = fVar40;
          }
          fVar46 = pfVar29[-9];
          fVar47 = pfVar29[-8];
          if (fVar47 <= fVar52) {
            fVar52 = fVar47;
          }
          if (fVar44 <= fVar47) {
            fVar44 = fVar47;
          }
          fVar47 = pfVar29[-7];
          fVar48 = pfVar29[-6];
          if (fVar48 <= fVar51) {
            fVar51 = fVar48;
          }
          fVar49 = pfVar29[-4];
          if (fVar49 <= fVar52) {
            fVar52 = fVar49;
          }
          if (fVar44 <= fVar49) {
            fVar44 = fVar49;
          }
          fVar49 = pfVar29[-2];
          if (fVar49 <= fVar51) {
            fVar51 = fVar49;
          }
          fVar50 = *pfVar29;
          if (fVar50 <= fVar52) {
            fVar52 = fVar50;
          }
          fVar6 = pfVar29[-5];
          fVar7 = pfVar29[-3];
          fVar8 = pfVar29[-1];
          if (fVar4 <= fVar37) {
            fVar37 = fVar4;
          }
          if (fVar38 <= fVar45) {
            fVar45 = fVar38;
          }
          if (fVar39 <= fVar37) {
            fVar37 = fVar39;
          }
          if (fVar46 <= fVar45) {
            fVar45 = fVar46;
          }
          if (fVar47 <= fVar37) {
            fVar37 = fVar47;
          }
          if (fVar6 <= fVar45) {
            fVar45 = fVar6;
          }
          if (fVar7 <= fVar37) {
            fVar37 = fVar7;
          }
          if (fVar8 <= fVar45) {
            fVar45 = fVar8;
          }
          if (fVar44 <= fVar50) {
            fVar44 = fVar50;
          }
          if (fVar42 <= fVar5) {
            fVar42 = fVar5;
          }
          if (fVar42 <= fVar40) {
            fVar42 = fVar40;
          }
          if (fVar42 <= fVar48) {
            fVar42 = fVar48;
          }
          if (fVar42 <= fVar49) {
            fVar42 = fVar49;
          }
          if (fVar41 <= fVar4) {
            fVar41 = fVar4;
          }
          if (fVar43 <= fVar38) {
            fVar43 = fVar38;
          }
          if (fVar41 <= fVar39) {
            fVar41 = fVar39;
          }
          if (fVar43 <= fVar46) {
            fVar43 = fVar46;
          }
          if (fVar41 <= fVar47) {
            fVar41 = fVar47;
          }
          if (fVar43 <= fVar6) {
            fVar43 = fVar6;
          }
          if (fVar41 <= fVar7) {
            fVar41 = fVar7;
          }
          if (fVar43 <= fVar8) {
            fVar43 = fVar8;
          }
          lVar32 = (long)(iVar25 >> 2) * 0x30;
          pfVar2[(long)(iVar25 >> 2) * 0xc] = fVar4;
          *(float *)(&DAT_103b78814 + lVar32 + lVar27) = fVar39;
          *(float *)(&DAT_103b78818 + lVar32 + lVar27) = fVar47;
          *(float *)(&DAT_103b7881c + lVar32 + lVar27) = fVar7;
          *(float *)(&DAT_103b78820 + lVar32 + lVar27) = fVar5;
          *(float *)(&DAT_103b78824 + lVar32 + lVar27) = fVar40;
          *(float *)(&DAT_103b78828 + lVar32 + lVar27) = fVar48;
          *(float *)(&DAT_103b7882c + lVar32 + lVar27) = fVar49;
          *(float *)(&DAT_103b78830 + lVar32 + lVar27) = fVar38;
          *(float *)(&DAT_103b78834 + lVar32 + lVar27) = fVar46;
          *(float *)(&DAT_103b78838 + lVar32 + lVar27) = fVar6;
          *(float *)(&DAT_103b7883c + lVar32 + lVar27) = fVar8;
          pfVar29 = pfVar29 + 0x10;
          iVar25 = iVar25 + 4;
        } while (iVar25 < (int)uVar33);
      }
      iVar25 = (int)(iVar22 + 3U) >> 2;
      param_3[8] = pfVar2;
      *(int *)(param_3 + 9) = iVar25;
      *(int *)((long)param_3 + 0x4c) = iVar25;
      *(int *)(param_3 + 10) = iVar22;
      *(undefined1 *)((long)param_3 + 0x54) = 1;
      *(float *)(param_3 + 4) = (fVar41 - fVar37) * 0.5;
      *(float *)((long)param_3 + 0x24) = (fVar42 - fVar51) * 0.5;
      *(float *)(param_3 + 5) = (fVar43 - fVar45) * 0.5;
      *(float *)((long)param_3 + 0x2c) = (fVar44 - fVar52) * 0.5;
      *(float *)(param_3 + 6) = (fVar41 + fVar37) * 0.5;
      *(float *)((long)param_3 + 0x34) = (fVar42 + fVar51) * 0.5;
      *(float *)(param_3 + 7) = (fVar43 + fVar45) * 0.5;
      *(float *)((long)param_3 + 0x3c) = (fVar44 + fVar52) * 0.5;
    }
    else {
      if (uVar33 == 4) {
        FUN_1008aa730((ulong)*(ushort *)(local_70 + (ulong)(bVar13 + 3) * 2) << 0x10,
                      (ulong)*(ushort *)(local_70 + (ulong)(bVar13 + 2) * 2) << 0x10,param_3,pfVar2,
                      &DAT_103b78820 + lVar27);
        goto LAB_10074ad7f;
      }
      if ((uVar14 & 0xf) == 0) {
        fVar37 = *pfVar2;
        fVar51 = *(float *)(&DAT_103b78824 + lVar27);
        fVar45 = *(float *)(&DAT_103b78814 + lVar27);
        fVar52 = *(float *)(&DAT_103b78818 + lVar27);
        fVar41 = *(float *)(&DAT_103b78828 + lVar27);
        fVar43 = *(float *)(&DAT_103b7882c + lVar27);
        fVar42 = *(float *)(&DAT_103b7881c + lVar27);
        fVar49 = *(float *)(&DAT_103b78840 + lVar27) - fVar37;
        fVar44 = *(float *)(&DAT_103b7884c + lVar27);
        fVar4 = *(float *)(&DAT_103b78844 + lVar27);
        fVar5 = *(float *)(&DAT_103b78848 + lVar27);
        fVar46 = fVar4 - fVar45;
        fVar47 = fVar5 - fVar52;
        fVar48 = fVar44 - fVar42;
        fVar50 = (*(float *)(&DAT_103b78830 + lVar27) - fVar37) +
                 *(float *)(&DAT_103b78820 + lVar27);
        *(float *)(&DAT_103b78850 + lVar27) = fVar50;
        fVar38 = fVar51 + (*(float *)(&DAT_103b78834 + lVar27) - fVar45);
        fVar39 = (float)((ulong)*(undefined8 *)(&DAT_103b78824 + lVar27) >> 0x20) +
                 (*(float *)(&DAT_103b78838 + lVar27) - fVar52);
        fVar40 = fVar43 + (*(float *)(&DAT_103b7883c + lVar27) - fVar42);
        *(float *)(&DAT_103b78854 + lVar27) = fVar38;
        *(float *)(&DAT_103b78858 + lVar27) = fVar39;
        *(float *)(&DAT_103b7885c + lVar27) = fVar40;
        *(float *)(&DAT_103b78860 + lVar27) = *(float *)(&DAT_103b78830 + lVar27) + fVar49;
        *(float *)(&DAT_103b78864 + lVar27) = *(float *)(&DAT_103b78834 + lVar27) + fVar46;
        *(float *)(&DAT_103b78868 + lVar27) = *(float *)(&DAT_103b78838 + lVar27) + fVar47;
        *(float *)(&DAT_103b7886c + lVar27) = *(float *)(&DAT_103b7883c + lVar27) + fVar48;
        *(float *)(lVar27 + 0x103b78870) =
             *(float *)(&DAT_103b78840 + lVar27) + (*(float *)(&DAT_103b78820 + lVar27) - fVar37);
        *(float *)(&DAT_103b78874 + lVar27) = fVar4 + (fVar51 - fVar45);
        *(float *)(lVar27 + 0x103b78878) = fVar5 + (fVar41 - fVar52);
        *(float *)(lVar27 + 0x103b7887c) = fVar44 + (fVar43 - fVar42);
        *(float *)(lVar27 + 0x103b78880) = fVar49 + fVar50;
        *(float *)(&DAT_103b78884 + lVar27) = fVar38 + fVar46;
        *(float *)(&DAT_103b78888 + lVar27) = fVar47 + fVar39;
        *(float *)(&DAT_103b7888c + lVar27) = fVar48 + fVar40;
        iVar22 = 8;
        goto LAB_10074aa60;
      }
      FUN_1007f0e10(local_330,local_2d8,0x200);
      FUN_1008177c0(local_330,"Not implemented");
      iVar25 = FUN_100812210(0x7798b41b,local_2d8,
                             "/Users/buildmaster/NightlyJobs/20141121-02/Source/Physics2012/Internal/Collide/BvCompressedMesh/hkpBvCompressedMeshShape.cpp"
                             ,0x1fa);
      if (iVar25 != 0) {
        pcVar16 = (code *)swi(3);
        puVar24 = (undefined8 *)(*pcVar16)();
        return puVar24;
      }
      FUN_1007f0eb0(local_330);
      pfVar2[0] = 0.0;
      pfVar2[1] = 0.0;
      *(undefined8 *)(&DAT_103b78818 + lVar27) = 0;
      param_3 = (undefined8 *)0x0;
    }
    uVar19 = (ulong)*(byte *)(local_88 + uVar34 * 4);
    if ((*(byte *)(local_70 + uVar19 * 2) & 0xc0) != 0) {
      *(uint *)(param_3 + 3) = (uint)*(ushort *)(local_70 + 4 + uVar19 * 2) << 0x10;
    }
  }
  else {
    puVar24 = (undefined8 *)0x0;
    if (1 < iVar25 - 1U) goto LAB_10074adaf;
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    uVar12 = *(undefined1 *)(param_1 + 0x2c);
    *(undefined4 *)(param_3 + 1) = 0xffff0001;
    *(undefined1 *)((long)param_3 + 0xc) = 2;
    *(undefined1 *)((long)param_3 + 0xd) = 4;
    *(undefined1 *)((long)param_3 + 0xe) = 0;
    *(undefined1 *)((long)param_3 + 0xf) = 0;
    param_3[2] = 0;
    *(undefined4 *)(param_3 + 3) = uVar3;
    *param_3 = &PTR_FUN_100dcb530;
    *(short *)((long)param_3 + 0x1c) = (short)(uVar26 >> 0x10);
    *(undefined1 *)((long)param_3 + 0x1e) = uVar12;
    param_3[0xb] = 0;
    param_3[10] = 0;
    *(undefined1 *)((long)param_3 + 0x1f) = 0;
    FUN_10077efb0(&local_d8,uVar34,local_2d8);
    param_3[4] = local_2d8[0];
    param_3[5] = local_2d8[1];
    uVar19 = (ulong)(uVar36 + 1);
    uVar17 = local_2d8[uVar19 * 2 + 1];
    param_3[6] = local_2d8[uVar19 * 2];
    param_3[7] = uVar17;
    uVar19 = (ulong)(uVar36 | 2);
    uVar17 = local_2d8[uVar19 * 2 + 1];
    param_3[8] = local_2d8[uVar19 * 2];
    param_3[9] = uVar17;
  }
LAB_10074ad7f:
  puVar24 = param_3;
  if (*(char *)(param_1 + 0x2e) == '\0') {
    param_3[2] = 0;
  }
  else {
    uVar26 = uVar26 >> 8;
    if (*(int *)(param_1 + 0x48) == 0) {
      uVar26 = uVar26 & 0xff;
    }
    else {
      uVar26 = *(uint *)(*(long *)(param_1 + 0x40) + (ulong)(uVar26 & 0xff) * 4);
    }
    param_3[2] = (ulong)uVar26;
  }
LAB_10074adaf:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return puVar24;
}

