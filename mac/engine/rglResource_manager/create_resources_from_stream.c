// rglResource_manager::create_resources_from_stream(rglIO_Stream&, rglString const&, int const&, bool)  macOS 0x100a5735c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_100a5735c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    ulong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                    long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                    ulong *param_13,undefined **param_14)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  char cVar21;
  int iVar22;
  uint uVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong *puVar26;
  ulong uVar27;
  ulong uVar28;
  ulong *puVar29;
  ulong *puVar30;
  void *pvVar31;
  long *plVar32;
  void *pvVar33;
  long *plVar34;
  logic_error *this;
  long lVar35;
  long lVar36;
  undefined **ppuVar37;
  undefined4 uVar38;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 *puVar39;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  undefined8 uVar40;
  size_t sVar41;
  int *piVar42;
  ulong uVar43;
  ulong uVar44;
  long lVar45;
  char ****ppppcVar46;
  float *pfVar47;
  long lVar48;
  undefined **ppuVar49;
  undefined8 *puVar50;
  bool bVar51;
  byte in_AF;
  float fVar52;
  undefined8 uVar53;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  float fVar54;
  undefined8 extraout_XMM0_Qa_01;
  float fVar55;
  float fVar56;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  undefined8 uVar57;
  undefined8 extraout_XMM1_Qa_01;
  undefined8 extraout_XMM1_Qa_02;
  undefined4 uVar58;
  float fVar59;
  undefined4 uVar61;
  undefined8 *puVar60;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  undefined4 uVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  two_doubles tVar77;
  undefined1 auVar78 [16];
  long *plVar79;
  undefined8 *puStack_290;
  undefined4 local_284;
  ulong *local_280;
  int local_274;
  int local_270;
  int local_26c;
  undefined8 local_268;
  undefined8 local_260;
  ulong *local_258;
  ulong *local_250;
  undefined8 local_248;
  int local_240;
  int local_23c;
  ulong *local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined **local_220;
  ulong *local_218;
  long *local_210;
  int local_204;
  undefined4 local_200;
  undefined1 *local_1f8;
  undefined8 local_1f0;
  undefined1 local_1e8 [128];
  undefined4 local_168 [2];
  char ****local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  uint local_d0 [2];
  char ****local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  fVar70 = (float)((ulong)param_8 >> 0x20);
  fVar69 = (float)param_8;
  uVar68 = (undefined4)((ulong)param_7 >> 0x20);
  fVar67 = (float)param_7;
  fVar66 = (float)((ulong)param_6 >> 0x20);
  fVar63 = (float)param_6;
  fVar62 = (float)((ulong)param_4 >> 0x20);
  fVar64 = (float)param_4;
  uVar61 = (undefined4)((ulong)param_3 >> 0x20);
  uVar58 = (undefined4)param_3;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_160 = (char ****)local_150;
  local_158 = 0x80;
  puVar29 = (ulong *)0x0;
  local_150[0] = 0;
  local_168[0] = 0;
  local_1f8 = local_1e8;
  local_1f0 = 0x80;
  local_1e8[0] = 0;
  local_200 = 0;
  local_284 = 0;
  local_268 = param_11;
  local_260 = param_10;
  uVar53 = (**(code **)(*param_9 + 0x78))(param_9,local_168);
  uVar40 = extraout_RDX;
  uVar57 = extraout_XMM1_Qa;
  if ((*(char *)((long)param_9 + 0xac) != '\0') && (local_158._4_4_ != 0)) {
    iVar22 = _strcmp((char *)local_160,"rfver ");
    uVar40 = extraout_RDX_00;
    uVar53 = extraout_XMM0_Qa;
    if (iVar22 == 0) {
      (**(code **)(*param_9 + 0x88))(param_9,&local_284);
      uVar53 = (**(code **)(*param_9 + 0x78))(param_9,local_168);
      uVar40 = extraout_RDX_01;
      uVar57 = extraout_XMM1_Qa_00;
    }
  }
  puVar60 = (undefined8 *)CONCAT44(uVar61,uVar58);
  plVar79 = param_9 + 2;
  local_210 = param_9;
  while( true ) {
    ppppcVar46 = local_160;
    if (local_158._4_4_ == 0) break;
    iVar22 = _strcmp((char *)local_160,"end");
    if (iVar22 == 0) {
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
        ppppcVar46 = local_160;
      }
      if (ppppcVar46 != (char ****)local_150) {
        _free(ppppcVar46);
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return param_9;
    }
    iVar22 = _strcmp((char *)local_160,"mesh");
    if (iVar22 == 0) {
      (**(code **)(*param_9 + 0x88))(param_9,&local_204);
      uVar44 = (ulong)local_204;
      puVar30 = DAT_10384bf70;
      if (uVar44 != 0) {
        auVar78._8_8_ = 0;
        auVar78._0_8_ = uVar44;
        uVar27 = SUB168(auVar78 * ZEXT816(0x3d0),0);
        uVar28 = uVar27 + 8;
        if (0xfffffffffffffff7 < uVar27) {
          uVar28 = 0xffffffffffffffff;
        }
        in_AF = (in_AF & 1) != 0;
        if (SCARRY1(SUB168(auVar78 * ZEXT816(0x3d0),8) != 0,'\x7f')) {
          uVar28 = 0xffffffffffffffff;
        }
        puVar29 = operator_new__(uVar28);
        *puVar29 = uVar44;
        local_218 = puVar29 + 1;
        lVar35 = 0;
        do {
          FUN_1008d6e5c((long)puVar29 + lVar35 + 8);
          lVar35 = lVar35 + 0x3d0;
        } while (uVar44 * 0x3d0 != lVar35);
        puVar30 = operator_new(0x18);
        puVar30[2] = (ulong)local_218;
        puVar30[1] = (ulong)&DAT_10384bf70;
        *puVar30 = (ulong)DAT_10384bf70;
        DAT_10384bf70[1] = (ulong)puVar30;
        _DAT_10384bf80 = _DAT_10384bf80 + 1;
        puVar29 = DAT_10384bf70;
        param_9 = local_210;
        if (0 < local_204) {
          puVar29 = (ulong *)0x0;
          puVar25 = local_218;
          DAT_10384bf70 = puVar30;
          do {
            local_220 = (undefined **)((long)puVar29 * 0x3d0);
            local_228 = (undefined8 *)CONCAT44(local_228._4_4_,local_284);
            local_c8 = (char ****)local_b8;
            local_c0 = 0x80;
            local_b8[0] = 0;
            local_d0[0] = 0;
            local_280 = puVar29;
            (**(code **)(*local_210 + 0x78))(local_210,puVar25 + 1 + (long)puVar29 * 0x7a);
            local_230 = (uint *)((long)(local_218 + 0x2b) + (long)local_220);
            (**(code **)(*local_210 + 0x88))();
            lVar35 = (long)(local_218 + 0x17) + (long)local_220;
            (**(code **)(*local_210 + 0x78))(local_210,lVar35);
            puVar30 = DAT_10384bf00;
            for (puVar29 = DAT_10384bef8; puVar29 != puVar30; puVar29 = puVar29 + 1) {
              uVar44 = *puVar29;
              cVar21 = FUN_100ab18fe(uVar44 + 8,lVar35);
              if ((uVar44 != 0) && (cVar21 != '\0')) {
                local_258 = (ulong *)((long)(local_218 + 0x2a) + (long)local_220);
                *local_258 = uVar44;
                goto LAB_100a590d0;
              }
            }
            plVar32 = (long *)((long)(local_218 + 0x18) + (long)local_220);
            plVar34 = (long *)*plVar32;
            if ((long *)*plVar32 == (long *)0x0) {
              plVar34 = plVar32;
            }
            lVar36 = (long)(local_218 + 2) + (long)local_220;
            if (plVar32[-0x16] != 0) {
              lVar36 = plVar32[-0x16];
            }
            FUN_100a670f3("WARNING: Unable to find material %s for mesh %s",plVar34,lVar36);
            cVar21 = FUN_100ab18ca(lVar35,"default");
            if (cVar21 == '\0') {
              FUN_100a66fbe("default material could not be found!");
              uVar44 = *DAT_10384bef8;
            }
            else {
              uVar44 = FUN_1009d22ba(&DAT_10384ba20);
            }
            local_258 = (ulong *)((long)(local_218 + 0x2a) + (long)local_220);
            *local_258 = uVar44;
            if (uVar44 != 0) {
LAB_100a590d0:
              *(int *)(uVar44 + 0x1a0) = *(int *)(uVar44 + 0x1a0) + 1;
            }
            (**(code **)(*local_210 + 0x88))(local_210,&local_274);
            plVar32 = (long *)((long)(local_218 + 0x3d) + (long)local_220);
            FUN_1008d9b60(plVar32,(long)local_274);
            if (0 < local_274) {
              lVar35 = 0;
              lVar36 = 0;
              do {
                lVar45 = *plVar32;
                plVar34 = (long *)(**(code **)(*local_210 + 0xb0))(local_210,lVar45 + lVar35);
                plVar34 = (long *)(**(code **)(*plVar34 + 0xb0))(plVar34,lVar45 + 4 + lVar35);
                (**(code **)(*plVar34 + 0xb0))(plVar34,lVar45 + 8 + lVar35);
                lVar45 = *plVar32;
                *(undefined4 *)(lVar45 + 0x14 + lVar35) = *(undefined4 *)(lVar45 + 8 + lVar35);
                *(undefined8 *)(lVar45 + 0xc + lVar35) = *(undefined8 *)(lVar45 + lVar35);
                lVar36 = lVar36 + 1;
                lVar35 = lVar35 + 0x18;
              } while (lVar36 < local_274);
            }
            (**(code **)(*local_210 + 0x88))(local_210,&local_23c);
            local_238 = (ulong *)((long)(local_218 + 0x40) + (long)local_220);
            FUN_1008d9e7a(local_238,(long)local_23c);
            if (0 < local_23c) {
              puVar29 = (ulong *)0x0;
              do {
                plVar32 = local_210;
                uVar44 = *local_238;
                lVar45 = (long)puVar29 * 0x20;
                (**(code **)(*local_210 + 0x88))(local_210,uVar44 + lVar45);
                (**(code **)(*plVar32 + 0x88))(plVar32,&local_240);
                plVar32 = (long *)(uVar44 + 8 + lVar45);
                param_14 = (undefined **)(long)local_240;
                lVar35 = *plVar32;
                puVar39 = (undefined8 *)plVar32[1];
                ppuVar37 = (undefined **)((long)puVar39 - lVar35 >> 3);
                lVar36 = (long)ppuVar37 - (long)param_14;
                local_250 = puVar29;
                if (ppuVar37 < param_14) {
                  lVar48 = *(long *)(uVar44 + 0x18 + lVar45);
                  if ((ulong)(lVar48 - (long)puVar39 >> 3) <
                      (ulong)((long)param_14 - (long)ppuVar37)) {
                    if (local_240 < 0) {
                    /* WARNING: Subroutine does not return */
                      std::__vector_base_common<true>::__throw_length_error();
                    }
                    lVar48 = lVar48 - lVar35;
                    if ((ulong)(lVar48 >> 3) < 0xfffffffffffffff) {
                      ppuVar49 = (undefined **)(lVar48 >> 2);
                      if (ppuVar49 < param_14) {
                        ppuVar49 = param_14;
                      }
                      local_248 = (void *)0x0;
                      if (ppuVar49 != (undefined **)0x0) {
                        if ((ulong)ppuVar49 >> 0x3d != 0) {
                          this = (logic_error *)___cxa_allocate_exception(0x10);
                          std::logic_error::logic_error
                                    (this,
                                     "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                    );
                          *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
                          ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
                        }
                        goto LAB_100a5930f;
                      }
                      ppuVar49 = (undefined **)0x0;
                      local_248 = (void *)0x0;
                    }
                    else {
                      ppuVar49 = (undefined **)0x1fffffffffffffff;
LAB_100a5930f:
                      local_248 = (void *)0x0;
                      local_248 = operator_new((long)ppuVar49 * 8);
                    }
                    plVar34 = (long *)(uVar44 + 0x18 + lVar45);
                    puVar60 = (undefined8 *)((long)local_248 + (long)ppuVar37 * 8);
                    local_248 = (void *)((long)local_248 + (long)ppuVar49 * 8);
                    lVar35 = (long)ppuVar37 - (long)param_14;
                    puStack_290 = puVar60;
                    do {
                      auVar19._8_4_ = (int)puStack_290;
                      auVar19._0_8_ = puVar60;
                      auVar19._12_4_ = (int)((ulong)puStack_290 >> 0x20);
                      *puStack_290 = 0;
                      puStack_290 = (undefined8 *)(auVar19._8_8_ + 8);
                      lVar35 = lVar35 + 1;
                    } while (lVar35 != 0);
                    pvVar33 = (void *)*plVar32;
                    sVar41 = plVar32[1] - (long)pvVar33;
                    puVar39 = (undefined8 *)((long)puVar60 - sVar41);
                    if (0 < (long)sVar41) {
                      auVar20._8_4_ = (int)puStack_290;
                      auVar20._0_8_ = puVar39;
                      auVar20._12_4_ = (int)((ulong)puStack_290 >> 0x20);
                      puVar60 = puVar39;
                      _memcpy(puVar39,pvVar33,sVar41);
                      puStack_290 = auVar20._8_8_;
                      pvVar33 = (void *)*plVar32;
                    }
                    *plVar32 = (long)puVar39;
                    plVar32[1] = (long)puStack_290;
                    lVar35 = *plVar34;
                    *plVar34 = (long)local_248;
                    local_248 = (void *)lVar35;
                    if (pvVar33 != (void *)0x0) {
                      operator_delete(pvVar33);
                    }
                  }
                  else {
                    do {
                      *puVar39 = 0;
                      puVar39 = (undefined8 *)(plVar32[1] + 8);
                      plVar32[1] = (long)puVar39;
                      lVar36 = lVar36 + 1;
                    } while (lVar36 != 0);
                  }
                }
                else if (lVar36 != 0) {
                  plVar32[1] = lVar35 + (long)param_14 * 8;
                }
                if (0 < local_240) {
                  lVar36 = 4;
                  lVar35 = 0;
                  do {
                    plVar34 = local_210;
                    lVar45 = *plVar32;
                    (**(code **)(*local_210 + 0x88))(local_210,lVar45 + -4 + lVar36);
                    (**(code **)(*plVar34 + 0xb0))(plVar34,lVar45 + lVar36);
                    lVar35 = lVar35 + 1;
                    lVar36 = lVar36 + 8;
                  } while (lVar35 < local_240);
                }
                puVar29 = (ulong *)((long)local_250 + 1);
              } while ((long)puVar29 < (long)local_23c);
            }
            piVar42 = (int *)((long)(local_218 + 0x4e) + (long)local_220);
            (**(code **)(*local_210 + 0x88))(local_210,piVar42);
            iVar22 = *piVar42;
            uVar44 = (ulong)iVar22;
            cVar21 = '\0';
            if (uVar44 != 0) {
              auVar17._8_8_ = 0;
              auVar17._0_8_ = uVar44;
              uVar27 = SUB168(auVar17 * ZEXT816(4),0);
              if (SUB168(auVar17 * ZEXT816(4),8) != 0) {
                uVar27 = 0xffffffffffffffff;
              }
              pvVar33 = operator_new__(uVar27);
              auVar18._8_8_ = 0;
              auVar18._0_8_ = uVar44;
              uVar28 = SUB168(auVar18 * ZEXT816(0x30),0);
              uVar27 = uVar28 + 8;
              if (0xfffffffffffffff7 < uVar28) {
                uVar27 = 0xffffffffffffffff;
              }
              in_AF = ((in_AF << 4 | cVar21 << 2) & 0x10) != 0;
              if (SCARRY1(SUB168(auVar18 * ZEXT816(0x30),8) != 0,'\x7f')) {
                uVar27 = 0xffffffffffffffff;
              }
              *(void **)((long)(local_218 + 0x4d) + (long)local_220) = pvVar33;
              puVar29 = operator_new__(uVar27);
              local_250 = (ulong *)((long)(local_218 + 0x4c) + (long)local_220);
              *puVar29 = uVar44;
              ___bzero(puVar29 + 1,((uVar28 - 0x30) / 0x30) * 0x30 + 0x30);
              *local_250 = (ulong)(puVar29 + 1);
              if (0 < iVar22) {
                (**(code **)(*local_210 + 0x88))(local_210,pvVar33);
                FUN_100ab5506(local_210,*local_250);
                if (1 < *piVar42) {
                  plVar32 = (long *)((long)(local_218 + 0x4d) + (long)local_220);
                  lVar36 = 4;
                  lVar45 = 0x30;
                  lVar35 = 1;
                  do {
                    plVar34 = local_210;
                    (**(code **)(*local_210 + 0x88))(local_210,*plVar32 + lVar36);
                    FUN_100ab5506(plVar34,*local_250 + lVar45);
                    lVar35 = lVar35 + 1;
                    lVar45 = lVar45 + 0x30;
                    lVar36 = lVar36 + 4;
                  } while (lVar35 < *piVar42);
                }
              }
            }
            (**(code **)(*local_210 + 0x88))(local_210,&local_26c);
            plVar32 = (long *)((long)(local_218 + 0x37) + (long)local_220);
            FUN_1008d98ac(plVar32,(long)local_26c);
            if ((int)local_228 == 1) {
              local_228 = (undefined8 *)CONCAT44(local_228._4_4_,(*local_230 & 0x10000) >> 0x10);
              local_230 = (uint *)CONCAT44(local_230._4_4_,(*local_230 & 0x20000) >> 0x11);
            }
            else {
              local_228 = (undefined8 *)((ulong)local_228._4_4_ << 0x20);
              local_230 = (uint *)((ulong)local_230._4_4_ << 0x20);
            }
            if (0 < local_26c) {
              lVar35 = 0;
              lVar36 = 0;
              do {
                (**(code **)(*local_210 + 0x88))(local_210,&local_240);
                *(undefined2 *)(*plVar32 + lVar35 + 0x38) = (undefined2)local_240;
                (**(code **)(*local_210 + 0x98))();
                lVar45 = *plVar32;
                *(undefined4 *)(lVar45 + 0x44 + lVar35) = 0;
                plVar34 = (long *)(**(code **)(*local_210 + 0xb0))(local_210,lVar45 + lVar35);
                plVar34 = (long *)(**(code **)(*plVar34 + 0xb0))(plVar34,lVar45 + 4 + lVar35);
                (**(code **)(*plVar34 + 0xb0))(plVar34,lVar45 + 8 + lVar35);
                if ((char)local_228 != '\0') {
                  lVar45 = *plVar32;
                  plVar34 = (long *)(**(code **)(*local_210 + 0xb0))
                                              (local_210,lVar45 + 0xc + lVar35);
                  plVar34 = (long *)(**(code **)(*plVar34 + 0xb0))(plVar34,lVar45 + 0x10 + lVar35);
                  (**(code **)(*plVar34 + 0xb0))(plVar34,lVar45 + 0x14 + lVar35);
                  (**(code **)(*local_210 + 0xa8))(local_210,&local_248);
                  lVar45 = *plVar32;
                  fVar66 = *(float *)(lVar45 + lVar35);
                  uVar40 = *(undefined8 *)(lVar45 + 4 + lVar35);
                  fVar64 = (float)uVar40;
                  fVar62 = (float)((ulong)uVar40 >> 0x20);
                  fVar63 = SQRT(fVar62 * fVar62 + fVar66 * fVar66 + fVar64 * fVar64);
                  in_AF = 0;
                  if (fVar63 <= 1e-10) {
                    *(undefined8 *)(lVar45 + lVar35) = 0x3f80000000000000;
                    fVar66 = 0.0;
                    fVar62 = 0.0;
                  }
                  else {
                    fVar63 = 1.0 / fVar63;
                    fVar66 = fVar66 * fVar63;
                    *(float *)(lVar45 + lVar35) = fVar66;
                    *(float *)(lVar45 + 4 + lVar35) = fVar64 * fVar63;
                    fVar62 = fVar62 * fVar63;
                  }
                  *(float *)(lVar45 + 8 + lVar35) = fVar62;
                  uVar40 = *(undefined8 *)(lVar45 + 4 + lVar35);
                  fVar59 = (float)uVar40;
                  fVar63 = (float)((ulong)uVar40 >> 0x20);
                  fVar64 = *(float *)(lVar45 + 0xc + lVar35);
                  fVar62 = 0.0;
                  uVar40 = *(undefined8 *)(lVar45 + 0x10 + lVar35);
                  fVar65 = (float)uVar40 * fVar63;
                  fVar52 = (float)((ulong)uVar40 >> 0x20) * fVar66;
                  param_5 = CONCAT44(fVar52,fVar65);
                  fVar65 = *(float *)(lVar45 + 0x14 + lVar35) * fVar59 - fVar65;
                  fVar59 = fVar59 * fVar64;
                  puVar60 = (undefined8 *)CONCAT44(fVar63,fVar59);
                  fVar59 = fVar66 * *(float *)(lVar45 + 0x10 + lVar35) - fVar59;
                  *(ulong *)(lVar45 + 0x18 + lVar35) = CONCAT44(fVar64 * fVar63 - fVar52,fVar65);
                  *(float *)(lVar45 + 0x20 + lVar35) = fVar59;
                  if ((char)local_248 != '\0') {
                    puVar60 = (undefined8 *)
                              (CONCAT44(*(undefined4 *)(lVar45 + 0x1c + lVar35),fVar65) ^
                              0x8000000080000000);
                    *(undefined8 **)(lVar45 + 0x18 + lVar35) = puVar60;
                    *(float *)(lVar45 + 0x20 + lVar35) = -fVar59;
                  }
                }
                lVar45 = *plVar32;
                *(undefined4 *)(lVar45 + 0x2c + lVar35) = *(undefined4 *)(lVar45 + 8 + lVar35);
                *(undefined8 *)(lVar45 + 0x24 + lVar35) = *(undefined8 *)(lVar45 + lVar35);
                lVar48 = *plVar32;
                lVar45 = lVar48 + 0x30 + lVar35;
                *(undefined4 *)(lVar45 + 0x10) = *(undefined4 *)(lVar45 + 0xc);
                if ((char)local_230 == '\0') {
                  plVar34 = (long *)(**(code **)(*local_210 + 0xb0))();
                  (**(code **)(*plVar34 + 0xb0))(plVar34,lVar48 + 0x34 + lVar35);
                  plVar34 = (long *)(**(code **)(*local_210 + 0xb0))(local_210,&local_248);
                  (**(code **)(*plVar34 + 0xb0))(plVar34,(long)&local_248 + 4);
                }
                else {
                  plVar34 = (long *)(**(code **)(*local_210 + 0xb0))();
                  (**(code **)(*plVar34 + 0xb0))(plVar34,lVar48 + 0x34 + lVar35);
                }
                lVar36 = lVar36 + 1;
                lVar35 = lVar35 + 0x48;
              } while (lVar36 < local_26c);
            }
            (**(code **)(*local_210 + 0x88))(local_210,&local_270);
            plVar32 = (long *)((long)(local_218 + 0x43) + (long)local_220);
            auVar78 = FUN_1008d9614(plVar32,(long)local_270);
            if (0 < local_270) {
              lVar35 = 0;
              do {
                lVar36 = *plVar32;
                lVar45 = 0;
                do {
                  auVar78 = (**(code **)(*local_210 + 0x88))(local_210,&local_248);
                  *(undefined2 *)(lVar35 * 6 + lVar36 + lVar45 * 2) = (undefined2)local_248;
                  lVar45 = lVar45 + 1;
                } while (lVar45 != 3);
                lVar35 = lVar35 + 1;
              } while (lVar35 < local_270);
            }
            puVar25 = local_218;
            ppuVar37 = local_220;
            lVar35 = (long)local_218 + (long)local_220;
            if ((char)local_228 == '\0') {
              auVar78 = FUN_100902c1e(lVar35);
            }
            *(undefined4 *)((long)(puVar25 + 0x72) + (long)ppuVar37) = 0;
            param_13 = (ulong *)(long)local_23c;
            if (0 < (long)param_13) {
              piVar42 = (int *)*local_238;
              iVar22 = 0;
              puVar29 = param_13;
              do {
                if (iVar22 <= *piVar42) {
                  iVar22 = *piVar42 + 1;
                  *(int *)((long)(puVar25 + 0x72) + (long)ppuVar37) = iVar22;
                }
                piVar42 = piVar42 + 8;
                puVar29 = (ulong *)((long)puVar29 + -1);
              } while (puVar29 != (ulong *)0x0);
              if (0x20 < iVar22) {
                plVar32 = *(long **)((long)(puVar25 + 2) + (long)ppuVar37);
                if (plVar32 == (long *)0x0) {
                  plVar32 = (long *)((long)(puVar25 + 2) + (long)ppuVar37);
                }
                    /* WARNING: Subroutine does not return */
                FUN_100a66ea3(auVar78._0_8_,auVar78._8_8_,puVar60,CONCAT44(fVar62,fVar64),param_5,
                              CONCAT44(fVar66,fVar63),CONCAT44(uVar68,fVar67),
                              CONCAT44(fVar70,fVar69),"Too many bones in mesh %s",plVar32,piVar42,
                              (int *)((long)(puVar25 + 0x72) + (long)ppuVar37),param_13,param_14,
                              (char)plVar79);
              }
            }
            if ((local_23c != 0) ||
               (((*local_258 != 0 && (lVar36 = *(long *)(*local_258 + 0x168), lVar36 != 0)) &&
                (*(int *)(lVar36 + 0xac) < 0)))) {
              FUN_1008e3c2c(lVar35);
            }
            FUN_1008dcff0(lVar35);
            if (*(int *)((long)((long)puVar25 + 0x2e4) + (long)ppuVar37) != 0) {
              puVar3 = (undefined4 *)((long)((long)puVar25 + 0x2e4) + (long)ppuVar37);
              *puVar3 = 0;
              *(undefined1 *)((long)puVar3 + 0xe5) = 0;
            }
            if (*(int *)((long)((long)puVar25 + 0x2c4) + (long)ppuVar37) != 0) {
              puVar3 = (undefined4 *)((long)((long)puVar25 + 0x2c4) + (long)ppuVar37);
              *puVar3 = 0;
              *(undefined1 *)((long)puVar3 + 0x105) = 0;
            }
            if (local_c8 != (char ****)local_b8) {
              _free(local_c8);
            }
            *(undefined1 *)((long)(puVar25 + 0x79) + (long)ppuVar37) = 1;
            FUN_100a59e5a(lVar35,local_260,local_268);
            puVar29 = (ulong *)((long)local_280 + 1);
            param_9 = local_210;
            puVar30 = DAT_10384bf70;
          } while ((long)puVar29 < (long)local_204);
        }
      }
    }
    else {
      iVar22 = _strcmp((char *)local_160,"texture");
      if (iVar22 == 0) {
        (**(code **)(*param_9 + 0x88))(param_9,&local_204);
        uVar44 = (ulong)local_204;
        puVar30 = DAT_10384bf70;
        if (uVar44 != 0) {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = uVar44;
          auVar8 = auVar8 * ZEXT816(0x118);
          bVar51 = auVar8._8_8_ != 0;
          puVar29 = (ulong *)CONCAT62(auVar8._2_6_,
                                      CONCAT11(((long)uVar44 < 0) << 7 | in_AF << 4 |
                                               ((POPCOUNT(uVar44 & 0xff) & 1U) == 0) << 2 | 2 |
                                               bVar51,bVar51));
          uVar27 = auVar8._0_8_ + 8;
          if (0xfffffffffffffff7 < auVar8._0_8_) {
            uVar27 = 0xffffffffffffffff;
          }
          in_AF = (in_AF << 4 & 0x10) != 0;
          if (SCARRY1(bVar51,'\x7f')) {
            uVar27 = 0xffffffffffffffff;
          }
          puVar30 = operator_new__(uVar27);
          *puVar30 = uVar44;
          lVar35 = 0;
          do {
            FUN_100a5acd8((long)puVar30 + lVar35 + 8);
            lVar35 = lVar35 + 0x118;
          } while (uVar44 * 0x118 != lVar35);
          puVar25 = puVar30 + 1;
          if (0 < local_204) {
            puVar25 = puVar30 + 0x18;
            lVar35 = 0;
            local_218 = puVar30 + 1;
            do {
              plVar32 = local_210;
              (**(code **)(*local_210 + 0x78))(local_210,puVar25 + -0x16);
              (**(code **)(*plVar32 + 0x88))(plVar32,puVar25);
              *(byte *)((long)puVar25 + 3) = *(byte *)((long)puVar25 + 3) & 0xef;
              FUN_100a59e5a(puVar25 + -0x17,local_260,local_268);
              lVar35 = lVar35 + 1;
              puVar25 = puVar25 + 0x23;
            } while (lVar35 < local_204);
            puVar25 = local_218;
          }
          if (local_204 == 0) {
            _SDL_AtomicAdd(&DAT_103839800,0xffffffff);
            param_9 = local_210;
            _SDL_AtomicGet(&DAT_103839800);
            _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
            FUN_100a64712(&DAT_1038397a8,1);
            FUN_100a64712(&DAT_103839800,1);
            for (lVar35 = *puVar30 * 0x118; lVar35 != 0; lVar35 = lVar35 + -0x118) {
              FUN_100a5ad76((long)puVar30 + lVar35 + -0x110);
            }
            operator_delete__(puVar30);
            _SDL_AtomicAdd(&DAT_1038397a8,0xffffffff);
            _SDL_AtomicGet(&DAT_1038397a8);
            _pthread_mutex_unlock((pthread_mutex_t *)&DAT_1038397b0);
            plVar32 = (long *)*plVar79;
            if ((long *)*plVar79 == (long *)0x0) {
              plVar32 = plVar79;
            }
            FUN_100a670f3("Updated %d textures on %s",0,plVar32);
            puVar30 = DAT_10384bf70;
          }
          else {
            puVar30 = operator_new(0x18);
LAB_100a57a3c:
            puVar30[2] = (ulong)puVar25;
            param_9 = local_210;
LAB_100a57a40:
            puVar30[1] = (ulong)&DAT_10384bf70;
            *puVar30 = (ulong)DAT_10384bf70;
            DAT_10384bf70[1] = (ulong)puVar30;
            _DAT_10384bf80 = _DAT_10384bf80 + 1;
            puVar29 = DAT_10384bf70;
          }
        }
      }
      else {
        iVar22 = _strcmp((char *)local_160,"shader");
        if (iVar22 == 0) {
          (**(code **)(*param_9 + 0x88))(param_9,&local_204);
          iVar22 = local_204;
          uVar44 = (ulong)local_204;
          puVar30 = DAT_10384bf70;
          if (uVar44 != 0) {
            auVar9._8_8_ = 0;
            auVar9._0_8_ = uVar44;
            uVar27 = SUB168(auVar9 * ZEXT816(0x388),0);
            uVar28 = uVar27 + 8;
            if (0xfffffffffffffff7 < uVar27) {
              uVar28 = 0xffffffffffffffff;
            }
            in_AF = (in_AF & 1) != 0;
            if (SCARRY1(SUB168(auVar9 * ZEXT816(0x388),8) != 0,'\x7f')) {
              uVar28 = 0xffffffffffffffff;
            }
            puVar24 = operator_new__(uVar28);
            *puVar24 = uVar44;
            puVar25 = puVar24 + 1;
            puVar29 = puVar24 + 0x1c;
            puVar30 = puVar24 + 0x65;
            param_13 = (ulong *)0xffffffff00000000;
            param_14 = &PTR_FUN_100dd46c0;
            puVar26 = puVar25;
            do {
              puVar26[2] = (ulong)(puVar26 + 4);
              puVar26[3] = 0x80;
              *(undefined1 *)(puVar26 + 4) = 0;
              *(uint *)(puVar26 + 1) = 0;
              puVar26[0x14] = 0xffffffff00000000;
              *(uint *)(puVar26 + 0x15) = 0;
              *puVar26 = (ulong)&PTR_FUN_100dd46c0;
              lVar35 = 0;
              do {
                *(long *)((long)puVar29 + lVar35 + -0x10) = (long)puVar29 + lVar35;
                *(undefined8 *)((long)puVar29 + lVar35 + -8) = 0x80;
                *(undefined1 *)((long)puVar29 + lVar35) = 0;
                *(undefined4 *)((long)puVar29 + lVar35 + -0x18) = 0;
                lVar35 = lVar35 + 0x98;
              } while (lVar35 != 0x1c8);
              puVar26[0x52] = (ulong)(puVar26 + 0x54);
              puVar26[0x53] = 0x80;
              *(undefined1 *)(puVar26 + 0x54) = 0;
              *(uint *)(puVar26 + 0x51) = 0;
              *(undefined1 *)(puVar26 + 0x70) = 0;
              *(uint *)((long)puVar26 + 0xac) = 0;
              ((uint *)((long)puVar26 + 0xb4))[0] = 0;
              ((uint *)((long)puVar26 + 0xb4))[1] = 0;
              *(uint *)(puVar26 + 0x6e) = 0;
              lVar35 = 0;
              do {
                *(undefined8 *)((long)puVar30 + lVar35) = 0x1ffffffff;
                ((undefined8 *)((long)puVar30 + lVar35))[1] = 1;
                lVar35 = lVar35 + 0x14;
              } while (lVar35 != 0x50);
              *(uint *)((long)puVar26 + 0x374) = 0;
              puVar26[0x6f] = 0;
              *(uint *)(puVar26 + 0x16) = 0;
              puVar26 = puVar26 + 0x71;
              puVar29 = puVar29 + 0x71;
              puVar30 = puVar30 + 0x71;
            } while (puVar26 != puVar24 + uVar44 * 0x71 + 1);
            if (0 < iVar22) {
              lVar35 = 0;
              local_218 = puVar25;
              do {
                (**(code **)(*puVar25 + 0x18))(puVar25,local_210);
                FUN_100a59e5a(puVar25,local_260,local_268);
                lVar35 = lVar35 + 1;
                puVar25 = puVar25 + 0x71;
              } while (lVar35 < local_204);
              puVar25 = local_218;
              param_9 = local_210;
              iVar22 = local_204;
            }
            if (iVar22 != 0) {
              puVar30 = operator_new(0x18);
              puVar30[2] = (ulong)puVar25;
              goto LAB_100a57a40;
            }
            _SDL_AtomicAdd(&DAT_103839800,0xffffffff);
            _SDL_AtomicGet(&DAT_103839800);
            _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
            FUN_100a64712(&DAT_1038397a8,1);
            FUN_100a64712(&DAT_103839800,1);
            for (lVar35 = *puVar24 * 0x388; lVar35 != 0; lVar35 = lVar35 + -0x388) {
              FUN_100a5adc8((long)puVar24 + lVar35 + -0x380);
            }
            operator_delete__(puVar24);
            _SDL_AtomicAdd(&DAT_1038397a8,0xffffffff);
            _SDL_AtomicGet(&DAT_1038397a8);
            _pthread_mutex_unlock((pthread_mutex_t *)&DAT_1038397b0);
            plVar32 = (long *)*plVar79;
            if ((long *)*plVar79 == (long *)0x0) {
              plVar32 = plVar79;
            }
            FUN_100a670f3("Updated %d shaders on %s",0,plVar32);
            puVar30 = DAT_10384bf70;
          }
        }
        else {
          iVar22 = _strcmp((char *)local_160,"material");
          if (iVar22 == 0) {
            (**(code **)(*param_9 + 0x88))(param_9,&local_204);
            uVar44 = (ulong)local_204;
            puVar30 = DAT_10384bf70;
            if (uVar44 != 0) {
              auVar10._8_8_ = 0;
              auVar10._0_8_ = uVar44;
              auVar10 = auVar10 * ZEXT816(0x1b0);
              bVar51 = auVar10._8_8_ != 0;
              puVar29 = (ulong *)CONCAT62(auVar10._2_6_,
                                          CONCAT11(((long)uVar44 < 0) << 7 | in_AF << 4 |
                                                   ((POPCOUNT(uVar44 & 0xff) & 1U) == 0) << 2 | 2 |
                                                   bVar51,bVar51));
              uVar27 = auVar10._0_8_ + 8;
              if (0xfffffffffffffff7 < auVar10._0_8_) {
                uVar27 = 0xffffffffffffffff;
              }
              in_AF = (in_AF << 4 & 0x10) != 0;
              if (SCARRY1(bVar51,'\x7f')) {
                uVar27 = 0xffffffffffffffff;
              }
              puVar30 = operator_new__(uVar27);
              *puVar30 = uVar44;
              puVar25 = puVar30 + 1;
              lVar35 = 0;
              do {
                FUN_100a5ae3a((long)puVar30 + lVar35 + 8);
                lVar35 = lVar35 + 0x1b0;
              } while (uVar44 * 0x1b0 != lVar35);
              if (0 < local_204) {
                lVar35 = 0;
                puVar26 = puVar25;
                do {
                  (**(code **)(*puVar26 + 0x18))(puVar26,local_210);
                  FUN_100a59e5a(puVar26,local_260,local_268);
                  lVar35 = lVar35 + 1;
                  puVar26 = puVar26 + 0x36;
                } while (lVar35 < local_204);
              }
              if (local_204 != 0) {
                puVar30 = operator_new(0x18);
                goto LAB_100a57a3c;
              }
              _SDL_AtomicAdd(&DAT_103839800,0xffffffff);
              param_9 = local_210;
              _SDL_AtomicGet(&DAT_103839800);
              _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
              FUN_100a64712(&DAT_1038397a8,1);
              FUN_100a64712(&DAT_103839800,1);
              for (lVar35 = *puVar30 * 0x1b0; lVar35 != 0; lVar35 = lVar35 + -0x1b0) {
                *(undefined ***)((long)puVar30 + lVar35 + -0x1a8) = &PTR_FUN_100dd4610;
                pvVar33 = *(void **)((long)puVar30 + lVar35 + -0xe8);
                if ((void *)((long)puVar30 + lVar35 + -0xd8) != pvVar33) {
                  _free(pvVar33);
                }
                *(undefined ***)((long)puVar30 + lVar35 + -0x1a8) = &PTR_FUN_1012c23b8;
                pvVar33 = *(void **)((long)puVar30 + lVar35 + -0x198);
                if ((void *)((long)puVar30 + lVar35 + -0x188) != pvVar33) {
                  _free(pvVar33);
                }
              }
              operator_delete__(puVar30);
              _SDL_AtomicAdd(&DAT_1038397a8,0xffffffff);
              _SDL_AtomicGet(&DAT_1038397a8);
              _pthread_mutex_unlock((pthread_mutex_t *)&DAT_1038397b0);
              plVar32 = (long *)*plVar79;
              if ((long *)*plVar79 == (long *)0x0) {
                plVar32 = plVar79;
              }
              FUN_100a670f3("Updated %d materials on %s",0,plVar32);
              puVar30 = DAT_10384bf70;
            }
          }
          else {
            iVar22 = _strcmp((char *)local_160,"body");
            if (iVar22 == 0) {
              (**(code **)(*param_9 + 0x88))(param_9,&local_204);
              iVar22 = local_204;
              uVar44 = (ulong)local_204;
              puVar30 = DAT_10384bf70;
              if (uVar44 != 0) {
                auVar11._8_8_ = 0;
                auVar11._0_8_ = uVar44;
                uVar27 = SUB168(auVar11 * ZEXT816(0xb8),0);
                uVar28 = uVar27 + 8;
                if (0xfffffffffffffff7 < uVar27) {
                  uVar28 = 0xffffffffffffffff;
                }
                in_AF = (in_AF & 1) != 0;
                if (SCARRY1(SUB168(auVar11 * ZEXT816(0xb8),8) != 0,'\x7f')) {
                  uVar28 = 0xffffffffffffffff;
                }
                puVar25 = operator_new__(uVar28);
                *puVar25 = uVar44;
                puVar26 = puVar25 + 0x17;
                lVar35 = uVar44 * 0xb8;
                puVar29 = puVar26;
                do {
                  puVar29[-0x14] = (ulong)(puVar29 + -0x12);
                  puVar29[-0x13] = 0x80;
                  *(undefined1 *)(puVar29 + -0x12) = 0;
                  *(undefined4 *)(puVar29 + -0x15) = 0;
                  puVar29[-2] = 0xffffffff00000000;
                  *(undefined4 *)(puVar29 + -1) = 0;
                  puVar29[-0x16] = (ulong)&PTR_FUN_1012c4690;
                  *puVar29 = 0;
                  puVar29 = puVar29 + 0x17;
                  lVar35 = lVar35 + -0xb8;
                } while (lVar35 != 0);
                puVar30 = operator_new(0x18);
                param_9 = local_210;
                puVar30[2] = (ulong)(puVar25 + 1);
                puVar30[1] = (ulong)&DAT_10384bf70;
                *puVar30 = (ulong)DAT_10384bf70;
                DAT_10384bf70[1] = (ulong)puVar30;
                _DAT_10384bf80 = _DAT_10384bf80 + 1;
                puVar29 = DAT_10384bf70;
                if (0 < iVar22) {
                  lVar35 = 0;
                  DAT_10384bf70 = puVar30;
                  do {
                    local_c8 = (char ****)local_b8;
                    local_c0 = 0x80;
                    local_b8[0] = 0;
                    local_d0[0] = 0;
                    (**(code **)(*param_9 + 0x78))(param_9,puVar26 + -0x15);
                    uVar53 = (**(code **)(*param_9 + 0x78))(param_9,local_d0);
                    uVar40 = extraout_RDX_04;
                    ppppcVar46 = local_c8;
                    uVar57 = extraout_XMM1_Qa_02;
                    if (local_c0._4_4_ == 0) {
LAB_100a58d86:
                      if (ppppcVar46 == (char ****)0x0) {
                        ppppcVar46 = (char ****)&local_c8;
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_100a66ea3(uVar53,uVar57,puVar60,CONCAT44(fVar62,fVar64),param_5,
                                    CONCAT44(fVar66,fVar63),CONCAT44(uVar68,fVar67),
                                    CONCAT44(fVar70,fVar69),"unrecognized body part %s \n",
                                    ppppcVar46,uVar40,puVar29,param_13,param_14,(char)plVar79);
                    }
                    iVar22 = _strcmp((char *)local_c8,"composite");
                    if (iVar22 == 0) {
                      puVar39 = operator_new(0x60);
                      puVar39[1] = 0x8ffffffff;
                      puVar39[2] = 0x5f5e100ffffffff;
                      puVar39[3] = 0xfa0a1f0005f5e100;
                      *(undefined4 *)(puVar39 + 4) = 0xfa0a1f00;
                      puVar39[8] = 0;
                      *(undefined4 *)(puVar39 + 9) = 0;
                      *(undefined4 *)(puVar39 + 7) = 0;
                      puVar39[6] = 0;
                      puVar39[5] = 0;
                      *puVar39 = &PTR_FUN_100dd6ba0;
                      puVar39[10] = 0;
                      *(undefined4 *)(puVar39 + 0xb) = 0;
                    }
                    else {
                      iVar22 = _strcmp((char *)local_c8,"sphere");
                      if (iVar22 == 0) {
                        puVar39 = operator_new(0x78);
                        puVar39[1] = 0x8ffffffff;
                        puVar39[2] = 0x5f5e100ffffffff;
                        puVar39[3] = 0xfa0a1f0005f5e100;
                        *(undefined4 *)(puVar39 + 4) = 0xfa0a1f00;
                        puVar39[8] = 0;
                        *(undefined4 *)(puVar39 + 9) = 0;
                        *(undefined4 *)(puVar39 + 7) = 0;
                        puVar39[6] = 0;
                        puVar39[5] = 0;
                        ppuVar37 = &PTR_FUN_1012c24d0;
                      }
                      else {
                        iVar22 = _strcmp((char *)local_c8,"capsule");
                        if (iVar22 != 0) {
                          iVar22 = _strcmp((char *)local_c8,"face");
                          ppppcVar46 = local_c8;
                          if (iVar22 == 0) {
                            puVar39 = operator_new(0x128);
                            puVar39[1] = 0x8ffffffff;
                            puVar39[2] = 0x5f5e100ffffffff;
                            puVar39[3] = 0xfa0a1f0005f5e100;
                            *(undefined4 *)(puVar39 + 4) = 0xfa0a1f00;
                            puVar39[8] = 0;
                            *(undefined4 *)(puVar39 + 9) = 0;
                            *(undefined4 *)(puVar39 + 7) = 0;
                            puVar39[6] = 0;
                            puVar39[5] = 0;
                            *puVar39 = &PTR_FUN_1012c2580;
                            puVar39[0x24] = 0xffffffff00000000;
                          }
                          else {
                            iVar22 = _strcmp((char *)local_c8,"manifold");
                            uVar40 = extraout_RDX_05;
                            uVar53 = extraout_XMM0_Qa_01;
                            if (iVar22 != 0) goto LAB_100a58d86;
                            puVar39 = operator_new(0x98);
                            puVar39[1] = 0x8ffffffff;
                            puVar39[2] = 0x5f5e100ffffffff;
                            puVar39[3] = 0xfa0a1f0005f5e100;
                            *(undefined4 *)(puVar39 + 4) = 0xfa0a1f00;
                            puVar39[8] = 0;
                            *(undefined4 *)(puVar39 + 9) = 0;
                            *(undefined4 *)(puVar39 + 7) = 0;
                            puVar39[6] = 0;
                            puVar39[5] = 0;
                            *puVar39 = &PTR_FUN_1012c46e8;
                            puVar39[0x12] = 0;
                            puVar39[0x11] = 0;
                            puVar39[0x10] = 0;
                            puVar39[0xf] = 0;
                            puVar39[0xe] = 0;
                            puVar39[0xd] = 0;
                            puVar39[0xc] = 0;
                            puVar39[0xb] = 0;
                            puVar39[10] = 0;
                          }
                          goto LAB_100a58e92;
                        }
                        puVar39 = operator_new(0x98);
                        puVar39[1] = 0x8ffffffff;
                        puVar39[2] = 0x5f5e100ffffffff;
                        puVar39[3] = 0xfa0a1f0005f5e100;
                        *(undefined4 *)(puVar39 + 4) = 0xfa0a1f00;
                        puVar39[8] = 0;
                        *(undefined4 *)(puVar39 + 9) = 0;
                        *(undefined4 *)(puVar39 + 7) = 0;
                        puVar39[6] = 0;
                        puVar39[5] = 0;
                        ppuVar37 = &PTR_FUN_1012c2418;
                      }
                      *puVar39 = ppuVar37;
                    }
LAB_100a58e92:
                    *puVar26 = (ulong)puVar39;
                    puVar29 = (ulong *)*puVar39;
                    (*(code *)puVar29[4])(puVar39,param_9);
                    if (local_c8 != (char ****)local_b8) {
                      _free(local_c8);
                    }
                    FUN_100a59e5a(puVar26 + -0x16,local_260,local_268);
                    lVar35 = lVar35 + 1;
                    puVar26 = puVar26 + 0x17;
                    puVar30 = DAT_10384bf70;
                  } while (lVar35 < local_204);
                }
              }
            }
            else {
              iVar22 = _strcmp((char *)local_160,"skeleton");
              ppppcVar46 = local_160;
              if (iVar22 == 0) {
                (**(code **)(*param_9 + 0x88))(param_9,&local_204);
                uVar44 = (ulong)local_204;
                puVar30 = DAT_10384bf70;
                if (uVar44 != 0) {
                  auVar12._8_8_ = 0;
                  auVar12._0_8_ = uVar44;
                  uVar27 = SUB168(auVar12 * ZEXT816(0xe0),0);
                  uVar28 = uVar27 + 8;
                  if (0xfffffffffffffff7 < uVar27) {
                    uVar28 = 0xffffffffffffffff;
                  }
                  in_AF = (in_AF & 1) != 0;
                  if (SCARRY1(SUB168(auVar12 * ZEXT816(0xe0),8) != 0,'\x7f')) {
                    uVar28 = 0xffffffffffffffff;
                  }
                  local_218 = operator_new__(uVar28);
                  *local_218 = uVar44;
                  puVar29 = local_218 + 1;
                  local_218 = local_218 + uVar44 * 0x1c + 1;
                  local_258 = puVar29;
                  do {
                    puVar29[2] = (ulong)(puVar29 + 4);
                    puVar29[3] = 0x80;
                    *(undefined1 *)(puVar29 + 4) = 0;
                    *(uint *)(puVar29 + 1) = 0;
                    puVar29[0x14] = 0xffffffff00000000;
                    *(uint *)(puVar29 + 0x15) = 0;
                    *puVar29 = (ulong)&PTR_FUN_100dd4670;
                    *(uint *)(puVar29 + 0x19) = 0x20;
                    puVar39 = operator_new__(0x200);
                    puVar29[0x18] = (ulong)puVar39;
                    *puVar39 = 0;
                    *(undefined4 *)(puVar39 + 1) = 0;
                    *(undefined4 *)(puVar29[0x18] + 0xc) = 0;
                    lVar35 = 0;
                    do {
                      uVar44 = puVar29[0x18];
                      *(undefined8 *)(uVar44 + 0x10 + lVar35) = 0;
                      *(undefined4 *)(uVar44 + 0x18 + lVar35) = 0;
                      *(undefined4 *)(puVar29[0x18] + 0x1c + lVar35) = 0;
                      lVar35 = lVar35 + 0x10;
                    } while (lVar35 != 0x1f0);
                    *(uint *)((long)puVar29 + 0xac) = 0;
                    puVar29[0x1a] = 0;
                    *(uint *)(puVar29 + 0x1b) = 0;
                    puVar29 = puVar29 + 0x1c;
                  } while (puVar29 != local_218);
                  puVar30 = operator_new(0x18);
                  puVar30[2] = (ulong)local_258;
                  puVar30[1] = (ulong)&DAT_10384bf70;
                  *puVar30 = (ulong)DAT_10384bf70;
                  DAT_10384bf70[1] = (ulong)puVar30;
                  _DAT_10384bf80 = _DAT_10384bf80 + 1;
                  puVar29 = DAT_10384bf70;
                  param_9 = local_210;
                  if (0 < local_204) {
                    puVar29 = (ulong *)0x0;
                    puVar25 = local_258;
                    DAT_10384bf70 = puVar30;
                    do {
                      cVar21 = '\0';
                      local_228 = (undefined8 *)((long)puVar29 * 0xe0);
                      local_250 = puVar29;
                      (**(code **)(*param_9 + 0x78))(param_9,puVar25 + 1 + (long)puVar29 * 0x1c);
                      puVar29 = (ulong *)((long)((long)puVar25 + 0xac) + (long)local_228);
                      (**(code **)(*param_9 + 0x88))(param_9,puVar29);
                      uVar44 = *puVar29;
                      uVar43 = (ulong)(int)(uint)uVar44;
                      auVar13._8_8_ = 0;
                      auVar13._0_8_ = uVar43;
                      uVar27 = SUB168(auVar13 * ZEXT816(0x1c0),0);
                      uVar28 = uVar27 + 8;
                      if (0xfffffffffffffff7 < uVar27) {
                        uVar28 = 0xffffffffffffffff;
                      }
                      in_AF = ((in_AF << 4 | cVar21 << 2) & 0x10) != 0;
                      if (SCARRY1(SUB168(auVar13 * ZEXT816(0x1c0),8) != 0,'\x7f')) {
                        uVar28 = 0xffffffffffffffff;
                      }
                      puVar30 = operator_new__(uVar28);
                      *puVar30 = uVar43;
                      local_218 = puVar29;
                      if ((uint)uVar44 == 0) {
                        *(ulong **)((long)(puVar25 + 0x17) + (long)local_228) = puVar30 + 1;
                        uVar23 = 0;
                      }
                      else {
                        puVar26 = puVar30 + 0x30;
                        lVar35 = uVar43 * 0x1c0;
                        do {
                          puVar26[-0x1c] = (ulong)(puVar26 + -0x1a);
                          puVar26[-0x1b] = 0x80;
                          *(undefined1 *)(puVar26 + -0x1a) = 0;
                          *(undefined4 *)(puVar26 + -0x1d) = 0;
                          *(undefined4 *)(puVar26 + -0x2f) = 0;
                          puVar26[8] = 0;
                          puVar26[7] = 0;
                          puVar26[6] = 0;
                          puVar26[5] = 0;
                          puVar26[4] = 0;
                          puVar26[3] = 0;
                          puVar26[2] = 0;
                          puVar26[1] = 0;
                          *puVar26 = 0;
                          puVar26[-10] = 0x40000000;
                          *(undefined4 *)(puVar26 + -9) = 0;
                          *(undefined4 *)((long)puVar26 + -0x34) = 0;
                          *(undefined4 *)(puVar26 + -6) = 0x3f800000;
                          *(undefined4 *)((long)puVar26 + -0x2c) = 0;
                          *(undefined4 *)((long)puVar26 + -0x44) = 0;
                          *(undefined4 *)(puVar26 + -8) = 0;
                          *(undefined4 *)((long)puVar26 + -0x3c) = 0;
                          *(undefined4 *)((long)puVar26 + -0x24) = 0;
                          *(undefined4 *)(puVar26 + -4) = 0;
                          *(undefined4 *)((long)puVar26 + -0x1c) = 0x3f800000;
                          *(undefined4 *)(puVar26 + -3) = 0;
                          *(undefined4 *)((long)puVar26 + -0x14) = 0;
                          *(undefined4 *)((long)puVar26 + -0xc) = 0x3f800000;
                          *(undefined4 *)(puVar26 + -1) = 0xbf800000;
                          puVar26 = puVar26 + 0x38;
                          lVar35 = lVar35 + -0x1c0;
                        } while (lVar35 != 0);
                        uVar23 = (uint)*puVar29;
                        *(ulong **)((long)(puVar25 + 0x17) + (long)local_228) = puVar30 + 1;
                        if (0 < (int)uVar23) {
                          FUN_100a5b2bb();
                          local_220 = (undefined **)((long)(puVar25 + 0x17) + (long)local_228);
                          uVar23 = (uint)*puVar29;
                          param_13 = puVar29;
                          if (1 < (int)uVar23) {
                            lVar35 = 1;
                            do {
                              FUN_100a5b2bb();
                              lVar35 = lVar35 + 1;
                              uVar23 = (uint)*local_218;
                            } while (lVar35 < (int)uVar23);
                            param_13 = local_218;
                            param_9 = local_210;
                          }
                          param_14 = local_220;
                          if (0 < (int)uVar23) {
                            local_238 = (ulong *)((long)(puVar25 + 0x18) + (long)local_228);
                            plVar32 = (long *)0x0;
                            lVar35 = 0x4c;
                            puVar29 = (ulong *)0x0;
                            do {
                              puVar7 = *param_14;
                              if ((long)*(int *)(puVar7 + lVar35 + -0x48) < 0) {
                                *(undefined8 *)(puVar7 + lVar35 + 0x38) =
                                     *(undefined8 *)(puVar7 + lVar35 + -8);
                                *(undefined8 *)(puVar7 + lVar35 + 0x30) =
                                     *(undefined8 *)(puVar7 + lVar35 + -0x10);
                                *(undefined8 *)(puVar7 + lVar35 + 0x28) =
                                     *(undefined8 *)(puVar7 + lVar35 + -0x18);
                                *(undefined8 *)(puVar7 + lVar35 + 0x20) =
                                     *(undefined8 *)(puVar7 + lVar35 + -0x20);
                                *(undefined8 *)(puVar7 + lVar35 + 0x18) =
                                     *(undefined8 *)(puVar7 + lVar35 + -0x28);
                                *(undefined8 *)(puVar7 + lVar35 + 0x10) =
                                     *(undefined8 *)(puVar7 + lVar35 + -0x30);
                                *(undefined8 *)(puVar7 + lVar35 + 8) =
                                     *(undefined8 *)(puVar7 + lVar35 + -0x38);
                                *(undefined8 *)(puVar7 + lVar35) =
                                     *(undefined8 *)(puVar7 + lVar35 + -0x40);
                              }
                              else {
                                lVar36 = (long)*(int *)(puVar7 + lVar35 + -0x48) * 0x1c0;
                                local_280 = puVar29;
                                local_230 = (uint *)plVar32;
                                tVar77 = FUN_1008e15d6((undefined8 *)(puVar7 + lVar36 + 0x4c),
                                                       (float *)(puVar7 + lVar35 + -0x10));
                                fVar59 = *(float *)(puVar7 + lVar35 + -0x40);
                                fVar65 = *(float *)(puVar7 + lVar35 + -0x3c);
                                fVar52 = *(float *)(puVar7 + lVar35 + -0x38);
                                uVar40 = *(undefined8 *)(puVar7 + lVar36 + 0x4c);
                                fVar71 = (float)uVar40;
                                fVar72 = (float)((ulong)uVar40 >> 0x20);
                                fVar73 = (float)*(undefined8 *)(puVar7 + lVar36 + 0x5c);
                                fVar74 = (float)((ulong)*(undefined8 *)(puVar7 + lVar36 + 0x5c) >>
                                                0x20);
                                fVar75 = (float)*(undefined8 *)(puVar7 + lVar36 + 0x6c);
                                fVar76 = (float)((ulong)*(undefined8 *)(puVar7 + lVar36 + 0x6c) >>
                                                0x20);
                                fVar54 = *(float *)(puVar7 + lVar36 + 0x54);
                                fVar55 = *(float *)(puVar7 + lVar36 + 100);
                                fVar56 = *(float *)(puVar7 + lVar36 + 0x74);
                                fVar66 = *(float *)(puVar7 + lVar35 + -0x30);
                                fVar64 = *(float *)(puVar7 + lVar35 + -0x2c);
                                fVar62 = *(float *)(puVar7 + lVar35 + -0x28);
                                uVar68 = 0;
                                fVar69 = fVar62 * fVar75 + fVar64 * fVar73 + fVar66 * fVar71;
                                fVar70 = fVar62 * fVar76 + fVar64 * fVar74 + fVar66 * fVar72;
                                fVar67 = fVar62 * fVar56 + fVar64 * fVar55 + fVar66 * fVar54;
                                fVar4 = *(float *)(puVar7 + lVar35 + -0x20);
                                fVar62 = 0.0;
                                fVar5 = *(float *)(puVar7 + lVar35 + -0x1c);
                                fVar6 = *(float *)(puVar7 + lVar35 + -0x18);
                                fVar66 = 0.0;
                                fVar64 = fVar4 * fVar54;
                                fVar63 = fVar5 * fVar55 + fVar64;
                                param_5 = (ulong)(uint)fVar63;
                                fVar63 = fVar6 * fVar56 + fVar63;
                                puVar7 = *local_220;
                                *(ulong *)(puVar7 + lVar35) =
                                     CONCAT44(fVar52 * fVar76 + fVar65 * fVar74 + fVar59 * fVar72,
                                              fVar52 * fVar75 + fVar65 * fVar73 + fVar59 * fVar71);
                                *(ulong *)(puVar7 + lVar35 + 8) =
                                     (ulong)(uint)(fVar52 * fVar56 +
                                                  fVar65 * fVar55 + fVar59 * fVar54);
                                *(ulong *)(puVar7 + lVar35 + 0x10) = CONCAT44(fVar70,fVar69);
                                *(ulong *)(puVar7 + lVar35 + 0x18) = (ulong)(uint)fVar67;
                                puVar60 = (undefined8 *)
                                          CONCAT44(fVar6 * fVar76 + fVar5 * fVar74 + fVar4 * fVar72,
                                                   fVar6 * fVar75 + fVar5 * fVar73 + fVar4 * fVar71)
                                ;
                                *(undefined8 **)(puVar7 + lVar35 + 0x20) = puVar60;
                                *(ulong *)(puVar7 + lVar35 + 0x28) = (ulong)(uint)fVar63;
                                *(double *)(puVar7 + lVar35 + 0x30) = tVar77.low;
                                *(double *)(puVar7 + lVar35 + 0x38) = tVar77.high;
                                plVar32 = (long *)local_230;
                                puVar29 = local_280;
                                param_13 = local_218;
                                param_14 = local_220;
                                param_9 = local_210;
                              }
                              uVar44 = *local_238;
                              uVar40 = *(undefined8 *)(*param_14 + lVar35 + 0x30);
                              *(undefined8 *)(uVar44 + 8 + (long)plVar32) =
                                   *(undefined8 *)(*param_14 + lVar35 + 0x38);
                              *(undefined8 *)(uVar44 + (long)plVar32) = uVar40;
                              *(undefined4 *)(*local_238 + 0xc + (long)plVar32) = 0;
                              puVar29 = (ulong *)((long)puVar29 + 1);
                              uVar23 = (uint)*param_13;
                              lVar35 = lVar35 + 0x1c0;
                              plVar32 = plVar32 + 2;
                            } while ((long)puVar29 < (long)(int)uVar23);
                            puVar25 = local_258;
                          }
                        }
                      }
                      lVar35 = (long)puVar25 + (long)local_228;
                      *(uint *)((long)(puVar25 + 0x19) + (long)local_228) = uVar23;
                      if ((*(int *)((long)((long)puVar25 + 0x1c) + (long)local_228) == 0) ||
                         (iVar22 = _strcmp(*(char **)((long)(puVar25 + 2) + (long)local_228),
                                           "skel_horse"), iVar22 != 0)) {
                        uVar61 = 0xfbfff;
                        uVar58 = 0xf83ff;
                        uVar38 = 0x7f;
                      }
                      else {
                        uVar58 = 0xfffffff;
                        uVar38 = 0xfffff0f;
                        uVar61 = 0xfffffff;
                      }
                      *(undefined4 *)((long)(puVar25 + 0x1a) + (long)local_228) = uVar38;
                      *(undefined4 *)((long)((long)puVar25 + 0xd4) + (long)local_228) = uVar58;
                      *(undefined4 *)((long)(puVar25 + 0x1b) + (long)local_228) = uVar61;
                      FUN_100a59e5a(lVar35,local_260,local_268);
                      puVar29 = (ulong *)((long)local_250 + 1);
                      puVar30 = DAT_10384bf70;
                    } while ((long)puVar29 < (long)local_204);
                  }
                }
              }
              else {
                iVar22 = _strcmp((char *)local_160,"skeleton_anim");
                uVar40 = extraout_RDX_02;
                uVar53 = extraout_XMM0_Qa_00;
                if (iVar22 != 0) break;
                (**(code **)(*param_9 + 0x88))(param_9,&local_204);
                iVar22 = local_204;
                uVar44 = (ulong)local_204;
                puVar30 = DAT_10384bf70;
                if (uVar44 != 0) {
                  auVar14._8_8_ = 0;
                  auVar14._0_8_ = uVar44;
                  uVar27 = SUB168(auVar14 * ZEXT816(0xe8),0);
                  uVar28 = uVar27 + 8;
                  if (0xfffffffffffffff7 < uVar27) {
                    uVar28 = 0xffffffffffffffff;
                  }
                  in_AF = (in_AF & 1) != 0;
                  if (SCARRY1(SUB168(auVar14 * ZEXT816(0xe8),8) != 0,'\x7f')) {
                    uVar28 = 0xffffffffffffffff;
                  }
                  puVar29 = operator_new__(uVar28);
                  *puVar29 = uVar44;
                  puVar25 = puVar29 + 1;
                  puVar29 = puVar29 + 0x1b;
                  lVar35 = uVar44 * 0xe8;
                  do {
                    puVar29[-0x18] = (ulong)(puVar29 + -0x16);
                    puVar29[-0x17] = 0x80;
                    *(undefined1 *)(puVar29 + -0x16) = 0;
                    *(undefined4 *)(puVar29 + -0x19) = 0;
                    puVar29[-6] = 0xffffffff00000000;
                    *(undefined4 *)(puVar29 + -5) = 0;
                    puVar29[-0x1a] = (ulong)&PTR_FUN_100dd4648;
                    puVar29[-2] = 0;
                    puVar29[-3] = 0;
                    puVar29[-4] = 0;
                    *(undefined4 *)(puVar29 + 2) = 0;
                    puVar29[1] = 0;
                    *puVar29 = 0;
                    puVar29 = puVar29 + 0x1d;
                    lVar35 = lVar35 + -0xe8;
                  } while (lVar35 != 0);
                  puVar30 = operator_new(0x18);
                  puVar30[2] = (ulong)puVar25;
                  puVar30[1] = (ulong)&DAT_10384bf70;
                  *puVar30 = (ulong)DAT_10384bf70;
                  DAT_10384bf70[1] = (ulong)puVar30;
                  _DAT_10384bf80 = _DAT_10384bf80 + 1;
                  puVar29 = DAT_10384bf70;
                  if (0 < iVar22) {
                    puVar29 = (ulong *)0x0;
                    DAT_10384bf70 = puVar30;
                    local_238 = puVar25;
                    do {
                      local_220 = (undefined **)((long)puVar29 * 0xe8);
                      (**(code **)(*param_9 + 0x78))(param_9,puVar25 + 1 + (long)puVar29 * 0x1d);
                      (**(code **)(*local_210 + 0x88))(local_210,local_d0);
                      local_258 = (ulong *)((long)(puVar25 + 0x19) + (long)local_220);
                      if ((int)local_d0[0] < 0x10000) {
                        *(uint *)local_258 = 0;
                      }
                      else {
                        *(uint *)local_258 = local_d0[0];
                        (**(code **)(*local_210 + 0x88))(local_210,local_d0);
                      }
                      local_230 = (uint *)((long)(puVar25 + 0x16) + (long)local_220);
                      uVar27 = (ulong)(int)local_d0[0];
                      lVar35 = *(long *)local_230;
                      puVar39 = *(undefined8 **)((long)local_230 + 8);
                      lVar45 = (long)puVar39 - lVar35 >> 3;
                      param_14 = (undefined **)0x6db6db6db6db6db7;
                      uVar44 = lVar45 * 0x6db6db6db6db6db7;
                      lVar36 = uVar44 - uVar27;
                      if (uVar44 < uVar27) {
                        param_13 = (ulong *)(uVar27 + lVar45 * -0x6db6db6db6db6db7);
                        if (param_13 <=
                            (ulong *)((*(long *)((long)(puVar25 + 0x18) + (long)local_220) -
                                       (long)puVar39 >> 3) * 0x6db6db6db6db6db7)) {
                          do {
                            *(undefined4 *)(puVar39 + 2) = 0;
                            puVar39[1] = 0;
                            *puVar39 = 0;
                            *(undefined4 *)(puVar39 + 5) = 0;
                            puVar39[4] = 0;
                            puVar39[3] = 0;
                            puVar39 = (undefined8 *)(*(long *)((long)local_230 + 8) + 0x38);
                            *(undefined8 **)((long)local_230 + 8) = puVar39;
                            lVar36 = lVar36 + 1;
                          } while (lVar36 != 0);
                          goto LAB_100a58b00;
                        }
                        if ((int)local_d0[0] < 0) {
                    /* WARNING: Subroutine does not return */
                          std::__vector_base_common<true>::__throw_length_error();
                        }
                        lVar35 = *(long *)((long)(puVar25 + 0x18) + (long)local_220) - lVar35 >> 3;
                        uVar28 = 0x492492492492492;
                        if ((ulong)(lVar35 * 0x6db6db6db6db6db7) < 0x249249249249249) {
                          uVar28 = lVar35 * -0x2492492492492492;
                          if (uVar28 < uVar27) {
                            uVar28 = uVar27;
                          }
                          if (uVar28 != 0) goto LAB_100a589d4;
                          uVar28 = 0;
                          pvVar33 = (void *)0x0;
                        }
                        else {
LAB_100a589d4:
                          pvVar33 = operator_new(uVar28 * 0x38);
                        }
                        puVar25 = local_238;
                        param_13 = (ulong *)((long)(local_238 + 0x18) + (long)local_220);
                        puVar39 = (undefined8 *)(lVar45 * 8 + (long)pvVar33);
                        param_14 = (undefined **)(uVar28 * 0x38 + (long)pvVar33);
                        lVar35 = uVar44 - uVar27;
                        puVar50 = puVar39;
                        do {
                          *(undefined4 *)(puVar50 + 2) = 0;
                          puVar50[1] = 0;
                          *puVar50 = 0;
                          *(undefined4 *)(puVar50 + 5) = 0;
                          puVar50[4] = 0;
                          puVar50[3] = 0;
                          puVar50 = puVar50 + 7;
                          lVar35 = lVar35 + 1;
                        } while (lVar35 != 0);
                        pvVar31 = *(void **)local_230;
                        pvVar33 = *(void **)((long)local_230 + 8);
                        if (pvVar33 == pvVar31) {
                          pvVar33 = pvVar31;
                        }
                        else {
                          do {
                            puVar39[-1] = *(undefined8 *)((long)pvVar33 + -8);
                            puVar39[-2] = *(undefined8 *)((long)pvVar33 + -0x10);
                            puVar39[-3] = *(undefined8 *)((long)pvVar33 + -0x18);
                            puVar39[-4] = *(undefined8 *)((long)pvVar33 + -0x20);
                            puVar39[-5] = *(undefined8 *)((long)pvVar33 + -0x28);
                            uVar40 = *(undefined8 *)((long)pvVar33 + -0x38);
                            puVar1 = (undefined8 *)((long)pvVar33 + -0x30);
                            pvVar33 = (void *)((long)pvVar33 + -0x38);
                            puVar39[-6] = *puVar1;
                            puVar39[-7] = uVar40;
                            puVar39 = puVar39 + -7;
                          } while (pvVar31 != pvVar33);
                          pvVar31 = *(void **)((long)local_230 + 8);
                          pvVar33 = *(void **)local_230;
                        }
                        *(undefined8 **)local_230 = puVar39;
                        *(undefined8 **)((long)local_230 + 8) = puVar50;
                        *param_13 = (ulong)param_14;
                        for (; pvVar31 != pvVar33; pvVar31 = (void *)((long)pvVar31 + -0x38)) {
                          FUN_100a5af92((long)pvVar31 + -0x20);
                          FUN_100a5b022((void *)((long)pvVar31 + -0x38));
                        }
                        if (pvVar33 != (void *)0x0) {
                          operator_delete(pvVar33);
                        }
                        puVar39 = *(undefined8 **)((long)local_230 + 8);
                      }
                      else if (lVar36 == 0) {
                        puVar25 = local_238;
                      }
                      else {
                        puVar50 = (undefined8 *)(lVar35 + uVar27 * 0x38);
                        for (; puVar50 != puVar39; puVar39 = puVar39 + -7) {
                          FUN_100a5af92(puVar39 + -4);
                          FUN_100a5b022(puVar39 + -7);
                        }
                        *(undefined8 **)((long)local_230 + 8) = puVar50;
                        puVar39 = puVar50;
LAB_100a58b00:
                        puVar25 = local_238;
                      }
                      puVar50 = *(undefined8 **)local_230;
                      if (puVar39 != puVar50) {
                        puVar30 = (ulong *)0x0;
                        do {
                          local_228 = (undefined8 *)((long)puVar30 * 0x38);
                          local_250 = puVar30;
                          if ((*local_258 & 0x10000) == 0) {
                            *(undefined4 *)(puVar50 + 6 + (long)puVar30 * 7) = 0;
                          }
                          else {
                            (**(code **)(*local_210 + 0x88))
                                      (local_210,puVar50 + 6 + (long)puVar30 * 7);
                            if (*(int *)(puVar50 + 6 + (long)puVar30 * 7) != 0) {
                              FUN_100a5b04f(local_210,(long)(puVar50 + 3) + (long)local_228);
                            }
                          }
                          local_218 = (ulong *)((long)(puVar50 + 2) + (long)local_228);
                          (**(code **)(*local_210 + 0x88))();
                          uVar44 = *local_218;
                          uVar27 = (ulong)(int)(uint)uVar44;
                          if (uVar27 != 0) {
                            auVar15._8_8_ = 0;
                            auVar15._0_8_ = uVar27;
                            uVar28 = SUB168(auVar15 * ZEXT816(4),0);
                            if (SUB168(auVar15 * ZEXT816(4),8) != 0) {
                              uVar28 = 0xffffffffffffffff;
                            }
                            pvVar33 = operator_new__(uVar28);
                            *(void **)((long)(puVar50 + 1) + (long)local_228) = pvVar33;
                            auVar16._8_8_ = 0;
                            auVar16._0_8_ = uVar27;
                            uVar27 = SUB168(auVar16 * ZEXT816(0x10),0);
                            if (SUB168(auVar16 * ZEXT816(0x10),8) != 0) {
                              uVar27 = 0xffffffffffffffff;
                            }
                            pvVar31 = operator_new__(uVar27);
                            puVar30 = (ulong *)((long)puVar50 + (long)local_228);
                            *puVar30 = (ulong)pvVar31;
                            if ((int)(uint)uVar44 < 1) {
                              uVar44 = (ulong)(uint)*local_218;
                            }
                            else {
                              local_228 = (undefined8 *)((long)(puVar50 + 1) + (long)local_228);
                              lVar36 = 0;
                              lVar35 = 0;
                              lVar45 = 1;
                              local_280 = puVar30;
                              while( true ) {
                                (**(code **)(*local_210 + 0x88))(local_210,(long)pvVar33 + lVar36);
                                uVar44 = *local_280;
                                plVar32 = (long *)(**(code **)(*local_210 + 0xb0))
                                                            (local_210,uVar44 + 4 + lVar35);
                                plVar32 = (long *)(**(code **)(*plVar32 + 0xb0))
                                                            (plVar32,uVar44 + 8 + lVar35);
                                plVar32 = (long *)(**(code **)(*plVar32 + 0xb0))
                                                            (plVar32,uVar44 + 0xc + lVar35);
                                (**(code **)(*plVar32 + 0xb0))(plVar32,uVar44 + lVar35);
                                uVar44 = (ulong)(int)(uint)*local_218;
                                if ((long)uVar44 <= lVar45) break;
                                pvVar33 = (void *)*local_228;
                                lVar45 = lVar45 + 1;
                                lVar35 = lVar35 + 0x10;
                                lVar36 = lVar36 + 4;
                              }
                              puVar30 = local_280;
                            }
                            if (1 < (int)uVar44) {
                              pfVar47 = (float *)*puVar30;
                              lVar35 = 0x10;
                              lVar36 = 2;
                              fVar59 = *pfVar47;
                              fVar62 = pfVar47[1];
                              fVar64 = pfVar47[2];
                              fVar65 = pfVar47[3];
                              while( true ) {
                                pfVar2 = (float *)((long)pfVar47 + lVar35);
                                fVar52 = *pfVar2;
                                fVar54 = pfVar2[1];
                                fVar55 = pfVar2[2];
                                fVar56 = pfVar2[3];
                                fVar64 = fVar64 * fVar55 + fVar62 * fVar54;
                                param_5 = CONCAT44(fVar65,fVar64);
                                fVar64 = fVar65 * fVar56 + fVar64;
                                puVar60 = (undefined8 *)0x0;
                                in_AF = 0;
                                if (fVar59 * fVar52 + fVar64 < 0.0) {
                                  fVar52 = -fVar52;
                                  fVar54 = -fVar54;
                                  fVar55 = -fVar55;
                                  fVar56 = -fVar56;
                                  pfVar47 = (float *)((long)pfVar47 + lVar35);
                                  *pfVar47 = fVar52;
                                  pfVar47[1] = fVar54;
                                  pfVar47[2] = fVar55;
                                  pfVar47[3] = fVar56;
                                  uVar44 = (ulong)(uint)*local_218;
                                }
                                if ((int)uVar44 <= lVar36) break;
                                pfVar47 = (float *)*puVar30;
                                lVar36 = lVar36 + 1;
                                lVar35 = lVar35 + 0x10;
                                fVar59 = fVar52;
                                fVar62 = fVar54;
                                fVar64 = fVar55;
                                fVar65 = fVar56;
                              }
                            }
                          }
                          puVar30 = (ulong *)(ulong)((int)local_250 + 1);
                          puVar50 = *(undefined8 **)local_230;
                          puVar25 = local_238;
                        } while (puVar30 < (ulong *)((*(long *)((long)local_230 + 8) - (long)puVar50
                                                     >> 3) * 0x6db6db6db6db6db7));
                      }
                      FUN_100a5b04f(local_210,(long)(puVar25 + 0x1a) + (long)local_220);
                      FUN_100a59e5a((long)local_220 + (long)puVar25,local_260,local_268);
                      puVar29 = (ulong *)((long)puVar29 + 1);
                      param_9 = local_210;
                      puVar30 = DAT_10384bf70;
                    } while ((long)puVar29 < (long)local_204);
                  }
                }
              }
            }
          }
        }
      }
    }
    DAT_10384bf70 = puVar30;
    uVar53 = (**(code **)(*param_9 + 0x78))(param_9,local_168);
    uVar40 = extraout_RDX_03;
    uVar57 = extraout_XMM1_Qa_01;
  }
  if (ppppcVar46 == (char ****)0x0) {
    ppppcVar46 = (char ****)&local_160;
  }
                    /* WARNING: Subroutine does not return */
  FUN_100a66ea3(uVar53,uVar57,puVar60,CONCAT44(fVar62,fVar64),param_5,CONCAT44(fVar66,fVar63),
                CONCAT44(uVar68,fVar67),CONCAT44(fVar70,fVar69),"Unrecognized resource type %s",
                ppppcVar46,uVar40,puVar29,param_13,param_14,(char)plVar79);
}

