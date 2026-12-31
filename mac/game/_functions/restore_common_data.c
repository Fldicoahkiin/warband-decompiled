// restore_common_data()  macOS 0x1009e1750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009e1750(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9)

{
  ulong *puVar1;
  uint *puVar2;
  undefined **ppuVar3;
  float fVar4;
  uint *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  void *pvVar8;
  undefined **ppuVar9;
  ulong *puVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  FILE *pFVar15;
  size_t sVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *puVar20;
  long lVar21;
  long *plVar22;
  undefined1 (*pauVar23) [16];
  void *pvVar24;
  logic_error *this;
  uint uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  undefined8 *puVar29;
  int iVar30;
  int iVar31;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  ulong uVar32;
  char *pcVar33;
  long *plVar34;
  undefined4 *puVar35;
  int iVar36;
  undefined1 auVar37 [8];
  ulong *puVar38;
  int *piVar39;
  long lVar40;
  undefined8 ****ppppuVar41;
  undefined8 uVar42;
  ulong *in_R8;
  uint *puVar43;
  undefined8 in_R9;
  uint uVar44;
  long lVar45;
  ulong uVar46;
  bool bVar47;
  float fVar48;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  undefined8 extraout_XMM1_Qa_02;
  undefined8 extraout_XMM1_Qa_03;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined1 in_stack_fffffffffffff5f8;
  undefined **local_9b8;
  undefined4 local_9b0;
  undefined4 uStack_9ac;
  undefined1 *local_9a8;
  undefined8 local_9a0;
  undefined1 local_998 [128];
  undefined4 local_918;
  undefined1 local_914;
  undefined4 local_910;
  undefined1 local_90c;
  undefined4 local_908;
  undefined1 *local_900;
  undefined8 local_8f8;
  undefined1 local_8f0 [128];
  undefined8 local_870;
  undefined1 local_868;
  ulong local_5b8;
  undefined1 local_5b0 [8];
  undefined8 local_5a8;
  undefined1 local_5a0 [232];
  undefined **local_4b8;
  undefined1 local_4b0 [8];
  undefined8 local_4a8;
  ulong local_4a0;
  undefined1 local_498 [128];
  undefined4 local_418;
  undefined1 local_414;
  undefined4 local_410;
  undefined1 local_40c;
  undefined4 local_408;
  undefined1 *local_400;
  undefined8 local_3f8;
  undefined1 local_3f0 [128];
  undefined8 local_370;
  undefined1 local_368;
  undefined **local_358;
  undefined8 local_350;
  undefined1 *local_348 [2];
  undefined1 local_338 [128];
  undefined4 local_2b8;
  undefined1 local_2b4;
  undefined4 local_2b0;
  undefined1 local_2ac;
  undefined4 local_2a8;
  undefined1 *local_2a0;
  undefined8 local_298;
  undefined1 local_290 [128];
  undefined8 local_210;
  undefined1 local_208;
  undefined4 local_200 [2];
  undefined8 ****local_1f8 [2];
  undefined8 ***local_1e8 [16];
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined1 local_150 [128];
  int local_d0 [2];
  char *local_c8;
  undefined8 local_c0;
  char local_b8 [128];
  long local_38;
  
  uVar50 = (undefined4)((ulong)param_3 >> 0x20);
  uVar49 = (undefined4)param_3;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar44 = *(uint *)(param_9 + 0x208);
  if (7 < (ulong)uVar44) {
    FUN_100ab186c(param_9 + 0x170,"");
    bVar47 = true;
    goto LAB_1009e35e1;
  }
  lVar26 = (long)&switchD_1009e1795::switchdataD_1009e3a50 +
           (long)(int)(&switchD_1009e1795::switchdataD_1009e3a50)[uVar44];
  switch(uVar44) {
  case 0:
    *(undefined4 *)(param_9 + 0x218) = 0;
    FUN_100ab16ee(&local_9b8,"ui_loading_module_info_file");
    uVar42 = FUN_100919c3a(&DAT_1014652a0,&local_9b8);
    goto LAB_1009e1ee6;
  case 1:
    FUN_10092634c();
    FUN_100ab1754((undefined4 *)&local_358,0x103839490);
    FUN_100ab16ee(&local_9b8,"module.ini");
    FUN_100ab192e(&local_358,&local_9b8);
    if ((undefined8 *)CONCAT44(uStack_9ac,local_9b0) != &local_9a0) {
      _free((undefined8 *)CONCAT44(uStack_9ac,local_9b0));
    }
    pcVar33 = (char *)CONCAT44(local_350._4_4_,(undefined4)local_350);
    if ((char *)CONCAT44(local_350._4_4_,(undefined4)local_350) == (char *)0x0) {
      pcVar33 = (char *)&local_350;
    }
    _strcpy((char *)&local_9b8,pcVar33);
    pcVar33 = "r";
    pFVar15 = (FILE *)FUN_100923954(&local_9b8);
    if (pFVar15 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3(extraout_XMM0_Qa_00,extraout_XMM1_Qa_00,CONCAT44(uVar50,uVar49),param_4,param_5,
                    param_6,param_7,param_8,"Unable to find module info file",pcVar33,
                    extraout_RDX_00,lVar26,in_R8,in_R9,in_stack_fffffffffffff5f8);
    }
    DAT_1015e38d0 = 0;
    FUN_100926876(&DAT_1014b38d0,pFVar15);
    *(int *)(param_9 + 0x214) = DAT_1015e38d0 + 5;
    _fclose(pFVar15);
    FUN_100ab16ee(&local_4b8,"ui_processing_ini_file");
    uVar42 = FUN_100919c3a(&DAT_1014652a0,&local_4b8);
    FUN_100ab1816(param_9 + 0x170,uVar42);
    if (local_4b0 != (undefined1  [8])&local_4a0) {
      _free((void *)local_4b0);
    }
    *(int *)(param_9 + 0x208) = *(int *)(param_9 + 0x208) + 1;
    *(undefined4 *)(param_9 + 0x20c) = 0xffffffff;
    if ((undefined1 **)CONCAT44(local_350._4_4_,(undefined4)local_350) != local_348 + 1) {
      _free((undefined1 **)CONCAT44(local_350._4_4_,(undefined4)local_350));
    }
    break;
  case 2:
    iVar12 = *(int *)(param_9 + 0x20c);
    if (iVar12 == -1) {
      *(int *)(param_9 + 0x210) = DAT_1015e38d0;
      *(undefined4 *)(param_9 + 0x20c) = 0;
      iVar12 = 0;
LAB_1009e2062:
      FUN_100ab4dc2();
      _DAT_102822d38 = 0x4248000042480000;
      _DAT_102822d40 = 0xc2480000c2480000;
      DAT_102822d34 = 0;
      DAT_102822d28 = 0;
      DAT_102822d2c = 0;
      _memset_pattern16(&DAT_102822d50,&DAT_100b4d230,0x1c);
      FUN_1008e045c(&DAT_10145cd20,"\n Processing Ini File {\n");
      iVar13 = DAT_1015e38d0;
      if (-1 < iVar12) goto LAB_1009e20d7;
      if (0 < DAT_1015e38d0) {
        iVar12 = 0;
        do {
          FUN_1009ed6d2(iVar12,0);
          iVar12 = iVar12 + 1;
        } while (iVar13 != iVar12);
      }
LAB_1009e2192:
      if (DAT_1014b35f0 == 0) {
        FUN_1008e045c(&DAT_10145cd20,
                      "Module is not compatible with Warband, module will load all new compatibility resources.\n"
                     );
        lVar26 = FUN_100923954("warband_compatibility.ini","r");
        if (lVar26 == 0) {
          FUN_1008e045c(&DAT_10145cd20,"Could not load compatibility resources!\n");
        }
        else {
          FUN_1008e045c(&DAT_10145cd20,"Loading compatibility resources: \n");
          FUN_100926876(&DAT_1015e38d8,lVar26);
          iVar12 = DAT_1017138d8;
          if (0 < DAT_1017138d8) {
            iVar13 = 0;
            do {
              FUN_1009ed6d2(iVar13,1);
              iVar13 = iVar13 + 1;
            } while (iVar12 != iVar13);
          }
        }
      }
      plVar22 = DAT_10384ba68;
      if (DAT_102822d78 != '\0') {
        plVar34 = DAT_10384ba60;
        if (DAT_10384ba60 == DAT_10384ba68) {
          plVar22 = DAT_10384ba60;
        }
        else {
          do {
            if ((*(byte *)(*plVar34 + 0x15b) & 1) == 0) {
              FUN_1009f02c4();
              plVar22 = DAT_10384ba68;
            }
            plVar34 = plVar34 + 1;
          } while (plVar34 != plVar22);
        }
      }
      FUN_1009786e0(&DAT_10384ba78,DAT_10384ba60,plVar22);
      lVar26 = DAT_10384ba78;
      if ((DAT_1014b3798 != 0) && (DAT_10384ba80 != DAT_10384ba78)) {
        uVar17 = 0;
        lVar27 = DAT_10384ba80;
        do {
          lVar45 = *(long *)(lVar26 + uVar17 * 8);
          iVar12 = *(int *)(lVar45 + 0x1c);
          if (0 < iVar12) {
            lVar26 = 0;
            do {
              cVar11 = *(char *)(*(long *)(lVar45 + 0x10) + lVar26);
              if ((byte)(cVar11 + 0xbfU) < 0x1a) {
                *(char *)(*(long *)(lVar45 + 0x10) + lVar26) = cVar11 + ' ';
                iVar12 = *(int *)(lVar45 + 0x1c);
              }
              lVar26 = lVar26 + 1;
            } while (lVar26 < iVar12);
            lVar27 = DAT_10384ba80;
            lVar26 = DAT_10384ba78;
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < (ulong)(lVar27 - lVar26 >> 3));
      }
      local_9b8 = (undefined **)FUN_100a5f291;
      FUN_100a5f2bd(lVar26);
      lVar26 = DAT_10384ba78;
      iVar12 = (int)((ulong)(DAT_10384ba80 - DAT_10384ba78) >> 3);
      lVar27 = 0;
      do {
        iVar13 = 0;
        if (2 < iVar12) {
          iVar36 = 0;
          iVar13 = iVar12 + -1;
          do {
            iVar30 = iVar13 + iVar36 >> 1;
            lVar45 = *(long *)(lVar26 + (long)iVar30 * 8);
            if (*(int *)(lVar45 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                            "i<str_length");
            }
            iVar31 = iVar30;
            if (**(char **)(lVar45 + 0x10) < lVar27) {
              iVar31 = iVar13;
              iVar36 = iVar30;
            }
            iVar13 = iVar31;
          } while (iVar36 < iVar31 + -1);
          iVar13 = iVar36 + 1;
          if (iVar36 < 1) {
            iVar13 = 0;
          }
        }
        (&DAT_10384ba90)[lVar27] = iVar13;
        lVar27 = lVar27 + 1;
      } while (lVar27 != 0x100);
      DAT_10384be90 = 1;
      FUN_1008e045c(&DAT_10145cd20,"\n} //Processing Ini File Finished\n");
    }
    else {
      if (iVar12 < 1) goto LAB_1009e2062;
LAB_1009e20d7:
      iVar13 = DAT_1015e38d0;
      FUN_1009ed6d2(iVar12,0);
      if (iVar13 + -1 == iVar12) goto LAB_1009e2192;
    }
    iVar12 = *(int *)(param_9 + 0x20c) + 1;
    *(int *)(param_9 + 0x20c) = iVar12;
    if (iVar12 < *(int *)(param_9 + 0x210)) break;
    FUN_1008d7392(&DAT_10383e410);
    local_d0[0] = -0x5f000001;
    local_9b8 = (undefined **)0x0;
    local_9b0 = 0;
    local_358 = (undefined **)0x3f8000003dcccccd;
    local_4b8 = (undefined **)0x0;
    local_5b8 = 0x3f8000003dcccccd;
    FUN_1009bc036(&DAT_10383e410);
    FUN_1008d7842(&DAT_10383e410);
    FUN_100ab16ee(&local_9b8,"frame_corner_a");
    uVar42 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_9b8);
    DAT_10383e7e0 = FUN_1008d7db0(uVar42);
    if ((undefined8 *)CONCAT44(uStack_9ac,local_9b0) != &local_9a0) {
      _free((undefined8 *)CONCAT44(uStack_9ac,local_9b0));
    }
    local_9b8 = (undefined **)0x3fa666663fa66666;
    local_9b0 = 0x3f800000;
    FUN_100901314(DAT_10383e7e0,&local_9b8,0);
    FUN_1008d7842(DAT_10383e7e0);
    FUN_1008dcff0(DAT_10383e7e0);
    FUN_100ab16ee(&local_9b8,"frame_corner_b");
    uVar42 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_9b8);
    DAT_10383e7e8 = FUN_1008d7db0(uVar42);
    if ((undefined8 *)CONCAT44(uStack_9ac,local_9b0) != &local_9a0) {
      _free((undefined8 *)CONCAT44(uStack_9ac,local_9b0));
    }
    local_9b8 = (undefined **)0x3fa666663fa66666;
    local_9b0 = 0x3f800000;
    FUN_100901314(DAT_10383e7e8,&local_9b8,0);
    FUN_1008d7842(DAT_10383e7e8);
    FUN_1008dcff0(DAT_10383e7e8);
    FUN_100ab16ee(&local_9b8,"frame_corner_c");
    uVar42 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_9b8);
    DAT_10383e7f0 = FUN_1008d7db0(uVar42);
    if ((undefined8 *)CONCAT44(uStack_9ac,local_9b0) != &local_9a0) {
      _free((undefined8 *)CONCAT44(uStack_9ac,local_9b0));
    }
    local_9b8 = (undefined **)0x3fa666663fa66666;
    local_9b0 = 0x3f800000;
    FUN_100901314(DAT_10383e7f0,&local_9b8,0);
    FUN_1008d7842(DAT_10383e7f0);
    FUN_1008dcff0(DAT_10383e7f0);
    FUN_100ab16ee(&local_9b8,"frame_corner_d");
    uVar42 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_9b8);
    DAT_10383e7f8 = FUN_1008d7db0(uVar42);
    if ((undefined8 *)CONCAT44(uStack_9ac,local_9b0) != &local_9a0) {
      _free((undefined8 *)CONCAT44(uStack_9ac,local_9b0));
    }
    local_9b8 = (undefined **)0x3fa666663fa66666;
    local_9b0 = 0x3f800000;
    FUN_100901314(DAT_10383e7f8,&local_9b8,0);
    FUN_1008d7842(DAT_10383e7f8);
    FUN_1008dcff0(DAT_10383e7f8);
    FUN_1008d7392(&DAT_10383ade0);
    local_d0[0] = -0x1000000;
    local_9b8 = (undefined **)0x0;
    local_9b0 = 0;
    local_358 = (undefined **)0x3f8000003dcccccd;
    local_4b8 = (undefined **)0x0;
    local_5b8 = 0x3f8000003dcccccd;
    FUN_1009bc036(&DAT_10383ade0,&local_9b8);
    FUN_1008d7842(&DAT_10383ade0);
    FUN_100ab16ee(&local_9b8,"ui_loading_music");
    uVar42 = FUN_100919c3a(&DAT_1014652a0,&local_9b8);
    FUN_100ab1816(param_9 + 0x170,uVar42);
    puVar29 = (undefined8 *)CONCAT44(uStack_9ac,local_9b0);
    if (puVar29 != &local_9a0) goto LAB_1009e1f06;
    goto LAB_1009e1f0b;
  case 3:
    if (DAT_101465228 == 0 && DAT_101465224 == 0) {
      FUN_1008e045c(&DAT_10145cd20,"Loading Music...\n");
      local_348[0] = local_338;
      local_348[1] = (undefined1 *)0x80;
      uVar42 = 0;
      local_338[0] = 0;
      local_350._0_4_ = 0;
      local_2a0 = local_290;
      local_298 = 0x80;
      local_290[0] = 0;
      local_2a8 = 0;
      local_2b4 = 0;
      local_2b0 = 0;
      local_208 = 1;
      local_210 = 0;
      local_2b8 = 0;
      local_2ac = 0;
      local_358 = &PTR_FUN_1012c2848;
      FUN_100ab1754((undefined4 *)&local_4b8,0x103839490);
      FUN_100ab16ee(&local_9b8,"music.txt");
      FUN_100ab192e(&local_4b8,&local_9b8);
      if ((undefined8 *)CONCAT44(uStack_9ac,local_9b0) != &local_9a0) {
        _free((undefined8 *)CONCAT44(uStack_9ac,local_9b0));
      }
      auVar37 = local_4b0;
      if (local_4b0 == (undefined1  [8])0x0) {
        auVar37 = (undefined1  [8])local_4b0;
      }
      cVar11 = FUN_100923420(&local_358);
      if (cVar11 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(extraout_XMM0_Qa,extraout_XMM1_Qa,CONCAT44(uVar50,uVar49),param_4,param_5,
                      param_6,param_7,param_8,"Unable to find module music file",auVar37,
                      extraout_RDX,uVar42,in_R8,in_R9,in_stack_fffffffffffff5f8);
      }
      FUN_100923f78(&local_358,local_d0);
      if (0 < local_d0[0]) {
        iVar12 = 0;
        do {
          pauVar23 = operator_new(0xb0);
          pauVar23[1] = (undefined1  [16])0x0;
          pauVar23[2] = (undefined1  [16])0x0;
          pauVar23[10] = (undefined1  [16])0x0;
          pauVar23[9] = (undefined1  [16])0x0;
          pauVar23[8] = (undefined1  [16])0x0;
          pauVar23[7] = (undefined1  [16])0x0;
          pauVar23[6] = (undefined1  [16])0x0;
          pauVar23[5] = (undefined1  [16])0x0;
          pauVar23[4] = (undefined1  [16])0x0;
          pauVar23[3] = (undefined1  [16])0x0;
          *pauVar23 = (undefined1  [16])0x0;
          *(undefined1 **)(pauVar23[1] + 8) = pauVar23[2] + 8;
          *(undefined8 *)pauVar23[2] = 0x80;
          pauVar23[2][8] = 0;
          *(undefined4 *)pauVar23[1] = 0;
          if (DAT_101845750 < DAT_101845758) {
            *DAT_101845750 = *pauVar23;
            DAT_101845750 = DAT_101845750 + 1;
          }
          else {
            lVar26 = (long)DAT_101845750 - (long)DAT_101845748 >> 3;
            uVar17 = lVar26 + 1;
            if (0x1fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            if ((ulong)((long)DAT_101845758 - (long)DAT_101845748 >> 3) < 0xfffffffffffffff) {
              uVar18 = (long)DAT_101845758 - (long)DAT_101845748 >> 2;
              if (uVar18 < uVar17) {
                uVar18 = uVar17;
              }
              local_9b8 = (undefined **)0x0;
              if (uVar18 != 0) {
                if (0x1fffffffffffffff < uVar18) {
                  this = (logic_error *)___cxa_allocate_exception(0x10);
                  std::logic_error::logic_error
                            (this,
                             "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
                  *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
                  ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
                }
                goto LAB_1009e3261;
              }
              uVar18 = 0;
              pvVar24 = (void *)0x0;
            }
            else {
              uVar18 = 0x1fffffffffffffff;
LAB_1009e3261:
              local_9b8 = (undefined **)0x0;
              pvVar24 = operator_new(uVar18 * 8);
            }
            puVar29 = (undefined8 *)((long)pvVar24 + lVar26 * 8);
            local_9b8 = (undefined **)((long)pvVar24 + uVar18 * 8);
            *puVar29 = pauVar23;
            pvVar8 = DAT_101845748;
            ppuVar3 = (undefined **)((long)pvVar24 + lVar26 * 8 + 8);
            sVar16 = (long)DAT_101845750 - (long)DAT_101845748;
            pvVar24 = (void *)((long)puVar29 - sVar16);
            if (0 < (long)sVar16) {
              _memcpy(pvVar24,DAT_101845748,sVar16);
            }
            ppuVar9 = DAT_101845758;
            DAT_101845758 = local_9b8;
            local_9b8 = ppuVar9;
            DAT_101845748 = pvVar24;
            DAT_101845750 = ppuVar3;
            if (pvVar8 != (void *)0x0) {
              operator_delete(pvVar8);
            }
          }
          puVar5 = (uint *)DAT_101845750[-1];
          puVar5[0x2a] = 0;
          (*(code *)local_358[0xf])(&local_358,puVar5 + 4);
          puVar29 = DAT_103839498;
          if (DAT_103839498 == (undefined8 *)0x0) {
            puVar29 = &DAT_103839498;
          }
          puVar2 = puVar5 + 6;
          puVar43 = *(uint **)(puVar5 + 6);
          if (*(uint **)(puVar5 + 6) == (uint *)0x0) {
            puVar43 = puVar2;
          }
          FUN_1008ee48e(&local_9b8,0x400,"%smusic/%s",puVar29,puVar43);
          iVar13 = _stat_INODE64(&local_9b8,&local_5b8);
          if ((iVar13 == -1) && (piVar39 = ___error(), *piVar39 == 2)) {
            puVar29 = DAT_103839498;
            if (DAT_103839498 == (undefined8 *)0x0) {
              puVar29 = &DAT_103839498;
            }
            puVar43 = *(uint **)puVar2;
            if (*(uint **)puVar2 == (uint *)0x0) {
              puVar43 = puVar2;
            }
            FUN_1008ee48e(&local_9b8,0x400,"%sMusic/%s",puVar29,puVar43);
            iVar13 = _stat_INODE64(&local_9b8,&local_5b8);
            if ((iVar13 == -1) && (piVar39 = ___error(), *piVar39 == 2)) {
              _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
              _DAT_10145cb28 = 0x2f;
              puVar43 = *(uint **)puVar2;
              if (*(uint **)puVar2 == (uint *)0x0) {
                puVar43 = puVar2;
              }
              FUN_1008ee48e(&local_9b8,0x400,"%smusic/%s",&DAT_10145cb20,puVar43);
              iVar13 = _stat_INODE64(&local_9b8,&local_5b8);
              if ((iVar13 == -1) && (piVar39 = ___error(), *piVar39 == 2)) {
                _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
                _DAT_10145cb28 = 0x2f;
                puVar43 = *(uint **)puVar2;
                if (*(uint **)puVar2 == (uint *)0x0) {
                  puVar43 = puVar2;
                }
                FUN_1008ee48e(&local_9b8,0x400,"%sMusic/%s",&DAT_10145cb20,puVar43);
              }
            }
          }
          FUN_100ab186c(puVar5 + 4,&local_9b8);
          (*(code *)local_358[0x11])(&local_358,puVar5);
          (*(code *)local_358[0x11])(&local_358,puVar5 + 1);
          uVar25 = puVar5[1] | *puVar5;
          puVar5[1] = uVar25;
          uVar14 = *puVar5 & 0x3f;
          if (uVar14 == 0) {
            uVar14 = 0x3f;
          }
          puVar5[2] = uVar14;
          puVar5[3] = uVar25 & 0x3f | uVar14;
          iVar12 = iVar12 + 1;
        } while (iVar12 < local_d0[0]);
      }
      local_208 = 1;
      if (local_4b0 != (undefined1  [8])&local_4a0) {
        _free((void *)local_4b0);
      }
      local_358 = &PTR_FUN_1012c2740;
      if (local_2a0 != local_290) {
        _free(local_2a0);
      }
      if (local_348[0] != local_338) {
        _free(local_348[0]);
      }
    }
    FUN_100ab16ee(&local_9b8,"ui_loading_textures");
    uVar42 = FUN_100919c3a(&DAT_1014652a0,&local_9b8);
    FUN_100ab1816(param_9 + 0x170,uVar42);
    if ((undefined8 *)CONCAT44(uStack_9ac,local_9b0) != &local_9a0) {
      _free((undefined8 *)CONCAT44(uStack_9ac,local_9b0));
    }
    *(int *)(param_9 + 0x208) = *(int *)(param_9 + 0x208) + 1;
    *(undefined4 *)(param_9 + 0x20c) = 0xffffffff;
    break;
  case 4:
    piVar39 = (int *)(param_9 + 0x20c);
    if (*(int *)(param_9 + 0x20c) == -1) {
      FUN_1008e045c(&DAT_10145cd20,"Loading Textures...\n");
      *(int *)(param_9 + 0x210) = (int)((ulong)(DAT_10384bea0 - DAT_10384be98) >> 3);
      *(undefined4 *)(param_9 + 0x20c) = 0;
    }
    FUN_100a5e6e6(DAT_1014b35f4,piVar39);
    iVar12 = *piVar39;
    *piVar39 = iVar12 + 1;
    if (*(int *)(param_9 + 0x210) <= iVar12 + 1) {
      FUN_1008e045c(&DAT_10145cd20,"Finished Loading Textures...\n");
      FUN_100ab16ee(&local_9b8,"ui_loading_data");
      uVar42 = FUN_100919c3a(&DAT_1014652a0,&local_9b8);
      FUN_100ab1816(param_9 + 0x170,uVar42);
      if ((undefined8 *)CONCAT44(uStack_9ac,local_9b0) != &local_9a0) {
        _free((undefined8 *)CONCAT44(uStack_9ac,local_9b0));
      }
      *(int *)(param_9 + 0x208) = *(int *)(param_9 + 0x208) + 1;
      *(undefined8 *)(param_9 + 0x20c) = 0x1ffffffff;
      pcVar33 = "unsupported\n";
      if (DAT_102822d78 != '\0') {
        pcVar33 = "supported\n";
      }
      plVar22 = (long *)FUN_1008e045c(&DAT_10145cd20,"L8 Format is ");
      (**(code **)(*plVar22 + 0x20))(plVar22,pcVar33);
    }
    break;
  case 5:
    local_9a8 = local_998;
    local_9a0 = 0x80;
    local_998[0] = 0;
    local_9b0 = 0;
    local_900 = local_8f0;
    local_8f8 = 0x80;
    local_8f0[0] = 0;
    local_908 = 0;
    local_914 = 0;
    local_910 = 0;
    local_868 = 1;
    local_870 = 0;
    local_918 = 0;
    local_90c = 0;
    local_9b8 = &PTR_FUN_1012c2848;
    FUN_100ab1754(local_200,0x103839490);
    FUN_100ab16ee(&local_358,"Data/item_modifiers.txt");
    FUN_100ab192e(local_200,&local_358);
    if ((undefined1 **)CONCAT44(local_350._4_4_,(undefined4)local_350) != local_348 + 1) {
      _free((undefined1 **)CONCAT44(local_350._4_4_,(undefined4)local_350));
    }
    ppppuVar41 = local_1f8[0];
    if (local_1f8[0] == (undefined8 ****)0x0) {
      ppppuVar41 = local_1f8;
    }
    cVar11 = FUN_100923420(&local_9b8,ppppuVar41);
    if (cVar11 == '\0') {
      _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
      _DAT_10145cb28 = 0x2f;
      _strcpy((char *)&local_358,&DAT_10145cb20);
      sVar16 = _strlen((char *)&local_358);
      *(undefined8 *)((long)local_348 + sVar16) = 0x7478742e737265;
      *(undefined8 *)((long)local_348 + (sVar16 - 8)) = 0x696669646f6d5f6d;
      uVar42 = 0x6574692f61746144;
      *(undefined8 *)((long)local_348 + (sVar16 - 0x10)) = 0x6574692f61746144;
      cVar11 = FUN_100923420(&local_9b8,&local_358);
      if (cVar11 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(extraout_XMM0_Qa_01,extraout_XMM1_Qa_01,CONCAT44(uVar50,uVar49),param_4,
                      param_5,param_6,param_7,param_8,"Unable to open %s",&local_358,extraout_RDX_01
                      ,uVar42,in_R8,in_R9,in_stack_fffffffffffff5f8);
      }
    }
    uVar17 = 0;
    do {
      (*(code *)local_9b8[0xf])(&local_9b8,&DAT_102822e18 + uVar17 * 0x4e);
      (*(code *)local_9b8[0xf])(&local_9b8,&DAT_102822d80 + uVar17 * 0x4e);
      iVar12 = *(int *)((long)&DAT_102822d90 + uVar17 * 0x138 + 4);
      if (0 < iVar12) {
        lVar26 = 0;
        do {
          if (*(char *)((&DAT_102822d88)[uVar17 * 0x27] + lVar26) == '_') {
            *(undefined1 *)((&DAT_102822d88)[uVar17 * 0x27] + lVar26) = 0x20;
            iVar12 = *(int *)((long)&DAT_102822d90 + uVar17 * 0x138 + 4);
          }
          lVar26 = lVar26 + 1;
        } while (lVar26 < iVar12);
      }
      (*(code *)local_9b8[0x16])(&local_9b8,&DAT_102822eb0 + uVar17 * 0x4e);
      (*(code *)local_9b8[0x16])(&local_9b8,&DAT_102822eb4 + uVar17 * 0x4e);
      bVar47 = uVar17 < 0x2a;
      uVar17 = uVar17 + 1;
    } while (bVar47);
    local_868 = 1;
    local_348[0] = local_338;
    local_348[1] = (undefined1 *)0x80;
    local_338[0] = 0;
    local_350._0_4_ = 0;
    local_2a0 = local_290;
    local_298 = 0x80;
    local_290[0] = 0;
    local_2a8 = 0;
    local_2b4 = 0;
    local_2b0 = 0;
    local_208 = 1;
    local_210 = 0;
    local_2b8 = 0;
    local_2ac = 0;
    local_358 = &PTR_FUN_1012c2848;
    FUN_100ab1816(local_200,&DAT_103839490);
    FUN_100ab16ee(&local_4b8,"Data/flora_kinds.txt");
    FUN_100ab192e(local_200,&local_4b8);
    if (local_4b0 != (undefined1  [8])&local_4a0) {
      _free((void *)local_4b0);
    }
    ppppuVar41 = local_1f8[0];
    if (local_1f8[0] == (undefined8 ****)0x0) {
      ppppuVar41 = local_1f8;
    }
    cVar11 = FUN_100923420(&local_358,ppppuVar41);
    if (cVar11 == '\0') {
      _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
      _DAT_10145cb28 = 0x2f;
      _strcpy((char *)&local_4b8,&DAT_10145cb20);
      sVar16 = _strlen((char *)&local_4b8);
      *(undefined8 *)(local_4b0 + sVar16 + 5) = 0x7478742e73646e;
      *(undefined8 *)(local_4b0 + sVar16) = 0x73646e696b5f6172;
      uVar42 = 0x6f6c662f61746144;
      *(undefined8 *)(local_5a0 + sVar16 + 0xe8) = 0x6f6c662f61746144;
      cVar11 = FUN_100923420(&local_358,&local_4b8);
      if (cVar11 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(extraout_XMM0_Qa_02,extraout_XMM1_Qa_02,CONCAT44(uVar50,uVar49),param_4,
                      param_5,param_6,param_7,param_8,"Unable to open %s",&local_4b8,extraout_RDX_02
                      ,uVar42,in_R8,in_R9,in_stack_fffffffffffff5f8);
      }
    }
    FUN_100923f78(&local_358,&DAT_102826720);
    puVar19 = DAT_102826718;
    if (DAT_102826718 != (ulong *)0x0) {
      puVar1 = DAT_102826718 + -1;
      if (DAT_102826718[-1] != 0) {
        lVar26 = DAT_102826718[-1] * 0xb8;
        do {
          FUN_10091ff32((long)puVar19 + lVar26 + -0xb8);
          lVar26 = lVar26 + -0xb8;
        } while (lVar26 != 0);
      }
      operator_delete__(puVar1);
      DAT_102826718 = (ulong *)0x0;
    }
    iVar12 = DAT_102826720;
    uVar32 = (ulong)DAT_102826720;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar32;
    uVar17 = SUB168(auVar6 * ZEXT816(0xb8),0);
    uVar18 = uVar17 + 8;
    if (0xfffffffffffffff7 < uVar17) {
      uVar18 = 0xffffffffffffffff;
    }
    uVar17 = 0xffffffffffffffff;
    if (!SCARRY1(SUB168(auVar6 * ZEXT816(0xb8),8) != 0,'\x7f')) {
      uVar17 = uVar18;
    }
    puVar19 = operator_new__(uVar17);
    *puVar19 = uVar32;
    DAT_102826718 = puVar19 + 1;
    if (iVar12 != 0) {
      lVar26 = uVar32 * 0xb8;
      do {
        puVar19[2] = (ulong)(puVar19 + 4);
        puVar19[3] = 0x80;
        *(undefined1 *)(puVar19 + 4) = 0;
        *(undefined4 *)(puVar19 + 1) = 0;
        puVar19[0x15] = 0xbf80000000000000;
        puVar19[0x17] = 0;
        *(undefined4 *)(puVar19 + 0x16) = 0xbf800000;
        lVar26 = lVar26 + -0xb8;
        puVar19 = puVar19 + 0x17;
      } while (lVar26 != 0);
      if (0 < iVar12) {
        lVar26 = 0;
        do {
          puVar10 = DAT_102826718;
          local_5b0 = (undefined1  [8])local_5a0;
          local_c8 = local_b8;
          local_4b0 = (undefined1  [8])&local_4a0;
          local_4a8 = (undefined1 *)0x80;
          local_4a0 = local_4a0 & 0xffffffffffffff00;
          local_4b8 = (undefined **)((ulong)local_4b8 & 0xffffffff00000000);
          local_5a8 = 0x80;
          local_5a0[0] = 0;
          local_5b8 = local_5b8 & 0xffffffff00000000;
          local_c0 = 0x80;
          local_b8[0] = '\0';
          local_d0[0] = 0;
          (*(code *)local_358[0xf])(&local_358,DAT_102826718 + lVar26 * 0x17);
          puVar19 = puVar10 + lVar26 * 0x17 + 0x13;
          (*(code *)local_358[0x14])(&local_358);
          puVar1 = puVar10 + lVar26 * 0x17 + 0x14;
          (*(code *)local_358[0x11])(&local_358,puVar1);
          uVar17 = *puVar1;
          uVar46 = (ulong)(int)uVar17;
          auVar7._8_8_ = 0;
          auVar7._0_8_ = uVar46;
          uVar18 = SUB168(auVar7 * ZEXT816(0xd0),0);
          uVar32 = uVar18 + 8;
          if (0xfffffffffffffff7 < uVar18) {
            uVar32 = 0xffffffffffffffff;
          }
          if (SCARRY1(SUB168(auVar7 * ZEXT816(0xd0),8) != 0,'\x7f')) {
            uVar32 = 0xffffffffffffffff;
          }
          puVar20 = operator_new__(uVar32);
          *puVar20 = uVar46;
          puVar38 = puVar20 + 1;
          if ((int)uVar17 == 0) {
            puVar10[lVar26 * 0x17 + 0x16] = (ulong)puVar38;
LAB_1009e2bf7:
            uVar17 = *puVar19;
          }
          else {
            puVar20 = puVar20 + 0x14;
            lVar27 = uVar46 * 0xd0;
            do {
              puVar20[-0x12] = (ulong)(puVar20 + -0x10);
              puVar20[-0x11] = 0x80;
              *(undefined1 *)(puVar20 + -0x10) = 0;
              *(undefined4 *)(puVar20 + -0x13) = 0;
              puVar20[2] = 0;
              puVar20[1] = 0;
              *puVar20 = 0;
              puVar20 = puVar20 + 0x1a;
              lVar27 = lVar27 + -0xd0;
            } while (lVar27 != 0);
            puVar10[lVar26 * 0x17 + 0x16] = (ulong)puVar38;
            uVar17 = *puVar19;
            if (0 < (int)*puVar1) {
              puVar20 = puVar10 + lVar26 * 0x17 + 0x16;
              lVar27 = 0;
              while( true ) {
                lVar45 = lVar27 * 0xd0;
                (*(code *)local_358[0xf])(&local_358,puVar38 + lVar27 * 0x1a);
                (*(code *)local_358[0xf])(&local_358,&local_4b8);
                if ((*puVar19 & 0x2400000) != 0) {
                  (*(code *)local_358[0xf])(&local_358,&local_5b8);
                  (*(code *)local_358[0xf])(&local_358,local_d0);
                }
                uVar18 = *puVar20;
                *(undefined8 *)(uVar18 + 0xb0 + lVar45) = 0x4b1896804b189680;
                *(undefined4 *)(uVar18 + 0xb8 + lVar45) = 0x4b189680;
                uVar18 = *puVar20;
                *(undefined8 *)(uVar18 + 0xc0 + lVar45) = 0xcb189680cb189680;
                *(undefined4 *)(uVar18 + 200 + lVar45) = 0xcb189680;
                piVar39 = local_d0;
                if ((uVar17 & 0x2000000) == 0) {
                  piVar39 = (int *)(*puVar20 + lVar45);
                }
                FUN_100ab1754(local_168,(long)piVar39);
                if ((*puVar19 & 0x2000000) != 0) {
                  FUN_100ab1816(&local_4b8,&local_5b8);
                }
                lVar21 = FUN_100a5dafc(local_168,1);
                uVar18 = *puVar20;
                *(long *)(uVar18 + 0x98 + lVar45) = lVar21;
                if (0 < *(int *)(lVar21 + 0xc0)) {
                  lVar28 = 0;
                  do {
                    lVar40 = *(long *)(lVar21 + 0x48 + lVar28 * 0x18);
                    if (*(long *)(lVar21 + 0x50 + lVar28 * 0x18) != lVar40) {
                      plVar22 = (long *)(lVar21 + 0x48 + lVar28 * 0x18);
                      uVar32 = 0;
                      do {
                        lVar21 = *(long *)(lVar40 + uVar32 * 8);
                        fVar48 = *(float *)(uVar18 + 0xb0 + lVar45);
                        fVar4 = *(float *)(uVar18 + 0xb4 + lVar45);
                        if (*(float *)(lVar21 + 0x394) <= fVar48) {
                          fVar48 = *(float *)(lVar21 + 0x394);
                        }
                        *(float *)(uVar18 + 0xb0 + lVar45) = fVar48;
                        if (*(float *)(lVar21 + 0x398) <= fVar4) {
                          fVar4 = *(float *)(lVar21 + 0x398);
                        }
                        *(float *)(uVar18 + 0xb4 + lVar45) = fVar4;
                        fVar48 = *(float *)(uVar18 + 0xb8 + lVar45);
                        if (*(float *)(lVar21 + 0x39c) <= fVar48) {
                          fVar48 = *(float *)(lVar21 + 0x39c);
                        }
                        *(float *)(uVar18 + 0xb8 + lVar45) = fVar48;
                        uVar18 = *puVar20;
                        lVar21 = *(long *)(*plVar22 + uVar32 * 8);
                        fVar48 = *(float *)(uVar18 + 0xc0 + lVar45);
                        fVar4 = *(float *)(uVar18 + 0xc4 + lVar45);
                        if (fVar48 <= *(float *)(lVar21 + 0x3a4)) {
                          fVar48 = *(float *)(lVar21 + 0x3a4);
                        }
                        *(float *)(uVar18 + 0xc0 + lVar45) = fVar48;
                        if (fVar4 <= *(float *)(lVar21 + 0x3a8)) {
                          fVar4 = *(float *)(lVar21 + 0x3a8);
                        }
                        *(float *)(uVar18 + 0xc4 + lVar45) = fVar4;
                        fVar48 = *(float *)(uVar18 + 200 + lVar45);
                        if (fVar48 <= *(float *)(lVar21 + 0x3ac)) {
                          fVar48 = *(float *)(lVar21 + 0x3ac);
                        }
                        *(float *)(uVar18 + 200 + lVar45) = fVar48;
                        uVar32 = uVar32 + 1;
                        lVar40 = *plVar22;
                        uVar18 = *puVar20;
                      } while (uVar32 < (ulong)(plVar22[1] - lVar40 >> 3));
                    }
                    lVar28 = lVar28 + 1;
                    lVar21 = *(long *)(uVar18 + 0x98 + lVar45);
                  } while (lVar28 < *(int *)(lVar21 + 0xc0));
                }
                if ((local_4a8._4_4_ == 0) ||
                   ((iVar12 = _strcmp((char *)local_4b0,"0"), iVar12 != 0 &&
                    (iVar12 = _strcmp((char *)local_4b0,"bo_SpeedTree"), iVar12 != 0)))) {
                  uVar42 = FUN_100a5e5fe(&local_4b8);
                  *(undefined8 *)(*puVar20 + 0xa0 + lVar45) = uVar42;
                  uVar42 = FUN_1009ebf6e(uVar42);
                  *(undefined8 *)(*puVar20 + 0xa8 + lVar45) = uVar42;
                }
                else {
                  *(undefined8 *)(uVar18 + 0xa0 + lVar45) = 0;
                }
                if (local_160 != local_150) {
                  _free(local_160);
                }
                lVar27 = lVar27 + 1;
                if ((int)*puVar1 <= lVar27) break;
                puVar38 = (ulong *)*puVar20;
              }
              goto LAB_1009e2bf7;
            }
          }
          in_R8 = puVar10;
          if ((uVar17 & 0x4000000) == 0) {
            *(undefined8 *)((long)puVar10 + lVar26 * 0xb8 + 0xa4) = 0xbf800000bf800000;
          }
          else {
            (*(code *)local_358[0x16])(&local_358,(long)puVar10 + lVar26 * 0xb8 + 0xa4);
            (*(code *)local_358[0x16])(&local_358,puVar10 + lVar26 * 0x17 + 0x15);
          }
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          if (local_5b0 != (undefined1  [8])local_5a0) {
            _free((void *)local_5b0);
          }
          if (local_4b0 != (undefined1  [8])&local_4a0) {
            _free((void *)local_4b0);
          }
          lVar26 = lVar26 + 1;
        } while (lVar26 < DAT_102826720);
      }
    }
    local_208 = 1;
    local_4a8 = local_498;
    local_4a0 = 0x80;
    local_498[0] = 0;
    local_4b0 = (undefined1  [8])((ulong)(uint)local_4b0._4_4_ << 0x20);
    local_400 = local_3f0;
    local_3f8 = 0x80;
    local_3f0[0] = 0;
    local_408 = 0;
    local_414 = 0;
    local_410 = 0;
    local_368 = 1;
    local_370 = 0;
    local_418 = 0;
    local_40c = 0;
    local_4b8 = &PTR_FUN_1012c2848;
    FUN_100ab1816(local_200,&DAT_103839490);
    FUN_100ab16ee(&local_5b8,"Data/ground_specs.txt");
    FUN_100ab192e(local_200,&local_5b8);
    if (local_5b0 != (undefined1  [8])local_5a0) {
      _free((void *)local_5b0);
    }
    ppppuVar41 = local_1f8;
    if (local_1f8[0] != (undefined8 ****)0x0) {
      ppppuVar41 = local_1f8[0];
    }
    cVar11 = FUN_100923420(&local_4b8,ppppuVar41);
    if (cVar11 == '\0') {
      _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
      _DAT_10145cb28 = 0x2f;
      _strcpy((char *)&local_5b8,&DAT_10145cb20);
      sVar16 = _strlen((char *)&local_5b8);
      *(undefined8 *)(local_5b0 + sVar16 + 6) = 0x7478742e736365;
      *(undefined8 *)(local_5b0 + sVar16) = 0x636570735f646e75;
      uVar42 = 0x6f72672f61746144;
      *(undefined8 *)(local_5b0 + (sVar16 - 8)) = 0x6f72672f61746144;
      cVar11 = FUN_100923420(&local_4b8,&local_5b8);
      if (cVar11 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(extraout_XMM0_Qa_03,extraout_XMM1_Qa_03,CONCAT44(uVar50,uVar49),param_4,
                      param_5,param_6,param_7,param_8,"Unable to open %s",&local_5b8,extraout_RDX_03
                      ,uVar42,in_R8,in_R9,in_stack_fffffffffffff5f8);
      }
    }
    puVar35 = &DAT_1037defc0;
    uVar17 = 0xffffffffffffffff;
    do {
      (*(code *)local_4b8[0xf])(&local_4b8,puVar35);
      (*(code *)local_4b8[0x11])(&local_4b8,puVar35 + 0x2f);
      local_5b0 = (undefined1  [8])local_5a0;
      local_5a8 = 0x80;
      local_5a0[0] = 0;
      local_5b8 = local_5b8 & 0xffffffff00000000;
      (*(code *)local_4b8[0xf])(&local_4b8,&local_5b8);
      uVar42 = FUN_100a5d506(&DAT_10384ba20,&local_5b8);
      *(undefined8 *)(puVar35 + 0x26) = uVar42;
      (*(code *)local_4b8[0x16])(&local_4b8,puVar35 + 0x2e);
      *(undefined8 *)(puVar35 + 0x28) = 0;
      local_c8 = local_b8;
      local_c0 = 0x80;
      local_b8[0] = '\0';
      local_d0[0] = 0;
      (*(code *)local_4b8[0xf])(&local_4b8,local_d0);
      if ((local_c0._4_4_ == 0) || (iVar12 = _strcmp(local_c8,"none"), iVar12 != 0)) {
        uVar42 = FUN_100a5d506(&DAT_10384ba20,local_d0);
        *(undefined8 *)(puVar35 + 0x28) = uVar42;
      }
      if ((*(byte *)(puVar35 + 0x2f) & 4) == 0) {
        *(undefined8 *)(puVar35 + 0x2a) = 0x3f3851ec3f1c28f6;
        puVar35[0x2c] = 0x3e19999a;
      }
      else {
        plVar22 = (long *)(*(code *)local_4b8[0x16])(&local_4b8,puVar35 + 0x2a);
        plVar22 = (long *)(**(code **)(*plVar22 + 0xb0))(plVar22,puVar35 + 0x2b);
        (**(code **)(*plVar22 + 0xb0))(plVar22,puVar35 + 0x2c);
      }
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      if (local_5b0 != (undefined1  [8])local_5a0) {
        _free((void *)local_5b0);
      }
      puVar35 = puVar35 + 0x30;
      uVar17 = uVar17 + 1;
    } while (uVar17 < 10);
    local_368 = 1;
    FUN_10092448c();
    local_4b8 = &PTR_FUN_1012c2740;
    if (local_400 != local_3f0) {
      _free(local_400);
    }
    if (local_4a8 != local_498) {
      _free(local_4a8);
    }
    local_358 = &PTR_FUN_1012c2740;
    if (local_2a0 != local_290) {
      _free(local_2a0);
    }
    if (local_348[0] != local_338) {
      _free(local_348[0]);
    }
    if (local_1f8[0] != local_1e8) {
      _free(local_1f8[0]);
    }
    local_9b8 = &PTR_FUN_1012c2740;
    if (local_900 != local_8f0) {
      _free(local_900);
    }
    if (local_9a8 != local_998) {
      _free(local_9a8);
    }
    FUN_100ab16ee(&local_9b8,"ui_loading_setting_data");
    uVar42 = FUN_100919c3a(&DAT_1014652a0,&local_9b8);
    goto LAB_1009e1ee6;
  case 6:
    FUN_1009e3a78();
    FUN_100ab16ee(&local_9b8,"ui_finished");
    uVar42 = FUN_100919c3a(&DAT_1014652a0,&local_9b8);
LAB_1009e1ee6:
    FUN_100ab1816(param_9 + 0x170,uVar42);
    puVar29 = (undefined8 *)CONCAT44(uStack_9ac,local_9b0);
    if (puVar29 != &local_9a0) {
LAB_1009e1f06:
      _free(puVar29);
    }
LAB_1009e1f0b:
    *(int *)(param_9 + 0x208) = *(int *)(param_9 + 0x208) + 1;
    break;
  case 7:
    *(undefined4 *)(param_9 + 0x208) = 8;
  }
  bVar47 = false;
LAB_1009e35e1:
  if (uVar44 != *(uint *)(param_9 + 0x208)) {
    (**(code **)(**(long **)(param_9 + 0x158) + 0x198))(*(long **)(param_9 + 0x158),param_9 + 0x170)
    ;
    uVar44 = *(uint *)(param_9 + 0x208);
  }
  fVar48 = (float)(int)uVar44;
  if (1 < *(int *)(param_9 + 0x210)) {
    fVar48 = fVar48 + (float)*(int *)(param_9 + 0x20c) / (float)*(int *)(param_9 + 0x210);
  }
  (**(code **)(**(long **)(param_9 + 0x160) + 0x98))(fVar48 / 7.0);
  if (bVar47) {
    if (DAT_101464de4 == '\0') {
      uVar42 = 4;
    }
    else {
      if (DAT_102822d78 == '\x01') {
        FUN_100922fa8();
        FUN_100a5f0b2();
      }
      FUN_1008f26d2();
      lVar26 = DAT_101846b30;
      *(undefined4 *)(DAT_101846b30 + 0x1c) = 4;
      *(undefined4 *)(lVar26 + 8) = 4;
      *(undefined4 *)(lVar26 + 0x368) = 0;
      uVar42 = 3;
    }
    FUN_1009249b0(&DAT_101846b18,uVar42);
    FUN_1008e045c(&DAT_10145cd20,"Finished All...\n");
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

