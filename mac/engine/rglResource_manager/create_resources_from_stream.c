// rglResource_manager::create_resources_from_stream(rglIO_Stream&, rglString const&, int const&, bool)  macOS 0x100a5735c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_100a5735c(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  undefined8 uVar9;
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
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  char cVar23;
  int iVar24;
  uint uVar25;
  undefined4 uVar26;
  ulong *puVar27;
  ulong *puVar28;
  ulong *puVar29;
  ulong *puVar30;
  ulong uVar31;
  ulong uVar32;
  ulong *puVar33;
  long *plVar34;
  void *pvVar35;
  void *pvVar36;
  logic_error *this;
  undefined4 uVar37;
  long lVar38;
  long lVar39;
  undefined **ppuVar40;
  undefined4 uVar41;
  undefined8 *puVar42;
  size_t sVar43;
  int *piVar44;
  ulong uVar45;
  ulong uVar46;
  long lVar47;
  char ****ppppcVar48;
  float *pfVar49;
  long lVar50;
  long *plVar51;
  long *plVar52;
  void *pvVar53;
  long *plVar54;
  undefined8 *puVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined1 auVar70 [16];
  undefined8 *puStack_290;
  undefined4 local_284;
  long *local_280;
  int local_274;
  int local_270;
  int local_26c;
  undefined8 local_268;
  undefined8 local_260;
  ulong *local_258;
  long *local_250;
  undefined8 local_248;
  int local_240;
  int local_23c;
  ulong *local_238;
  undefined8 local_230;
  undefined8 local_228;
  long *local_220;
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
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_160 = (char ****)local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0;
  local_1f8 = local_1e8;
  local_1f0 = 0x80;
  local_1e8[0] = 0;
  local_200 = 0;
  local_284 = 0;
  local_268 = param_3;
  local_260 = param_2;
  (**(code **)(*param_1 + 0x78))(param_1,local_168);
  if (((*(char *)((long)param_1 + 0xac) != '\0') && (local_158._4_4_ != 0)) &&
     (iVar24 = _strcmp((char *)local_160,"rfver "), iVar24 == 0)) {
    (**(code **)(*param_1 + 0x88))(param_1,&local_284);
    (**(code **)(*param_1 + 0x78))(param_1,local_168);
  }
  plVar51 = param_1 + 2;
  local_210 = param_1;
  while( true ) {
    ppppcVar48 = local_160;
    if (local_158._4_4_ == 0) break;
    iVar24 = _strcmp((char *)local_160,"end");
    if (iVar24 == 0) {
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
        ppppcVar48 = local_160;
      }
      if (ppppcVar48 != (char ****)local_150) {
        _free(ppppcVar48);
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return param_1;
    }
    iVar24 = _strcmp((char *)local_160,"mesh");
    if (iVar24 == 0) {
      (**(code **)(*param_1 + 0x88))(param_1,&local_204);
      uVar46 = (ulong)local_204;
      if (uVar46 != 0) {
        auVar70._8_8_ = 0;
        auVar70._0_8_ = uVar46;
        uVar31 = SUB168(auVar70 * ZEXT816(0x3d0),0);
        uVar32 = uVar31 + 8;
        if (0xfffffffffffffff7 < uVar31) {
          uVar32 = 0xffffffffffffffff;
        }
        if (SCARRY1(SUB168(auVar70 * ZEXT816(0x3d0),8) != 0,'\x7f')) {
          uVar32 = 0xffffffffffffffff;
        }
        puVar28 = operator_new__(uVar32);
        *puVar28 = uVar46;
        local_218 = puVar28 + 1;
        lVar38 = 0;
        do {
          FUN_1008d6e5c((long)puVar28 + lVar38 + 8);
          lVar38 = lVar38 + 0x3d0;
        } while (uVar46 * 0x3d0 != lVar38);
        plVar34 = operator_new(0x18);
        plVar34[2] = (long)local_218;
        plVar34[1] = (long)&DAT_10384bf70;
        *plVar34 = (long)DAT_10384bf70;
        DAT_10384bf70[1] = (long)plVar34;
        _DAT_10384bf80 = _DAT_10384bf80 + 1;
        param_1 = local_210;
        DAT_10384bf70 = plVar34;
        if (0 < local_204) {
          plVar34 = (long *)0x0;
          puVar28 = local_218;
          do {
            local_220 = (long *)((long)plVar34 * 0x3d0);
            local_228 = (undefined8 *)CONCAT44(local_228._4_4_,local_284);
            local_c8 = (char ****)local_b8;
            local_c0 = 0x80;
            local_b8[0] = 0;
            local_d0[0] = 0;
            local_280 = plVar34;
            (**(code **)(*local_210 + 0x78))(local_210,puVar28 + 1 + (long)plVar34 * 0x7a);
            local_230 = (uint *)((long)(local_218 + 0x2b) + (long)local_220);
            (**(code **)(*local_210 + 0x88))();
            lVar38 = (long)(local_218 + 0x17) + (long)local_220;
            (**(code **)(*local_210 + 0x78))(local_210,lVar38);
            puVar33 = DAT_10384bf00;
            for (puVar28 = DAT_10384bef8; puVar28 != puVar33; puVar28 = puVar28 + 1) {
              uVar46 = *puVar28;
              cVar23 = FUN_100ab18fe(uVar46 + 8,lVar38);
              if ((uVar46 != 0) && (cVar23 != '\0')) {
                local_258 = (ulong *)((long)(local_218 + 0x2a) + (long)local_220);
                *local_258 = uVar46;
                goto LAB_100a590d0;
              }
            }
            plVar34 = (long *)((long)(local_218 + 0x18) + (long)local_220);
            plVar52 = (long *)*plVar34;
            if ((long *)*plVar34 == (long *)0x0) {
              plVar52 = plVar34;
            }
            lVar50 = (long)(local_218 + 2) + (long)local_220;
            if (plVar34[-0x16] != 0) {
              lVar50 = plVar34[-0x16];
            }
            FUN_100a670f3("WARNING: Unable to find material %s for mesh %s",plVar52,lVar50);
            cVar23 = FUN_100ab18ca(lVar38,"default");
            if (cVar23 == '\0') {
              FUN_100a66fbe("default material could not be found!");
              uVar46 = *DAT_10384bef8;
            }
            else {
              uVar46 = FUN_1009d22ba(&DAT_10384ba20);
            }
            local_258 = (ulong *)((long)(local_218 + 0x2a) + (long)local_220);
            *local_258 = uVar46;
            if (uVar46 != 0) {
LAB_100a590d0:
              *(int *)(uVar46 + 0x1a0) = *(int *)(uVar46 + 0x1a0) + 1;
            }
            (**(code **)(*local_210 + 0x88))(local_210,&local_274);
            plVar34 = (long *)((long)(local_218 + 0x3d) + (long)local_220);
            FUN_1008d9b60(plVar34,(long)local_274);
            if (0 < local_274) {
              lVar38 = 0;
              lVar50 = 0;
              do {
                lVar39 = *plVar34;
                plVar52 = (long *)(**(code **)(*local_210 + 0xb0))(local_210,lVar39 + lVar38);
                plVar52 = (long *)(**(code **)(*plVar52 + 0xb0))(plVar52,lVar39 + 4 + lVar38);
                (**(code **)(*plVar52 + 0xb0))(plVar52,lVar39 + 8 + lVar38);
                lVar39 = *plVar34;
                *(undefined4 *)(lVar39 + 0x14 + lVar38) = *(undefined4 *)(lVar39 + 8 + lVar38);
                *(undefined8 *)(lVar39 + 0xc + lVar38) = *(undefined8 *)(lVar39 + lVar38);
                lVar50 = lVar50 + 1;
                lVar38 = lVar38 + 0x18;
              } while (lVar50 < local_274);
            }
            (**(code **)(*local_210 + 0x88))(local_210,&local_23c);
            local_238 = (ulong *)((long)(local_218 + 0x40) + (long)local_220);
            FUN_1008d9e7a(local_238,(long)local_23c);
            if (0 < local_23c) {
              plVar34 = (long *)0x0;
              do {
                plVar52 = local_210;
                uVar46 = *local_238;
                lVar39 = (long)plVar34 * 0x20;
                (**(code **)(*local_210 + 0x88))(local_210,uVar46 + lVar39);
                (**(code **)(*plVar52 + 0x88))(plVar52,&local_240);
                plVar52 = (long *)(uVar46 + 8 + lVar39);
                uVar32 = (ulong)local_240;
                lVar38 = *plVar52;
                puVar42 = (undefined8 *)plVar52[1];
                uVar31 = (long)puVar42 - lVar38 >> 3;
                lVar50 = uVar31 - uVar32;
                local_250 = plVar34;
                if (uVar31 < uVar32) {
                  lVar47 = *(long *)(uVar46 + 0x18 + lVar39);
                  if ((ulong)(lVar47 - (long)puVar42 >> 3) < uVar32 - uVar31) {
                    if (local_240 < 0) {
                    /* WARNING: Subroutine does not return */
                      std::__vector_base_common<true>::__throw_length_error();
                    }
                    lVar47 = lVar47 - lVar38;
                    if ((ulong)(lVar47 >> 3) < 0xfffffffffffffff) {
                      uVar45 = lVar47 >> 2;
                      if (uVar45 < uVar32) {
                        uVar45 = uVar32;
                      }
                      local_248 = (void *)0x0;
                      if (uVar45 != 0) {
                        if (uVar45 >> 0x3d != 0) {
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
                      uVar45 = 0;
                      local_248 = (void *)0x0;
                    }
                    else {
                      uVar45 = 0x1fffffffffffffff;
LAB_100a5930f:
                      local_248 = (void *)0x0;
                      local_248 = operator_new(uVar45 * 8);
                    }
                    plVar34 = (long *)(uVar46 + 0x18 + lVar39);
                    puVar42 = (undefined8 *)((long)local_248 + uVar31 * 8);
                    local_248 = (void *)((long)local_248 + uVar45 * 8);
                    lVar38 = uVar31 - uVar32;
                    puStack_290 = puVar42;
                    do {
                      auVar21._8_4_ = (int)puStack_290;
                      auVar21._0_8_ = puVar42;
                      auVar21._12_4_ = (int)((ulong)puStack_290 >> 0x20);
                      *puStack_290 = 0;
                      puStack_290 = (undefined8 *)(auVar21._8_8_ + 8);
                      lVar38 = lVar38 + 1;
                    } while (lVar38 != 0);
                    pvVar36 = (void *)*plVar52;
                    sVar43 = plVar52[1] - (long)pvVar36;
                    pvVar35 = (void *)((long)puVar42 - sVar43);
                    if (0 < (long)sVar43) {
                      auVar22._8_4_ = (int)puStack_290;
                      auVar22._0_8_ = pvVar35;
                      auVar22._12_4_ = (int)((ulong)puStack_290 >> 0x20);
                      _memcpy(pvVar35,pvVar36,sVar43);
                      puStack_290 = auVar22._8_8_;
                      pvVar36 = (void *)*plVar52;
                    }
                    *plVar52 = (long)pvVar35;
                    plVar52[1] = (long)puStack_290;
                    lVar38 = *plVar34;
                    *plVar34 = (long)local_248;
                    local_248 = (void *)lVar38;
                    if (pvVar36 != (void *)0x0) {
                      operator_delete(pvVar36);
                    }
                  }
                  else {
                    do {
                      *puVar42 = 0;
                      puVar42 = (undefined8 *)(plVar52[1] + 8);
                      plVar52[1] = (long)puVar42;
                      lVar50 = lVar50 + 1;
                    } while (lVar50 != 0);
                  }
                }
                else if (lVar50 != 0) {
                  plVar52[1] = lVar38 + uVar32 * 8;
                }
                if (0 < local_240) {
                  lVar50 = 4;
                  lVar38 = 0;
                  do {
                    plVar34 = local_210;
                    lVar39 = *plVar52;
                    (**(code **)(*local_210 + 0x88))(local_210,lVar39 + -4 + lVar50);
                    (**(code **)(*plVar34 + 0xb0))(plVar34,lVar39 + lVar50);
                    lVar38 = lVar38 + 1;
                    lVar50 = lVar50 + 8;
                  } while (lVar38 < local_240);
                }
                plVar34 = (long *)((long)local_250 + 1);
              } while ((long)plVar34 < (long)local_23c);
            }
            piVar44 = (int *)((long)(local_218 + 0x4e) + (long)local_220);
            (**(code **)(*local_210 + 0x88))(local_210,piVar44);
            iVar24 = *piVar44;
            uVar46 = (ulong)iVar24;
            if (uVar46 != 0) {
              auVar19._8_8_ = 0;
              auVar19._0_8_ = uVar46;
              uVar31 = SUB168(auVar19 * ZEXT816(4),0);
              if (SUB168(auVar19 * ZEXT816(4),8) != 0) {
                uVar31 = 0xffffffffffffffff;
              }
              pvVar36 = operator_new__(uVar31);
              auVar20._8_8_ = 0;
              auVar20._0_8_ = uVar46;
              uVar32 = SUB168(auVar20 * ZEXT816(0x30),0);
              uVar31 = uVar32 + 8;
              if (0xfffffffffffffff7 < uVar32) {
                uVar31 = 0xffffffffffffffff;
              }
              if (SCARRY1(SUB168(auVar20 * ZEXT816(0x30),8) != 0,'\x7f')) {
                uVar31 = 0xffffffffffffffff;
              }
              *(void **)((long)(local_218 + 0x4d) + (long)local_220) = pvVar36;
              puVar28 = operator_new__(uVar31);
              local_250 = (long *)((long)(local_218 + 0x4c) + (long)local_220);
              *puVar28 = uVar46;
              ___bzero(puVar28 + 1,((uVar32 - 0x30) / 0x30) * 0x30 + 0x30);
              *local_250 = (long)(puVar28 + 1);
              if (0 < iVar24) {
                (**(code **)(*local_210 + 0x88))(local_210,pvVar36);
                FUN_100ab5506(local_210,*local_250);
                if (1 < *piVar44) {
                  plVar34 = (long *)((long)(local_218 + 0x4d) + (long)local_220);
                  lVar50 = 4;
                  lVar39 = 0x30;
                  lVar38 = 1;
                  do {
                    plVar52 = local_210;
                    (**(code **)(*local_210 + 0x88))(local_210,*plVar34 + lVar50);
                    FUN_100ab5506(plVar52,*local_250 + lVar39);
                    lVar38 = lVar38 + 1;
                    lVar39 = lVar39 + 0x30;
                    lVar50 = lVar50 + 4;
                  } while (lVar38 < *piVar44);
                }
              }
            }
            (**(code **)(*local_210 + 0x88))(local_210,&local_26c);
            plVar34 = (long *)((long)(local_218 + 0x37) + (long)local_220);
            FUN_1008d98ac(plVar34,(long)local_26c);
            if ((int)local_228 == 1) {
              local_228 = (undefined8 *)CONCAT44(local_228._4_4_,(*local_230 & 0x10000) >> 0x10);
              local_230 = (uint *)CONCAT44(local_230._4_4_,(*local_230 & 0x20000) >> 0x11);
            }
            else {
              local_228 = (undefined8 *)((ulong)local_228._4_4_ << 0x20);
              local_230 = (uint *)((ulong)local_230._4_4_ << 0x20);
            }
            if (0 < local_26c) {
              lVar38 = 0;
              lVar50 = 0;
              do {
                (**(code **)(*local_210 + 0x88))(local_210,&local_240);
                *(undefined2 *)(*plVar34 + lVar38 + 0x38) = (undefined2)local_240;
                (**(code **)(*local_210 + 0x98))();
                lVar39 = *plVar34;
                *(undefined4 *)(lVar39 + 0x44 + lVar38) = 0;
                plVar52 = (long *)(**(code **)(*local_210 + 0xb0))(local_210,lVar39 + lVar38);
                plVar52 = (long *)(**(code **)(*plVar52 + 0xb0))(plVar52,lVar39 + 4 + lVar38);
                (**(code **)(*plVar52 + 0xb0))(plVar52,lVar39 + 8 + lVar38);
                if ((char)local_228 != '\0') {
                  lVar39 = *plVar34;
                  plVar52 = (long *)(**(code **)(*local_210 + 0xb0))
                                              (local_210,lVar39 + 0xc + lVar38);
                  plVar52 = (long *)(**(code **)(*plVar52 + 0xb0))(plVar52,lVar39 + 0x10 + lVar38);
                  (**(code **)(*plVar52 + 0xb0))(plVar52,lVar39 + 0x14 + lVar38);
                  (**(code **)(*local_210 + 0xa8))(local_210,&local_248);
                  lVar39 = *plVar34;
                  fVar57 = *(float *)(lVar39 + lVar38);
                  uVar9 = *(undefined8 *)(lVar39 + 4 + lVar38);
                  fVar61 = (float)uVar9;
                  fVar63 = (float)((ulong)uVar9 >> 0x20);
                  fVar62 = SQRT(fVar63 * fVar63 + fVar57 * fVar57 + fVar61 * fVar61);
                  if (fVar62 <= 1e-10) {
                    *(undefined8 *)(lVar39 + lVar38) = 0x3f80000000000000;
                    fVar57 = 0.0;
                    fVar63 = 0.0;
                  }
                  else {
                    fVar62 = 1.0 / fVar62;
                    fVar57 = fVar57 * fVar62;
                    *(float *)(lVar39 + lVar38) = fVar57;
                    *(float *)(lVar39 + 4 + lVar38) = fVar61 * fVar62;
                    fVar63 = fVar63 * fVar62;
                  }
                  *(float *)(lVar39 + 8 + lVar38) = fVar63;
                  uVar9 = *(undefined8 *)(lVar39 + 4 + lVar38);
                  fVar63 = (float)uVar9;
                  fVar56 = (float)((ulong)uVar9 >> 0x20);
                  fVar61 = *(float *)(lVar39 + 0xc + lVar38);
                  uVar9 = *(undefined8 *)(lVar39 + 0x10 + lVar38);
                  fVar62 = *(float *)(lVar39 + 0x14 + lVar38) * fVar63 - (float)uVar9 * fVar56;
                  fVar63 = fVar57 * *(float *)(lVar39 + 0x10 + lVar38) - fVar63 * fVar61;
                  *(ulong *)(lVar39 + 0x18 + lVar38) =
                       CONCAT44(fVar61 * fVar56 - (float)((ulong)uVar9 >> 0x20) * fVar57,fVar62);
                  *(float *)(lVar39 + 0x20 + lVar38) = fVar63;
                  if ((char)local_248 != '\0') {
                    *(ulong *)(lVar39 + 0x18 + lVar38) =
                         CONCAT44(*(undefined4 *)(lVar39 + 0x1c + lVar38),fVar62) ^
                         0x8000000080000000;
                    *(float *)(lVar39 + 0x20 + lVar38) = -fVar63;
                  }
                }
                lVar39 = *plVar34;
                *(undefined4 *)(lVar39 + 0x2c + lVar38) = *(undefined4 *)(lVar39 + 8 + lVar38);
                *(undefined8 *)(lVar39 + 0x24 + lVar38) = *(undefined8 *)(lVar39 + lVar38);
                lVar47 = *plVar34;
                lVar39 = lVar47 + 0x30 + lVar38;
                *(undefined4 *)(lVar39 + 0x10) = *(undefined4 *)(lVar39 + 0xc);
                if ((char)local_230 == '\0') {
                  plVar52 = (long *)(**(code **)(*local_210 + 0xb0))();
                  (**(code **)(*plVar52 + 0xb0))(plVar52,lVar47 + 0x34 + lVar38);
                  plVar52 = (long *)(**(code **)(*local_210 + 0xb0))(local_210,&local_248);
                  (**(code **)(*plVar52 + 0xb0))(plVar52,(long)&local_248 + 4);
                }
                else {
                  plVar52 = (long *)(**(code **)(*local_210 + 0xb0))();
                  (**(code **)(*plVar52 + 0xb0))(plVar52,lVar47 + 0x34 + lVar38);
                }
                lVar50 = lVar50 + 1;
                lVar38 = lVar38 + 0x48;
              } while (lVar50 < local_26c);
            }
            (**(code **)(*local_210 + 0x88))(local_210,&local_270);
            plVar34 = (long *)((long)(local_218 + 0x43) + (long)local_220);
            FUN_1008d9614(plVar34,(long)local_270);
            if (0 < local_270) {
              lVar38 = 0;
              do {
                lVar50 = *plVar34;
                lVar39 = 0;
                do {
                  (**(code **)(*local_210 + 0x88))(local_210,&local_248);
                  *(undefined2 *)(lVar38 * 6 + lVar50 + lVar39 * 2) = (undefined2)local_248;
                  lVar39 = lVar39 + 1;
                } while (lVar39 != 3);
                lVar38 = lVar38 + 1;
              } while (lVar38 < local_270);
            }
            puVar28 = local_218;
            plVar34 = local_220;
            lVar38 = (long)local_218 + (long)local_220;
            if ((char)local_228 == '\0') {
              FUN_100902c1e(lVar38);
            }
            *(undefined4 *)((long)(puVar28 + 0x72) + (long)plVar34) = 0;
            lVar50 = (long)local_23c;
            if (0 < lVar50) {
              piVar44 = (int *)*local_238;
              iVar24 = 0;
              do {
                if (iVar24 <= *piVar44) {
                  iVar24 = *piVar44 + 1;
                  *(int *)((long)(puVar28 + 0x72) + (long)plVar34) = iVar24;
                }
                piVar44 = piVar44 + 8;
                lVar50 = lVar50 + -1;
              } while (lVar50 != 0);
              if (0x20 < iVar24) {
                plVar51 = *(long **)((long)(puVar28 + 2) + (long)plVar34);
                if (plVar51 == (long *)0x0) {
                  plVar51 = (long *)((long)(puVar28 + 2) + (long)plVar34);
                }
                    /* WARNING: Subroutine does not return */
                FUN_100a66ea3("Too many bones in mesh %s",plVar51);
              }
            }
            if ((local_23c != 0) ||
               (((*local_258 != 0 && (lVar50 = *(long *)(*local_258 + 0x168), lVar50 != 0)) &&
                (*(int *)(lVar50 + 0xac) < 0)))) {
              FUN_1008e3c2c(lVar38);
            }
            FUN_1008dcff0(lVar38);
            if (*(int *)((long)((long)puVar28 + 0x2e4) + (long)plVar34) != 0) {
              puVar3 = (undefined4 *)((long)((long)puVar28 + 0x2e4) + (long)plVar34);
              *puVar3 = 0;
              *(undefined1 *)((long)puVar3 + 0xe5) = 0;
            }
            if (*(int *)((long)((long)puVar28 + 0x2c4) + (long)plVar34) != 0) {
              puVar3 = (undefined4 *)((long)((long)puVar28 + 0x2c4) + (long)plVar34);
              *puVar3 = 0;
              *(undefined1 *)((long)puVar3 + 0x105) = 0;
            }
            if (local_c8 != (char ****)local_b8) {
              _free(local_c8);
            }
            *(undefined1 *)((long)(puVar28 + 0x79) + (long)plVar34) = 1;
            FUN_100a59e5a(lVar38,local_260,local_268);
            plVar34 = (long *)((long)local_280 + 1);
            param_1 = local_210;
          } while ((long)plVar34 < (long)local_204);
        }
      }
    }
    else {
      iVar24 = _strcmp((char *)local_160,"texture");
      if (iVar24 == 0) {
        (**(code **)(*param_1 + 0x88))(param_1,&local_204);
        uVar46 = (ulong)local_204;
        if (uVar46 != 0) {
          auVar10._8_8_ = 0;
          auVar10._0_8_ = uVar46;
          uVar31 = SUB168(auVar10 * ZEXT816(0x118),0);
          uVar32 = uVar31 + 8;
          if (0xfffffffffffffff7 < uVar31) {
            uVar32 = 0xffffffffffffffff;
          }
          if (SCARRY1(SUB168(auVar10 * ZEXT816(0x118),8) != 0,'\x7f')) {
            uVar32 = 0xffffffffffffffff;
          }
          puVar28 = operator_new__(uVar32);
          *puVar28 = uVar46;
          lVar38 = 0;
          do {
            FUN_100a5acd8((long)puVar28 + lVar38 + 8);
            lVar38 = lVar38 + 0x118;
          } while (uVar46 * 0x118 != lVar38);
          puVar33 = puVar28 + 1;
          if (0 < local_204) {
            puVar33 = puVar28 + 0x18;
            lVar38 = 0;
            local_218 = puVar28 + 1;
            do {
              plVar34 = local_210;
              (**(code **)(*local_210 + 0x78))(local_210,puVar33 + -0x16);
              (**(code **)(*plVar34 + 0x88))(plVar34,puVar33);
              *(byte *)((long)puVar33 + 3) = *(byte *)((long)puVar33 + 3) & 0xef;
              FUN_100a59e5a(puVar33 + -0x17,local_260,local_268);
              lVar38 = lVar38 + 1;
              puVar33 = puVar33 + 0x23;
            } while (lVar38 < local_204);
            puVar33 = local_218;
          }
          if (local_204 == 0) {
            _SDL_AtomicAdd(&DAT_103839800,0xffffffff);
            param_1 = local_210;
            _SDL_AtomicGet(&DAT_103839800);
            _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
            FUN_100a64712(&DAT_1038397a8,1);
            FUN_100a64712(&DAT_103839800,1);
            for (lVar38 = *puVar28 * 0x118; lVar38 != 0; lVar38 = lVar38 + -0x118) {
              FUN_100a5ad76((long)puVar28 + lVar38 + -0x110);
            }
            operator_delete__(puVar28);
            _SDL_AtomicAdd(&DAT_1038397a8,0xffffffff);
            _SDL_AtomicGet(&DAT_1038397a8);
            _pthread_mutex_unlock((pthread_mutex_t *)&DAT_1038397b0);
            plVar34 = (long *)*plVar51;
            if ((long *)*plVar51 == (long *)0x0) {
              plVar34 = plVar51;
            }
            FUN_100a670f3("Updated %d textures on %s",0,plVar34);
          }
          else {
            plVar34 = operator_new(0x18);
LAB_100a57a3c:
            plVar34[2] = (long)puVar33;
            param_1 = local_210;
LAB_100a57a40:
            plVar34[1] = (long)&DAT_10384bf70;
            *plVar34 = (long)DAT_10384bf70;
            DAT_10384bf70[1] = (long)plVar34;
            _DAT_10384bf80 = _DAT_10384bf80 + 1;
            DAT_10384bf70 = plVar34;
          }
        }
      }
      else {
        iVar24 = _strcmp((char *)local_160,"shader");
        if (iVar24 == 0) {
          (**(code **)(*param_1 + 0x88))(param_1,&local_204);
          iVar24 = local_204;
          uVar46 = (ulong)local_204;
          if (uVar46 != 0) {
            auVar11._8_8_ = 0;
            auVar11._0_8_ = uVar46;
            uVar31 = SUB168(auVar11 * ZEXT816(0x388),0);
            uVar32 = uVar31 + 8;
            if (0xfffffffffffffff7 < uVar31) {
              uVar32 = 0xffffffffffffffff;
            }
            if (SCARRY1(SUB168(auVar11 * ZEXT816(0x388),8) != 0,'\x7f')) {
              uVar32 = 0xffffffffffffffff;
            }
            puVar27 = operator_new__(uVar32);
            *puVar27 = uVar46;
            puVar28 = puVar27 + 1;
            puVar33 = puVar27 + 0x1c;
            puVar29 = puVar27 + 0x65;
            puVar30 = puVar28;
            do {
              puVar30[2] = (ulong)(puVar30 + 4);
              puVar30[3] = 0x80;
              *(undefined1 *)(puVar30 + 4) = 0;
              *(uint *)(puVar30 + 1) = 0;
              puVar30[0x14] = 0xffffffff00000000;
              *(uint *)(puVar30 + 0x15) = 0;
              *puVar30 = (ulong)&PTR_FUN_100dd46c0;
              lVar38 = 0;
              do {
                *(long *)((long)puVar33 + lVar38 + -0x10) = (long)puVar33 + lVar38;
                *(undefined8 *)((long)puVar33 + lVar38 + -8) = 0x80;
                *(undefined1 *)((long)puVar33 + lVar38) = 0;
                *(undefined4 *)((long)puVar33 + lVar38 + -0x18) = 0;
                lVar38 = lVar38 + 0x98;
              } while (lVar38 != 0x1c8);
              puVar30[0x52] = (ulong)(puVar30 + 0x54);
              puVar30[0x53] = 0x80;
              *(undefined1 *)(puVar30 + 0x54) = 0;
              *(uint *)(puVar30 + 0x51) = 0;
              *(undefined1 *)(puVar30 + 0x70) = 0;
              *(uint *)((long)puVar30 + 0xac) = 0;
              ((uint *)((long)puVar30 + 0xb4))[0] = 0;
              ((uint *)((long)puVar30 + 0xb4))[1] = 0;
              *(uint *)(puVar30 + 0x6e) = 0;
              lVar38 = 0;
              do {
                *(undefined8 *)((long)puVar29 + lVar38) = 0x1ffffffff;
                ((undefined8 *)((long)puVar29 + lVar38))[1] = 1;
                lVar38 = lVar38 + 0x14;
              } while (lVar38 != 0x50);
              *(uint *)((long)puVar30 + 0x374) = 0;
              puVar30[0x6f] = 0;
              *(uint *)(puVar30 + 0x16) = 0;
              puVar30 = puVar30 + 0x71;
              puVar33 = puVar33 + 0x71;
              puVar29 = puVar29 + 0x71;
            } while (puVar30 != puVar27 + uVar46 * 0x71 + 1);
            if (0 < iVar24) {
              lVar38 = 0;
              local_218 = puVar28;
              do {
                (**(code **)(*puVar28 + 0x18))(puVar28,local_210);
                FUN_100a59e5a(puVar28,local_260,local_268);
                lVar38 = lVar38 + 1;
                puVar28 = puVar28 + 0x71;
              } while (lVar38 < local_204);
              puVar28 = local_218;
              param_1 = local_210;
              iVar24 = local_204;
            }
            if (iVar24 != 0) {
              plVar34 = operator_new(0x18);
              plVar34[2] = (long)puVar28;
              goto LAB_100a57a40;
            }
            _SDL_AtomicAdd(&DAT_103839800,0xffffffff);
            _SDL_AtomicGet(&DAT_103839800);
            _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
            FUN_100a64712(&DAT_1038397a8,1);
            FUN_100a64712(&DAT_103839800,1);
            for (lVar38 = *puVar27 * 0x388; lVar38 != 0; lVar38 = lVar38 + -0x388) {
              FUN_100a5adc8((long)puVar27 + lVar38 + -0x380);
            }
            operator_delete__(puVar27);
            _SDL_AtomicAdd(&DAT_1038397a8,0xffffffff);
            _SDL_AtomicGet(&DAT_1038397a8);
            _pthread_mutex_unlock((pthread_mutex_t *)&DAT_1038397b0);
            plVar34 = (long *)*plVar51;
            if ((long *)*plVar51 == (long *)0x0) {
              plVar34 = plVar51;
            }
            FUN_100a670f3("Updated %d shaders on %s",0,plVar34);
          }
        }
        else {
          iVar24 = _strcmp((char *)local_160,"material");
          if (iVar24 == 0) {
            (**(code **)(*param_1 + 0x88))(param_1,&local_204);
            uVar46 = (ulong)local_204;
            if (uVar46 != 0) {
              auVar12._8_8_ = 0;
              auVar12._0_8_ = uVar46;
              uVar31 = SUB168(auVar12 * ZEXT816(0x1b0),0);
              uVar32 = uVar31 + 8;
              if (0xfffffffffffffff7 < uVar31) {
                uVar32 = 0xffffffffffffffff;
              }
              if (SCARRY1(SUB168(auVar12 * ZEXT816(0x1b0),8) != 0,'\x7f')) {
                uVar32 = 0xffffffffffffffff;
              }
              puVar28 = operator_new__(uVar32);
              *puVar28 = uVar46;
              puVar33 = puVar28 + 1;
              lVar38 = 0;
              do {
                FUN_100a5ae3a((long)puVar28 + lVar38 + 8);
                lVar38 = lVar38 + 0x1b0;
              } while (uVar46 * 0x1b0 != lVar38);
              if (0 < local_204) {
                lVar38 = 0;
                puVar29 = puVar33;
                do {
                  (**(code **)(*puVar29 + 0x18))(puVar29,local_210);
                  FUN_100a59e5a(puVar29,local_260,local_268);
                  lVar38 = lVar38 + 1;
                  puVar29 = puVar29 + 0x36;
                } while (lVar38 < local_204);
              }
              if (local_204 != 0) {
                plVar34 = operator_new(0x18);
                goto LAB_100a57a3c;
              }
              _SDL_AtomicAdd(&DAT_103839800,0xffffffff);
              param_1 = local_210;
              _SDL_AtomicGet(&DAT_103839800);
              _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
              FUN_100a64712(&DAT_1038397a8,1);
              FUN_100a64712(&DAT_103839800,1);
              for (lVar38 = *puVar28 * 0x1b0; lVar38 != 0; lVar38 = lVar38 + -0x1b0) {
                *(undefined ***)((long)puVar28 + lVar38 + -0x1a8) = &PTR_FUN_100dd4610;
                pvVar36 = *(void **)((long)puVar28 + lVar38 + -0xe8);
                if ((void *)((long)puVar28 + lVar38 + -0xd8) != pvVar36) {
                  _free(pvVar36);
                }
                *(undefined ***)((long)puVar28 + lVar38 + -0x1a8) = &PTR_FUN_1012c23b8;
                pvVar36 = *(void **)((long)puVar28 + lVar38 + -0x198);
                if ((void *)((long)puVar28 + lVar38 + -0x188) != pvVar36) {
                  _free(pvVar36);
                }
              }
              operator_delete__(puVar28);
              _SDL_AtomicAdd(&DAT_1038397a8,0xffffffff);
              _SDL_AtomicGet(&DAT_1038397a8);
              _pthread_mutex_unlock((pthread_mutex_t *)&DAT_1038397b0);
              plVar34 = (long *)*plVar51;
              if ((long *)*plVar51 == (long *)0x0) {
                plVar34 = plVar51;
              }
              FUN_100a670f3("Updated %d materials on %s",0,plVar34);
            }
          }
          else {
            iVar24 = _strcmp((char *)local_160,"body");
            if (iVar24 == 0) {
              (**(code **)(*param_1 + 0x88))(param_1,&local_204);
              iVar24 = local_204;
              uVar46 = (ulong)local_204;
              if (uVar46 != 0) {
                auVar13._8_8_ = 0;
                auVar13._0_8_ = uVar46;
                uVar31 = SUB168(auVar13 * ZEXT816(0xb8),0);
                uVar32 = uVar31 + 8;
                if (0xfffffffffffffff7 < uVar31) {
                  uVar32 = 0xffffffffffffffff;
                }
                if (SCARRY1(SUB168(auVar13 * ZEXT816(0xb8),8) != 0,'\x7f')) {
                  uVar32 = 0xffffffffffffffff;
                }
                puVar33 = operator_new__(uVar32);
                *puVar33 = uVar46;
                puVar29 = puVar33 + 0x17;
                lVar38 = uVar46 * 0xb8;
                puVar28 = puVar29;
                do {
                  puVar28[-0x14] = (ulong)(puVar28 + -0x12);
                  puVar28[-0x13] = 0x80;
                  *(undefined1 *)(puVar28 + -0x12) = 0;
                  *(undefined4 *)(puVar28 + -0x15) = 0;
                  puVar28[-2] = 0xffffffff00000000;
                  *(undefined4 *)(puVar28 + -1) = 0;
                  puVar28[-0x16] = (ulong)&PTR_FUN_1012c4690;
                  *puVar28 = 0;
                  puVar28 = puVar28 + 0x17;
                  lVar38 = lVar38 + -0xb8;
                } while (lVar38 != 0);
                plVar34 = operator_new(0x18);
                param_1 = local_210;
                plVar34[2] = (long)(puVar33 + 1);
                plVar34[1] = (long)&DAT_10384bf70;
                *plVar34 = (long)DAT_10384bf70;
                DAT_10384bf70[1] = (long)plVar34;
                _DAT_10384bf80 = _DAT_10384bf80 + 1;
                DAT_10384bf70 = plVar34;
                if (0 < iVar24) {
                  lVar38 = 0;
                  do {
                    local_c8 = (char ****)local_b8;
                    local_c0 = 0x80;
                    local_b8[0] = 0;
                    local_d0[0] = 0;
                    (**(code **)(*param_1 + 0x78))(param_1,puVar29 + -0x15);
                    (**(code **)(*param_1 + 0x78))(param_1,local_d0);
                    ppppcVar48 = local_c8;
                    if (local_c0._4_4_ == 0) {
LAB_100a58d86:
                      if (ppppcVar48 == (char ****)0x0) {
                        ppppcVar48 = (char ****)&local_c8;
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_100a66ea3("unrecognized body part %s \n",ppppcVar48);
                    }
                    iVar24 = _strcmp((char *)local_c8,"composite");
                    if (iVar24 == 0) {
                      plVar34 = operator_new(0x60);
                      plVar34[1] = 0x8ffffffff;
                      plVar34[2] = 0x5f5e100ffffffff;
                      plVar34[3] = -0x5f5e0fffa0a1f00;
                      *(undefined4 *)(plVar34 + 4) = 0xfa0a1f00;
                      plVar34[8] = 0;
                      *(undefined4 *)(plVar34 + 9) = 0;
                      *(undefined4 *)(plVar34 + 7) = 0;
                      plVar34[6] = 0;
                      plVar34[5] = 0;
                      *plVar34 = (long)&PTR_FUN_100dd6ba0;
                      plVar34[10] = 0;
                      *(undefined4 *)(plVar34 + 0xb) = 0;
                    }
                    else {
                      iVar24 = _strcmp((char *)local_c8,"sphere");
                      if (iVar24 == 0) {
                        plVar34 = operator_new(0x78);
                        plVar34[1] = 0x8ffffffff;
                        plVar34[2] = 0x5f5e100ffffffff;
                        plVar34[3] = -0x5f5e0fffa0a1f00;
                        *(undefined4 *)(plVar34 + 4) = 0xfa0a1f00;
                        plVar34[8] = 0;
                        *(undefined4 *)(plVar34 + 9) = 0;
                        *(undefined4 *)(plVar34 + 7) = 0;
                        plVar34[6] = 0;
                        plVar34[5] = 0;
                        ppuVar40 = &PTR_FUN_1012c24d0;
                      }
                      else {
                        iVar24 = _strcmp((char *)local_c8,"capsule");
                        if (iVar24 != 0) {
                          iVar24 = _strcmp((char *)local_c8,"face");
                          ppppcVar48 = local_c8;
                          if (iVar24 == 0) {
                            plVar34 = operator_new(0x128);
                            plVar34[1] = 0x8ffffffff;
                            plVar34[2] = 0x5f5e100ffffffff;
                            plVar34[3] = -0x5f5e0fffa0a1f00;
                            *(undefined4 *)(plVar34 + 4) = 0xfa0a1f00;
                            plVar34[8] = 0;
                            *(undefined4 *)(plVar34 + 9) = 0;
                            *(undefined4 *)(plVar34 + 7) = 0;
                            plVar34[6] = 0;
                            plVar34[5] = 0;
                            *plVar34 = (long)&PTR_FUN_1012c2580;
                            plVar34[0x24] = -0x100000000;
                          }
                          else {
                            iVar24 = _strcmp((char *)local_c8,"manifold");
                            if (iVar24 != 0) goto LAB_100a58d86;
                            plVar34 = operator_new(0x98);
                            plVar34[1] = 0x8ffffffff;
                            plVar34[2] = 0x5f5e100ffffffff;
                            plVar34[3] = -0x5f5e0fffa0a1f00;
                            *(undefined4 *)(plVar34 + 4) = 0xfa0a1f00;
                            plVar34[8] = 0;
                            *(undefined4 *)(plVar34 + 9) = 0;
                            *(undefined4 *)(plVar34 + 7) = 0;
                            plVar34[6] = 0;
                            plVar34[5] = 0;
                            *plVar34 = (long)&PTR_FUN_1012c46e8;
                            plVar34[0x12] = 0;
                            plVar34[0x11] = 0;
                            plVar34[0x10] = 0;
                            plVar34[0xf] = 0;
                            plVar34[0xe] = 0;
                            plVar34[0xd] = 0;
                            plVar34[0xc] = 0;
                            plVar34[0xb] = 0;
                            plVar34[10] = 0;
                          }
                          goto LAB_100a58e92;
                        }
                        plVar34 = operator_new(0x98);
                        plVar34[1] = 0x8ffffffff;
                        plVar34[2] = 0x5f5e100ffffffff;
                        plVar34[3] = -0x5f5e0fffa0a1f00;
                        *(undefined4 *)(plVar34 + 4) = 0xfa0a1f00;
                        plVar34[8] = 0;
                        *(undefined4 *)(plVar34 + 9) = 0;
                        *(undefined4 *)(plVar34 + 7) = 0;
                        plVar34[6] = 0;
                        plVar34[5] = 0;
                        ppuVar40 = &PTR_FUN_1012c2418;
                      }
                      *plVar34 = (long)ppuVar40;
                    }
LAB_100a58e92:
                    *puVar29 = (ulong)plVar34;
                    (**(code **)(*plVar34 + 0x20))(plVar34,param_1);
                    if (local_c8 != (char ****)local_b8) {
                      _free(local_c8);
                    }
                    FUN_100a59e5a(puVar29 + -0x16,local_260,local_268);
                    lVar38 = lVar38 + 1;
                    puVar29 = puVar29 + 0x17;
                  } while (lVar38 < local_204);
                }
              }
            }
            else {
              iVar24 = _strcmp((char *)local_160,"skeleton");
              ppppcVar48 = local_160;
              if (iVar24 == 0) {
                (**(code **)(*param_1 + 0x88))(param_1,&local_204);
                uVar46 = (ulong)local_204;
                if (uVar46 != 0) {
                  auVar14._8_8_ = 0;
                  auVar14._0_8_ = uVar46;
                  uVar31 = SUB168(auVar14 * ZEXT816(0xe0),0);
                  uVar32 = uVar31 + 8;
                  if (0xfffffffffffffff7 < uVar31) {
                    uVar32 = 0xffffffffffffffff;
                  }
                  if (SCARRY1(SUB168(auVar14 * ZEXT816(0xe0),8) != 0,'\x7f')) {
                    uVar32 = 0xffffffffffffffff;
                  }
                  local_218 = operator_new__(uVar32);
                  *local_218 = uVar46;
                  puVar28 = local_218 + 1;
                  local_218 = local_218 + uVar46 * 0x1c + 1;
                  local_258 = puVar28;
                  do {
                    puVar28[2] = (ulong)(puVar28 + 4);
                    puVar28[3] = 0x80;
                    *(undefined1 *)(puVar28 + 4) = 0;
                    *(uint *)(puVar28 + 1) = 0;
                    puVar28[0x14] = 0xffffffff00000000;
                    *(uint *)(puVar28 + 0x15) = 0;
                    *puVar28 = (ulong)&PTR_FUN_100dd4670;
                    *(uint *)(puVar28 + 0x19) = 0x20;
                    puVar42 = operator_new__(0x200);
                    puVar28[0x18] = (ulong)puVar42;
                    *puVar42 = 0;
                    *(undefined4 *)(puVar42 + 1) = 0;
                    *(undefined4 *)(puVar28[0x18] + 0xc) = 0;
                    lVar38 = 0;
                    do {
                      uVar46 = puVar28[0x18];
                      *(undefined8 *)(uVar46 + 0x10 + lVar38) = 0;
                      *(undefined4 *)(uVar46 + 0x18 + lVar38) = 0;
                      *(undefined4 *)(puVar28[0x18] + 0x1c + lVar38) = 0;
                      lVar38 = lVar38 + 0x10;
                    } while (lVar38 != 0x1f0);
                    *(uint *)((long)puVar28 + 0xac) = 0;
                    puVar28[0x1a] = 0;
                    *(uint *)(puVar28 + 0x1b) = 0;
                    puVar28 = puVar28 + 0x1c;
                  } while (puVar28 != local_218);
                  plVar34 = operator_new(0x18);
                  plVar34[2] = (long)local_258;
                  plVar34[1] = (long)&DAT_10384bf70;
                  *plVar34 = (long)DAT_10384bf70;
                  DAT_10384bf70[1] = (long)plVar34;
                  _DAT_10384bf80 = _DAT_10384bf80 + 1;
                  param_1 = local_210;
                  DAT_10384bf70 = plVar34;
                  if (0 < local_204) {
                    plVar34 = (long *)0x0;
                    puVar28 = local_258;
                    do {
                      local_228 = (undefined8 *)((long)plVar34 * 0xe0);
                      local_250 = plVar34;
                      (**(code **)(*param_1 + 0x78))(param_1,puVar28 + 1 + (long)plVar34 * 0x1c);
                      puVar33 = (ulong *)((long)((long)puVar28 + 0xac) + (long)local_228);
                      (**(code **)(*param_1 + 0x88))(param_1,puVar33);
                      uVar46 = *puVar33;
                      uVar45 = (ulong)(int)(uint)uVar46;
                      auVar15._8_8_ = 0;
                      auVar15._0_8_ = uVar45;
                      uVar31 = SUB168(auVar15 * ZEXT816(0x1c0),0);
                      uVar32 = uVar31 + 8;
                      if (0xfffffffffffffff7 < uVar31) {
                        uVar32 = 0xffffffffffffffff;
                      }
                      if (SCARRY1(SUB168(auVar15 * ZEXT816(0x1c0),8) != 0,'\x7f')) {
                        uVar32 = 0xffffffffffffffff;
                      }
                      puVar29 = operator_new__(uVar32);
                      *puVar29 = uVar45;
                      local_218 = puVar33;
                      if ((uint)uVar46 == 0) {
                        *(ulong **)((long)(puVar28 + 0x17) + (long)local_228) = puVar29 + 1;
                        uVar25 = 0;
                      }
                      else {
                        puVar30 = puVar29 + 0x30;
                        lVar38 = uVar45 * 0x1c0;
                        do {
                          puVar30[-0x1c] = (ulong)(puVar30 + -0x1a);
                          puVar30[-0x1b] = 0x80;
                          *(undefined1 *)(puVar30 + -0x1a) = 0;
                          *(undefined4 *)(puVar30 + -0x1d) = 0;
                          *(undefined4 *)(puVar30 + -0x2f) = 0;
                          puVar30[8] = 0;
                          puVar30[7] = 0;
                          puVar30[6] = 0;
                          puVar30[5] = 0;
                          puVar30[4] = 0;
                          puVar30[3] = 0;
                          puVar30[2] = 0;
                          puVar30[1] = 0;
                          *puVar30 = 0;
                          puVar30[-10] = 0x40000000;
                          *(undefined4 *)(puVar30 + -9) = 0;
                          *(undefined4 *)((long)puVar30 + -0x34) = 0;
                          *(undefined4 *)(puVar30 + -6) = 0x3f800000;
                          *(undefined4 *)((long)puVar30 + -0x2c) = 0;
                          *(undefined4 *)((long)puVar30 + -0x44) = 0;
                          *(undefined4 *)(puVar30 + -8) = 0;
                          *(undefined4 *)((long)puVar30 + -0x3c) = 0;
                          *(undefined4 *)((long)puVar30 + -0x24) = 0;
                          *(undefined4 *)(puVar30 + -4) = 0;
                          *(undefined4 *)((long)puVar30 + -0x1c) = 0x3f800000;
                          *(undefined4 *)(puVar30 + -3) = 0;
                          *(undefined4 *)((long)puVar30 + -0x14) = 0;
                          *(undefined4 *)((long)puVar30 + -0xc) = 0x3f800000;
                          *(undefined4 *)(puVar30 + -1) = 0xbf800000;
                          puVar30 = puVar30 + 0x38;
                          lVar38 = lVar38 + -0x1c0;
                        } while (lVar38 != 0);
                        uVar25 = (uint)*puVar33;
                        *(ulong **)((long)(puVar28 + 0x17) + (long)local_228) = puVar29 + 1;
                        if (0 < (int)uVar25) {
                          FUN_100a5b2bb();
                          local_220 = (long *)((long)(puVar28 + 0x17) + (long)local_228);
                          uVar25 = (uint)*puVar33;
                          if (1 < (int)uVar25) {
                            lVar38 = 1;
                            do {
                              FUN_100a5b2bb();
                              lVar38 = lVar38 + 1;
                              uVar25 = (uint)*local_218;
                            } while (lVar38 < (int)uVar25);
                            puVar33 = local_218;
                            param_1 = local_210;
                          }
                          if (0 < (int)uVar25) {
                            local_238 = (ulong *)((long)(puVar28 + 0x18) + (long)local_228);
                            plVar34 = (long *)0x0;
                            lVar38 = 0x4c;
                            plVar52 = (long *)0x0;
                            plVar54 = local_220;
                            do {
                              lVar50 = *plVar54;
                              lVar39 = (long)*(int *)(lVar50 + -0x48 + lVar38);
                              if (lVar39 < 0) {
                                *(undefined8 *)(lVar50 + 0x38 + lVar38) =
                                     *(undefined8 *)(lVar50 + -8 + lVar38);
                                *(undefined8 *)(lVar50 + 0x30 + lVar38) =
                                     *(undefined8 *)(lVar50 + -0x10 + lVar38);
                                *(undefined8 *)(lVar50 + 0x28 + lVar38) =
                                     *(undefined8 *)(lVar50 + -0x18 + lVar38);
                                *(undefined8 *)(lVar50 + 0x20 + lVar38) =
                                     *(undefined8 *)(lVar50 + -0x20 + lVar38);
                                *(undefined8 *)(lVar50 + 0x18 + lVar38) =
                                     *(undefined8 *)(lVar50 + -0x28 + lVar38);
                                *(undefined8 *)(lVar50 + 0x10 + lVar38) =
                                     *(undefined8 *)(lVar50 + -0x30 + lVar38);
                                *(undefined8 *)(lVar50 + 8 + lVar38) =
                                     *(undefined8 *)(lVar50 + -0x38 + lVar38);
                                *(undefined8 *)(lVar50 + lVar38) =
                                     *(undefined8 *)(lVar50 + -0x40 + lVar38);
                              }
                              else {
                                lVar39 = lVar39 * 0x1c0;
                                puVar42 = (undefined8 *)(lVar50 + 0x4c + lVar39);
                                local_280 = plVar52;
                                local_230 = (uint *)plVar34;
                                auVar70 = FUN_1008e15d6(puVar42,lVar50 + -0x10 + lVar38);
                                fVar57 = *(float *)(lVar50 + -0x40 + lVar38);
                                fVar61 = *(float *)(lVar50 + -0x3c + lVar38);
                                fVar63 = *(float *)(lVar50 + -0x38 + lVar38);
                                uVar9 = *puVar42;
                                fVar64 = (float)uVar9;
                                fVar65 = (float)((ulong)uVar9 >> 0x20);
                                uVar9 = *(undefined8 *)(lVar50 + 0x5c + lVar39);
                                fVar66 = (float)uVar9;
                                fVar67 = (float)((ulong)uVar9 >> 0x20);
                                uVar9 = *(undefined8 *)(lVar50 + 0x6c + lVar39);
                                fVar68 = (float)uVar9;
                                fVar69 = (float)((ulong)uVar9 >> 0x20);
                                fVar62 = *(float *)(lVar50 + 0x54 + lVar39);
                                fVar56 = *(float *)(lVar50 + 100 + lVar39);
                                fVar58 = *(float *)(lVar50 + 0x74 + lVar39);
                                fVar59 = *(float *)(lVar50 + -0x30 + lVar38);
                                fVar60 = *(float *)(lVar50 + -0x2c + lVar38);
                                fVar4 = *(float *)(lVar50 + -0x28 + lVar38);
                                fVar5 = *(float *)(lVar50 + -0x20 + lVar38);
                                fVar6 = *(float *)(lVar50 + -0x1c + lVar38);
                                fVar7 = *(float *)(lVar50 + -0x18 + lVar38);
                                lVar50 = *local_220;
                                *(ulong *)(lVar50 + lVar38) =
                                     CONCAT44(fVar63 * fVar69 + fVar61 * fVar67 + fVar57 * fVar65,
                                              fVar63 * fVar68 + fVar61 * fVar66 + fVar57 * fVar64);
                                *(ulong *)(lVar50 + 8 + lVar38) =
                                     (ulong)(uint)(fVar63 * fVar58 +
                                                  fVar61 * fVar56 + fVar57 * fVar62);
                                *(ulong *)(lVar50 + 0x10 + lVar38) =
                                     CONCAT44(fVar4 * fVar69 + fVar60 * fVar67 + fVar59 * fVar65,
                                              fVar4 * fVar68 + fVar60 * fVar66 + fVar59 * fVar64);
                                *(ulong *)(lVar50 + 0x18 + lVar38) =
                                     (ulong)(uint)(fVar4 * fVar58 +
                                                  fVar60 * fVar56 + fVar59 * fVar62);
                                *(ulong *)(lVar50 + 0x20 + lVar38) =
                                     CONCAT44(fVar7 * fVar69 + fVar6 * fVar67 + fVar5 * fVar65,
                                              fVar7 * fVar68 + fVar6 * fVar66 + fVar5 * fVar64);
                                *(ulong *)(lVar50 + 0x28 + lVar38) =
                                     (ulong)(uint)(fVar7 * fVar58 + fVar6 * fVar56 + fVar5 * fVar62)
                                ;
                                *(long *)(lVar50 + 0x30 + lVar38) = auVar70._0_8_;
                                *(long *)(lVar50 + 0x38 + lVar38) = auVar70._8_8_;
                                plVar34 = (long *)local_230;
                                plVar52 = local_280;
                                puVar33 = local_218;
                                plVar54 = local_220;
                                param_1 = local_210;
                              }
                              uVar46 = *local_238;
                              uVar9 = *(undefined8 *)(*plVar54 + 0x30 + lVar38);
                              *(undefined8 *)(uVar46 + 8 + (long)plVar34) =
                                   *(undefined8 *)(*plVar54 + 0x38 + lVar38);
                              *(undefined8 *)(uVar46 + (long)plVar34) = uVar9;
                              *(undefined4 *)(*local_238 + 0xc + (long)plVar34) = 0;
                              plVar52 = (long *)((long)plVar52 + 1);
                              uVar25 = (uint)*puVar33;
                              lVar38 = lVar38 + 0x1c0;
                              plVar34 = plVar34 + 2;
                            } while ((long)plVar52 < (long)(int)uVar25);
                            puVar28 = local_258;
                          }
                        }
                      }
                      lVar38 = (long)puVar28 + (long)local_228;
                      *(uint *)((long)(puVar28 + 0x19) + (long)local_228) = uVar25;
                      if ((*(int *)((long)((long)puVar28 + 0x1c) + (long)local_228) == 0) ||
                         (iVar24 = _strcmp(*(char **)((long)(puVar28 + 2) + (long)local_228),
                                           "skel_horse"), iVar24 != 0)) {
                        uVar37 = 0xfbfff;
                        uVar26 = 0xf83ff;
                        uVar41 = 0x7f;
                      }
                      else {
                        uVar26 = 0xfffffff;
                        uVar41 = 0xfffff0f;
                        uVar37 = 0xfffffff;
                      }
                      *(undefined4 *)((long)(puVar28 + 0x1a) + (long)local_228) = uVar41;
                      *(undefined4 *)((long)((long)puVar28 + 0xd4) + (long)local_228) = uVar26;
                      *(undefined4 *)((long)(puVar28 + 0x1b) + (long)local_228) = uVar37;
                      FUN_100a59e5a(lVar38,local_260,local_268);
                      plVar34 = (long *)((long)local_250 + 1);
                    } while ((long)plVar34 < (long)local_204);
                  }
                }
              }
              else {
                iVar24 = _strcmp((char *)local_160,"skeleton_anim");
                if (iVar24 != 0) break;
                (**(code **)(*param_1 + 0x88))(param_1,&local_204);
                iVar24 = local_204;
                uVar46 = (ulong)local_204;
                if (uVar46 != 0) {
                  auVar16._8_8_ = 0;
                  auVar16._0_8_ = uVar46;
                  uVar31 = SUB168(auVar16 * ZEXT816(0xe8),0);
                  uVar32 = uVar31 + 8;
                  if (0xfffffffffffffff7 < uVar31) {
                    uVar32 = 0xffffffffffffffff;
                  }
                  if (SCARRY1(SUB168(auVar16 * ZEXT816(0xe8),8) != 0,'\x7f')) {
                    uVar32 = 0xffffffffffffffff;
                  }
                  puVar33 = operator_new__(uVar32);
                  *puVar33 = uVar46;
                  puVar28 = puVar33 + 1;
                  puVar33 = puVar33 + 0x1b;
                  lVar38 = uVar46 * 0xe8;
                  do {
                    puVar33[-0x18] = (ulong)(puVar33 + -0x16);
                    puVar33[-0x17] = 0x80;
                    *(undefined1 *)(puVar33 + -0x16) = 0;
                    *(undefined4 *)(puVar33 + -0x19) = 0;
                    puVar33[-6] = 0xffffffff00000000;
                    *(undefined4 *)(puVar33 + -5) = 0;
                    puVar33[-0x1a] = (ulong)&PTR_FUN_100dd4648;
                    puVar33[-2] = 0;
                    puVar33[-3] = 0;
                    puVar33[-4] = 0;
                    *(undefined4 *)(puVar33 + 2) = 0;
                    puVar33[1] = 0;
                    *puVar33 = 0;
                    puVar33 = puVar33 + 0x1d;
                    lVar38 = lVar38 + -0xe8;
                  } while (lVar38 != 0);
                  plVar34 = operator_new(0x18);
                  plVar34[2] = (long)puVar28;
                  plVar34[1] = (long)&DAT_10384bf70;
                  *plVar34 = (long)DAT_10384bf70;
                  DAT_10384bf70[1] = (long)plVar34;
                  _DAT_10384bf80 = _DAT_10384bf80 + 1;
                  DAT_10384bf70 = plVar34;
                  if (0 < iVar24) {
                    lVar38 = 0;
                    local_238 = puVar28;
                    do {
                      local_220 = (long *)(lVar38 * 0xe8);
                      (**(code **)(*param_1 + 0x78))(param_1,puVar28 + 1 + lVar38 * 0x1d);
                      (**(code **)(*local_210 + 0x88))(local_210,local_d0);
                      local_258 = (ulong *)((long)(puVar28 + 0x19) + (long)local_220);
                      if ((int)local_d0[0] < 0x10000) {
                        *(uint *)local_258 = 0;
                      }
                      else {
                        *(uint *)local_258 = local_d0[0];
                        (**(code **)(*local_210 + 0x88))(local_210,local_d0);
                      }
                      local_230 = (uint *)((long)(puVar28 + 0x16) + (long)local_220);
                      uVar31 = (ulong)(int)local_d0[0];
                      lVar50 = *(long *)local_230;
                      puVar42 = *(undefined8 **)((long)local_230 + 8);
                      lVar47 = (long)puVar42 - lVar50 >> 3;
                      uVar46 = lVar47 * 0x6db6db6db6db6db7;
                      lVar39 = uVar46 - uVar31;
                      if (uVar46 < uVar31) {
                        if (uVar31 + lVar47 * -0x6db6db6db6db6db7 <=
                            (ulong)((*(long *)((long)(puVar28 + 0x18) + (long)local_220) -
                                     (long)puVar42 >> 3) * 0x6db6db6db6db6db7)) {
                          do {
                            *(undefined4 *)(puVar42 + 2) = 0;
                            puVar42[1] = 0;
                            *puVar42 = 0;
                            *(undefined4 *)(puVar42 + 5) = 0;
                            puVar42[4] = 0;
                            puVar42[3] = 0;
                            puVar42 = (undefined8 *)(*(long *)((long)local_230 + 8) + 0x38);
                            *(undefined8 **)((long)local_230 + 8) = puVar42;
                            lVar39 = lVar39 + 1;
                          } while (lVar39 != 0);
                          goto LAB_100a58b00;
                        }
                        if ((int)local_d0[0] < 0) {
                    /* WARNING: Subroutine does not return */
                          std::__vector_base_common<true>::__throw_length_error();
                        }
                        lVar50 = *(long *)((long)(puVar28 + 0x18) + (long)local_220) - lVar50 >> 3;
                        uVar32 = 0x492492492492492;
                        if ((ulong)(lVar50 * 0x6db6db6db6db6db7) < 0x249249249249249) {
                          uVar32 = lVar50 * -0x2492492492492492;
                          if (uVar32 < uVar31) {
                            uVar32 = uVar31;
                          }
                          if (uVar32 != 0) goto LAB_100a589d4;
                          uVar32 = 0;
                          pvVar36 = (void *)0x0;
                        }
                        else {
LAB_100a589d4:
                          pvVar36 = operator_new(uVar32 * 0x38);
                        }
                        puVar28 = local_238;
                        puVar42 = (undefined8 *)(lVar47 * 8 + (long)pvVar36);
                        lVar50 = uVar46 - uVar31;
                        puVar55 = puVar42;
                        do {
                          *(undefined4 *)(puVar55 + 2) = 0;
                          puVar55[1] = 0;
                          *puVar55 = 0;
                          *(undefined4 *)(puVar55 + 5) = 0;
                          puVar55[4] = 0;
                          puVar55[3] = 0;
                          puVar55 = puVar55 + 7;
                          lVar50 = lVar50 + 1;
                        } while (lVar50 != 0);
                        pvVar53 = *(void **)local_230;
                        pvVar35 = *(void **)((long)local_230 + 8);
                        if (pvVar35 == pvVar53) {
                          pvVar35 = pvVar53;
                        }
                        else {
                          do {
                            puVar42[-1] = *(undefined8 *)((long)pvVar35 + -8);
                            puVar42[-2] = *(undefined8 *)((long)pvVar35 + -0x10);
                            puVar42[-3] = *(undefined8 *)((long)pvVar35 + -0x18);
                            puVar42[-4] = *(undefined8 *)((long)pvVar35 + -0x20);
                            puVar42[-5] = *(undefined8 *)((long)pvVar35 + -0x28);
                            uVar9 = *(undefined8 *)((long)pvVar35 + -0x38);
                            puVar1 = (undefined8 *)((long)pvVar35 + -0x30);
                            pvVar35 = (void *)((long)pvVar35 + -0x38);
                            puVar42[-6] = *puVar1;
                            puVar42[-7] = uVar9;
                            puVar42 = puVar42 + -7;
                          } while (pvVar53 != pvVar35);
                          pvVar53 = *(void **)((long)local_230 + 8);
                          pvVar35 = *(void **)local_230;
                        }
                        *(undefined8 **)local_230 = puVar42;
                        *(undefined8 **)((long)local_230 + 8) = puVar55;
                        *(void **)((long)(local_238 + 0x18) + (long)local_220) =
                             (void *)(uVar32 * 0x38 + (long)pvVar36);
                        for (; pvVar53 != pvVar35; pvVar53 = (void *)((long)pvVar53 + -0x38)) {
                          FUN_100a5af92((long)pvVar53 + -0x20);
                          FUN_100a5b022((void *)((long)pvVar53 + -0x38));
                        }
                        if (pvVar35 != (void *)0x0) {
                          operator_delete(pvVar35);
                        }
                        puVar42 = *(undefined8 **)((long)local_230 + 8);
                      }
                      else if (lVar39 == 0) {
                        puVar28 = local_238;
                      }
                      else {
                        puVar55 = (undefined8 *)(lVar50 + uVar31 * 0x38);
                        for (; puVar55 != puVar42; puVar42 = puVar42 + -7) {
                          FUN_100a5af92(puVar42 + -4);
                          FUN_100a5b022(puVar42 + -7);
                        }
                        *(undefined8 **)((long)local_230 + 8) = puVar55;
                        puVar42 = puVar55;
LAB_100a58b00:
                        puVar28 = local_238;
                      }
                      puVar55 = *(undefined8 **)local_230;
                      if (puVar42 != puVar55) {
                        plVar34 = (long *)0x0;
                        do {
                          local_228 = (undefined8 *)((long)plVar34 * 0x38);
                          local_250 = plVar34;
                          if ((*local_258 & 0x10000) == 0) {
                            *(undefined4 *)(puVar55 + 6 + (long)plVar34 * 7) = 0;
                          }
                          else {
                            (**(code **)(*local_210 + 0x88))
                                      (local_210,puVar55 + 6 + (long)plVar34 * 7);
                            if (*(int *)(puVar55 + 6 + (long)plVar34 * 7) != 0) {
                              FUN_100a5b04f(local_210,(long)(puVar55 + 3) + (long)local_228);
                            }
                          }
                          local_218 = (ulong *)((long)(puVar55 + 2) + (long)local_228);
                          (**(code **)(*local_210 + 0x88))();
                          uVar46 = *local_218;
                          uVar31 = (ulong)(int)(uint)uVar46;
                          if (uVar31 != 0) {
                            auVar17._8_8_ = 0;
                            auVar17._0_8_ = uVar31;
                            uVar32 = SUB168(auVar17 * ZEXT816(4),0);
                            if (SUB168(auVar17 * ZEXT816(4),8) != 0) {
                              uVar32 = 0xffffffffffffffff;
                            }
                            pvVar36 = operator_new__(uVar32);
                            *(void **)((long)(puVar55 + 1) + (long)local_228) = pvVar36;
                            auVar18._8_8_ = 0;
                            auVar18._0_8_ = uVar31;
                            uVar31 = SUB168(auVar18 * ZEXT816(0x10),0);
                            if (SUB168(auVar18 * ZEXT816(0x10),8) != 0) {
                              uVar31 = 0xffffffffffffffff;
                            }
                            pvVar35 = operator_new__(uVar31);
                            plVar34 = (long *)((long)puVar55 + (long)local_228);
                            *plVar34 = (long)pvVar35;
                            if ((int)(uint)uVar46 < 1) {
                              uVar46 = (ulong)(uint)*local_218;
                            }
                            else {
                              local_228 = (undefined8 *)((long)(puVar55 + 1) + (long)local_228);
                              lVar39 = 0;
                              lVar50 = 0;
                              lVar47 = 1;
                              local_280 = plVar34;
                              while( true ) {
                                (**(code **)(*local_210 + 0x88))(local_210,(long)pvVar36 + lVar39);
                                lVar8 = *local_280;
                                plVar34 = (long *)(**(code **)(*local_210 + 0xb0))
                                                            (local_210,lVar8 + 4 + lVar50);
                                plVar34 = (long *)(**(code **)(*plVar34 + 0xb0))
                                                            (plVar34,lVar8 + 8 + lVar50);
                                plVar34 = (long *)(**(code **)(*plVar34 + 0xb0))
                                                            (plVar34,lVar8 + 0xc + lVar50);
                                (**(code **)(*plVar34 + 0xb0))(plVar34,lVar8 + lVar50);
                                uVar46 = (ulong)(int)(uint)*local_218;
                                if ((long)uVar46 <= lVar47) break;
                                pvVar36 = (void *)*local_228;
                                lVar47 = lVar47 + 1;
                                lVar50 = lVar50 + 0x10;
                                lVar39 = lVar39 + 4;
                              }
                              plVar34 = local_280;
                            }
                            if (1 < (int)uVar46) {
                              pfVar49 = (float *)*plVar34;
                              lVar50 = 0x10;
                              lVar39 = 2;
                              fVar57 = *pfVar49;
                              fVar61 = pfVar49[1];
                              fVar63 = pfVar49[2];
                              fVar62 = pfVar49[3];
                              while( true ) {
                                pfVar2 = (float *)((long)pfVar49 + lVar50);
                                fVar56 = *pfVar2;
                                fVar58 = pfVar2[1];
                                fVar59 = pfVar2[2];
                                fVar60 = pfVar2[3];
                                if (fVar57 * fVar56 +
                                    fVar62 * fVar60 + fVar63 * fVar59 + fVar61 * fVar58 < 0.0) {
                                  fVar56 = -fVar56;
                                  fVar58 = -fVar58;
                                  fVar59 = -fVar59;
                                  fVar60 = -fVar60;
                                  pfVar49 = (float *)((long)pfVar49 + lVar50);
                                  *pfVar49 = fVar56;
                                  pfVar49[1] = fVar58;
                                  pfVar49[2] = fVar59;
                                  pfVar49[3] = fVar60;
                                  uVar46 = (ulong)(uint)*local_218;
                                }
                                if ((int)uVar46 <= lVar39) break;
                                pfVar49 = (float *)*plVar34;
                                lVar39 = lVar39 + 1;
                                lVar50 = lVar50 + 0x10;
                                fVar57 = fVar56;
                                fVar61 = fVar58;
                                fVar63 = fVar59;
                                fVar62 = fVar60;
                              }
                            }
                          }
                          plVar34 = (long *)(ulong)((int)local_250 + 1);
                          puVar55 = *(undefined8 **)local_230;
                          puVar28 = local_238;
                        } while (plVar34 < (long *)((*(long *)((long)local_230 + 8) - (long)puVar55
                                                    >> 3) * 0x6db6db6db6db6db7));
                      }
                      FUN_100a5b04f(local_210,(long)(puVar28 + 0x1a) + (long)local_220);
                      FUN_100a59e5a((long)local_220 + (long)puVar28,local_260,local_268);
                      lVar38 = lVar38 + 1;
                      param_1 = local_210;
                    } while (lVar38 < local_204);
                  }
                }
              }
            }
          }
        }
      }
    }
    (**(code **)(*param_1 + 0x78))(param_1,local_168);
  }
  if (ppppcVar48 == (char ****)0x0) {
    ppppcVar48 = (char ****)&local_160;
  }
                    /* WARNING: Subroutine does not return */
  FUN_100a66ea3("Unrecognized resource type %s",ppppcVar48);
}

