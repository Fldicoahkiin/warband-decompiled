// hkpBvCompressedMeshShape_Internals::RayCastQuery::processLeaf(hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage4>::NodeContext const&, hkcdRay&)  macOS 0x10074ffa0

void FUN_10074ffa0(long param_1,long param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  char cVar8;
  ushort uVar9;
  float *pfVar10;
  code *pcVar11;
  uint uVar12;
  bool bVar13;
  char cVar14;
  byte bVar15;
  uint uVar16;
  ulong uVar17;
  void *pvVar18;
  long lVar19;
  int iVar20;
  uint *puVar21;
  ulong uVar22;
  uint uVar23;
  undefined8 *puVar24;
  long lVar25;
  uint uVar26;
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
  int local_38c;
  undefined8 local_378;
  uint local_370;
  undefined8 local_368;
  long local_360;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined1 local_330 [24];
  float local_318;
  undefined1 local_314 [4];
  int local_310 [2];
  undefined1 local_308 [12];
  int local_2fc;
  undefined4 local_2f0 [2];
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  float local_278;
  float local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [32];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_2e8 = 0;
  uStack_2e0 = 0;
  bVar15 = *(byte *)(*(long *)(param_2 + 0x28) + 3) >> 1;
  uVar17 = (ulong)bVar15;
  lVar19 = *(long *)(param_1 + 0x50);
  cVar14 = *(char *)(lVar19 + 1 + uVar17 * 4);
  cVar7 = *(char *)(lVar19 + 2 + uVar17 * 4);
  cVar8 = *(char *)(lVar19 + 3 + uVar17 * 4);
  if (cVar8 == cVar7) {
    lVar25 = (ulong)(cVar7 == cVar14) * 2 + 1;
  }
  else {
    lVar25 = (ulong)(cVar8 != -0x53 ||
                    (cVar7 != -0x22 || (cVar14 != -0x53 || *(char *)(lVar19 + uVar17 * 4) != -0x22))
                    ) * 2;
  }
  local_38c = 2;
  if (*(int *)((long)&PTR___mh_execute_header_100af1c10 + lVar25 * 4) != 2) {
    local_38c = 1;
  }
  uVar12 = (uint)bVar15 * 2;
  uVar26 = 0xffffffff;
  lVar25 = 0;
  uVar16 = 0;
  do {
    local_2f0[0] = *(undefined4 *)((long)param_3 + 0x1c);
    cVar14 = *(char *)(lVar19 + 1 + uVar17 * 4);
    cVar7 = *(char *)(lVar19 + 2 + uVar17 * 4);
    cVar8 = *(char *)(lVar19 + 3 + uVar17 * 4);
    if (cVar8 == cVar7) {
      iVar20 = (uint)(cVar7 == cVar14) * 2 + 1;
    }
    else {
      iVar20 = (uint)(cVar8 != -0x53 ||
                     (cVar7 != -0x22 || (cVar14 != -0x53 || *(char *)(lVar19 + uVar17 * 4) != -0x22)
                     )) * 2;
    }
    if (iVar20 != 3) {
      if (iVar20 - 1U < 2) {
        if ((uint)lVar25 == 0) {
          FUN_10077efb0(param_1,uVar17,local_78);
        }
        uVar26 = *(int *)(param_1 + 0x7c) << 8 | (uint)lVar25 | uVar12;
        puVar24 = *(undefined8 **)(*(long *)(param_1 + 0x98) + 0x28);
        if ((puVar24 != (undefined8 *)0x0) &&
           (cVar14 = (**(code **)*puVar24)
                               (puVar24,*(long *)(param_1 + 0x98),*(long *)(param_1 + 0x90) + 0x20,
                                uVar26), cVar14 == '\0')) goto LAB_1007505f3;
        uVar16 = thunk_FUN_1000185e0(param_3,local_78,local_78 + lVar25 * 0x10 + 0x10,
                                     local_78 + lVar25 * 0x10 + 0x20,0,local_2f0,&local_2e8);
      }
      goto LAB_1007502bc;
    }
    uVar26 = *(int *)(param_1 + 0x7c) << 8 | uVar12;
    puVar24 = *(undefined8 **)(*(long *)(param_1 + 0x98) + 0x28);
    if (puVar24 == (undefined8 *)0x0) {
LAB_100750230:
      uVar9 = *(ushort *)(*(long *)(param_1 + 0x68) + (ulong)*(byte *)(lVar19 + uVar17 * 4) * 2);
      switch(uVar9 & 0xf) {
      case 0:
      case 1:
        pvVar18 = _pthread_getspecific(DAT_103b87bd8);
        iVar20 = (int)pvVar18;
        lVar19 = (long)iVar20 * 0xff0;
        pfVar10 = (float *)(&DAT_103b78810 + lVar19);
        uVar16 = FUN_10074b860(param_1,uVar17,param_2,pfVar10,0xff);
        if ((uVar9 & 0xf) == 0) {
          fVar27 = *pfVar10;
          fVar28 = *(float *)(&DAT_103b78824 + lVar19);
          fVar37 = *(float *)(&DAT_103b78814 + lVar19);
          fVar39 = *(float *)(&DAT_103b78818 + lVar19);
          fVar38 = *(float *)(&DAT_103b78828 + lVar19);
          fVar2 = *(float *)(&DAT_103b7882c + lVar19);
          fVar3 = *(float *)(&DAT_103b7881c + lVar19);
          fVar35 = *(float *)(&DAT_103b78840 + lVar19) - fVar27;
          fVar4 = *(float *)(&DAT_103b7884c + lVar19);
          fVar5 = *(float *)(&DAT_103b78844 + lVar19);
          fVar6 = *(float *)(&DAT_103b78848 + lVar19);
          fVar32 = fVar5 - fVar37;
          fVar33 = fVar6 - fVar39;
          fVar34 = fVar4 - fVar3;
          fVar36 = (*(float *)(&DAT_103b78830 + lVar19) - fVar27) +
                   *(float *)(&DAT_103b78820 + lVar19);
          *(float *)(&DAT_103b78850 + lVar19) = fVar36;
          fVar29 = fVar28 + (*(float *)(&DAT_103b78834 + lVar19) - fVar37);
          fVar30 = (float)((ulong)*(undefined8 *)(&DAT_103b78824 + lVar19) >> 0x20) +
                   (*(float *)(&DAT_103b78838 + lVar19) - fVar39);
          fVar31 = fVar2 + (*(float *)(&DAT_103b7883c + lVar19) - fVar3);
          *(float *)(&DAT_103b78854 + lVar19) = fVar29;
          *(float *)(&DAT_103b78858 + lVar19) = fVar30;
          *(float *)(&DAT_103b7885c + lVar19) = fVar31;
          *(float *)(&DAT_103b78860 + lVar19) = *(float *)(&DAT_103b78830 + lVar19) + fVar35;
          *(float *)(&DAT_103b78864 + lVar19) = *(float *)(&DAT_103b78834 + lVar19) + fVar32;
          *(float *)(&DAT_103b78868 + lVar19) = *(float *)(&DAT_103b78838 + lVar19) + fVar33;
          *(float *)(&DAT_103b7886c + lVar19) = *(float *)(&DAT_103b7883c + lVar19) + fVar34;
          *(float *)(lVar19 + 0x103b78870) =
               *(float *)(&DAT_103b78840 + lVar19) + (*(float *)(&DAT_103b78820 + lVar19) - fVar27);
          *(float *)(&DAT_103b78874 + lVar19) = fVar5 + (fVar28 - fVar37);
          *(float *)(lVar19 + 0x103b78878) = fVar6 + (fVar38 - fVar39);
          *(float *)(lVar19 + 0x103b7887c) = fVar4 + (fVar2 - fVar3);
          *(float *)(lVar19 + 0x103b78880) = fVar35 + fVar36;
          *(float *)(&DAT_103b78884 + lVar19) = fVar29 + fVar32;
          *(float *)(&DAT_103b78888 + lVar19) = fVar33 + fVar30;
          *(float *)(&DAT_103b7888c + lVar19) = fVar34 + fVar31;
          uVar16 = 8;
LAB_100750aa8:
          puVar21 = (uint *)(&DAT_103b7881c + (long)iVar20 * 0xff0);
          uVar23 = 0;
          do {
            *puVar21 = uVar23 | 0x3f000000;
            puVar21 = puVar21 + 4;
            uVar23 = uVar23 + 1;
          } while (uVar16 != uVar23);
        }
        else if (0 < (int)uVar16) goto LAB_100750aa8;
        if ((uVar16 & 3) != 0) {
          uVar22 = (ulong)(int)uVar16;
          puVar24 = (undefined8 *)(&DAT_103b78810 + uVar22 * 0x10 + (long)iVar20 * 0xff0);
          do {
            uVar22 = uVar22 + 1;
            *puVar24 = puVar24[-2];
            puVar24[1] = puVar24[-1];
            puVar24 = puVar24 + 2;
          } while ((uVar22 & 3) != 0);
        }
        uVar22 = (ulong)*(byte *)(*(long *)(param_1 + 0x50) + uVar17 * 4);
        if ((*(byte *)(*(long *)(param_1 + 0x68) + uVar22 * 2) & 0xc0) == 0) {
          local_278 = *(float *)(*(long *)(param_1 + 0x90) + 0x28);
        }
        else {
          local_278 = (float)((uint)*(ushort *)(*(long *)(param_1 + 0x68) + 4 + uVar22 * 2) << 0x10)
          ;
        }
        local_278 = local_278 + 0.0;
        local_274 = (local_278 + 0.001) * (local_278 + 0.001);
        local_270 = 0;
        local_26c = 0;
        local_2b8 = 0x3f800000;
        uStack_2b0 = 0;
        local_2a8 = 0x3f80000000000000;
        uStack_2a0 = 0;
        local_298 = 0;
        uStack_290 = 0x3f800000;
        local_288 = 0;
        uStack_280 = 0;
        local_2d8 = *param_3;
        uStack_2d0 = param_3[1];
        local_2c8 = param_3[2];
        uStack_2c0 = param_3[3];
        local_c8 = *(undefined4 *)((long)param_3 + 0x1c);
        bVar15 = FUN_10000ffd0(pfVar10,uVar16,&local_2d8,&local_d8);
        uVar16 = (uint)bVar15;
        local_2e8 = local_d8;
        uStack_2e0 = uStack_d0;
        local_2f0[0] = local_c8;
        break;
      case 2:
        FUN_10074b860(param_1,uVar17,param_2,local_308,1);
        local_2fc = (uint)*(ushort *)
                           (*(long *)(param_1 + 0x68) + 4 +
                           (ulong)*(byte *)(*(long *)(param_1 + 0x50) + uVar17 * 4) * 2) << 0x10;
        uVar16 = FUN_1008a4d50(param_3,local_308,local_2f0,&local_2e8,0);
        break;
      case 3:
        FUN_10074b860(param_1,uVar17,param_2,local_98,2);
        local_310[0] = (uint)*(ushort *)
                              (*(long *)(param_1 + 0x68) + 4 +
                              (ulong)*(byte *)(*(long *)(param_1 + 0x50) + uVar17 * 4) * 2) << 0x10;
        uVar16 = FUN_100750c90(param_3,local_98,local_88,local_310,local_2f0,&local_2e8,local_314,0)
        ;
        break;
      case 4:
        FUN_10074b860(param_1,uVar17,param_2,&local_b8,2);
        bVar15 = *(byte *)(*(long *)(param_1 + 0x50) + uVar17 * 4);
        local_318 = (float)((uint)*(ushort *)(*(long *)(param_1 + 0x68) + (ulong)(bVar15 + 3) * 2)
                           << 0x10) +
                    (float)((uint)*(ushort *)(*(long *)(param_1 + 0x68) + (ulong)(bVar15 + 2) * 2)
                           << 0x10);
        fVar39 = local_a8 - local_b8;
        fVar27 = fStack_a4 - fStack_b4;
        fVar28 = fStack_a0 - fStack_b0;
        fVar37 = fVar28 * fVar28 + fVar27 * fVar27 + fVar39 * fVar39;
        fVar38 = 0.0;
        if (0.0 < fVar37) {
          fVar38 = fVar37 * 0.5;
          fVar37 = (float)(0x5f375a86U - ((int)fVar37 >> 1) & (int)fVar37 + 0x7f800000 >> 0x1f);
          fVar37 = fVar37 * 1.5 - fVar37 * fVar37 * fVar38 * fVar37;
          fVar37 = fVar37 * 1.5 - fVar37 * fVar37 * fVar38 * fVar37;
          fVar38 = fVar37 * 1.5 - fVar37 * fVar37 * fVar38 * fVar37;
        }
        fVar37 = local_318 * fVar39 * fVar38;
        fVar27 = local_318 * fVar27 * fVar38;
        fVar28 = local_318 * fVar28 * fVar38;
        fVar39 = local_318 * (fStack_9c - fStack_ac) * fVar38;
        local_b8 = local_b8 - fVar37;
        fStack_b4 = fStack_b4 - fVar27;
        fStack_b0 = fStack_b0 - fVar28;
        fStack_ac = fStack_ac - fVar39;
        local_a8 = fVar37 + local_a8;
        fStack_a4 = fStack_a4 + fVar27;
        fStack_a0 = fStack_a0 + fVar28;
        fStack_9c = fStack_9c + fVar39;
        uVar16 = FUN_1008abc00(param_3,&local_b8,&local_a8,&local_318,local_2f0,&local_2e8);
        break;
      default:
        FUN_1007f0e10(local_330,&local_2d8,0x200);
        FUN_1008177c0(local_330,"Not implemented");
        iVar20 = FUN_100812210(0x93d510b9,&local_2d8,
                               "../../Physics2012/Internal/Collide/BvCompressedMesh/hkpBvCompressedMeshShapeInternals.inl"
                               ,0x226);
        if (iVar20 != 0) {
          pcVar11 = (code *)swi(3);
          (*pcVar11)();
          return;
        }
        FUN_1007f0eb0(local_330);
      }
LAB_1007502bc:
      if (uVar16 == 0) {
        uVar16 = 0;
      }
      else {
        if (*(long *)(param_1 + 200) == 0) {
          *(uint *)(param_1 + 0xa0) = uVar26;
          *(undefined8 *)(param_1 + 0xb0) = local_2e8;
          *(undefined8 *)(param_1 + 0xb8) = uStack_2e0;
          uVar1 = local_2f0[0];
        }
        else {
          local_344 = 0xffffffff;
          local_348 = local_2f0[0];
          fVar27 = (float)uStack_2e0 * (float)uStack_2e0 +
                   local_2e8._4_4_ * local_2e8._4_4_ + (float)local_2e8 * (float)local_2e8;
          fVar28 = 0.0;
          if (0.0 < fVar27) {
            fVar28 = fVar27 * 0.5;
            fVar27 = (float)(0x5f375a86U - ((int)fVar27 >> 1) & (int)fVar27 + 0x7f800000 >> 0x1f);
            fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar28 * fVar27;
            fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar28 * fVar27;
            fVar28 = fVar27 * 1.5 - fVar27 * fVar27 * fVar28 * fVar27;
          }
          local_2e8._0_4_ = fVar28 * (float)local_2e8;
          local_2e8._4_4_ = fVar28 * local_2e8._4_4_;
          uStack_2e0._0_4_ = fVar28 * (float)uStack_2e0;
          fVar28 = fVar28 * uStack_2e0._4_4_;
          bVar13 = 0.0 < *(float *)(param_3 + 3) * (float)uStack_2e0 +
                         *(float *)((long)param_3 + 0x14) * local_2e8._4_4_ +
                         *(float *)(param_3 + 2) * (float)local_2e8;
          if (bVar13) {
            local_2e8._0_4_ = -(float)local_2e8;
            local_2e8._4_4_ = -local_2e8._4_4_;
          }
          if (bVar13) {
            uStack_2e0._0_4_ = -(float)uStack_2e0;
            fVar28 = -fVar28;
          }
          uStack_2e0 = CONCAT44(fVar28,(float)uStack_2e0);
          local_360 = *(long *)(param_1 + 0xc0);
          pfVar10 = *(float **)(local_360 + 0x10);
          local_358 = pfVar10[8] * (float)uStack_2e0 +
                      pfVar10[4] * local_2e8._4_4_ + *pfVar10 * (float)local_2e8;
          local_354 = pfVar10[9] * (float)uStack_2e0 +
                      pfVar10[5] * local_2e8._4_4_ + pfVar10[1] * (float)local_2e8;
          local_350 = pfVar10[10] * (float)uStack_2e0 +
                      pfVar10[6] * local_2e8._4_4_ + pfVar10[2] * (float)local_2e8;
          local_34c = (float)uStack_2e0 * pfVar10[0xb] +
                      local_2e8._4_4_ * pfVar10[7] + (float)local_2e8 * pfVar10[3];
          local_368 = *(undefined8 *)(local_360 + 0x10);
          local_378 = (**(code **)(**(long **)(param_1 + 0x90) + 200))
                                (*(long **)(param_1 + 0x90),uVar26,&local_2d8);
          local_370 = uVar26;
          (**(code **)**(undefined8 **)(param_1 + 200))
                    (*(undefined8 **)(param_1 + 200),&local_378,&local_358);
          uVar1 = *(undefined4 *)(*(long *)(param_1 + 200) + 8);
        }
        *(undefined4 *)((long)param_3 + 0x1c) = uVar1;
      }
    }
    else {
      cVar14 = (**(code **)*puVar24)
                         (puVar24,*(long *)(param_1 + 0x98),*(long *)(param_1 + 0x90) + 0x20,uVar26)
      ;
      if (cVar14 != '\0') {
        lVar19 = *(long *)(param_1 + 0x50);
        goto LAB_100750230;
      }
    }
LAB_1007505f3:
    lVar25 = lVar25 + 1;
    if (local_38c <= (int)lVar25) {
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
    lVar19 = *(long *)(param_1 + 0x50);
  } while( true );
}

