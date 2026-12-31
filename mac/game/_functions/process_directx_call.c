// process_directx_call(directx_thread_call const&, bool&)  macOS 0x100a01462

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a01462(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined1 *param_9)

{
  long *****ppppplVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  long lVar9;
  code *pcVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  undefined *puVar13;
  undefined8 uVar14;
  void *pvVar15;
  int iVar16;
  undefined4 uVar17;
  float *pfVar18;
  undefined8 *puVar19;
  long *plVar20;
  FILE *pFVar21;
  long *plVar22;
  long lVar23;
  void *pvVar24;
  undefined4 uVar25;
  long *****ppppplVar26;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 uVar27;
  long lVar28;
  uint uVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  ulong uVar32;
  long *****in_R8;
  long *****in_R9;
  uint uVar33;
  undefined4 *puVar34;
  undefined4 extraout_XMM0_Da;
  float fVar35;
  undefined8 uVar36;
  undefined4 extraout_XMM0_Db;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  two_doubles tVar46;
  undefined4 in_stack_ffffffffffffecb8;
  undefined1 local_12d8 [16];
  undefined4 local_12b0 [2];
  undefined1 *local_12a8;
  undefined8 local_12a0;
  undefined1 local_1298 [128];
  undefined8 local_1218;
  void *local_1210;
  float local_1208;
  undefined1 local_1200 [8];
  undefined1 *local_11f8;
  uint local_11ec;
  undefined1 local_11e8 [128];
  undefined4 local_1168 [2];
  undefined1 *local_1160;
  undefined1 local_1150 [128];
  undefined4 local_10d0 [2];
  long *****local_10c8;
  undefined8 local_10c0;
  undefined1 local_10b8 [128];
  char local_1038 [1024];
  char local_c38 [1024];
  char local_838 [1024];
  float local_438;
  float fStack_434;
  float fStack_430;
  undefined4 uStack_42c;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  long local_38;
  
  fVar45 = (float)((ulong)param_6 >> 0x20);
  fVar44 = (float)param_6;
  fVar43 = (float)((ulong)param_5 >> 0x20);
  fVar42 = (float)param_5;
  fVar41 = (float)((ulong)param_4 >> 0x20);
  fVar40 = (float)param_4;
  fVar39 = (float)((ulong)param_3 >> 0x20);
  fVar38 = (float)param_3;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_12a8 = local_1298;
  local_12a0 = 0x80;
  local_1298[0] = 0;
  local_12b0[0] = 0;
switchD_100a0166e_caseD_1a:
  local_438 = 7.734464e-37;
  fStack_434 = 1.4013e-45;
  fStack_430 = (float)CONCAT31(fStack_430._1_3_,1);
  FUN_100a64712(&DAT_103839858,1);
  puVar30 = DAT_1038398b0;
  if ((int)((ulong)((long)DAT_1038398b8 - (long)DAT_1038398b0) >> 3) * -0x1642c859 == 0) {
    FUN_1008df9c8(&local_438);
    if (local_12a8 != local_1298) {
      _free(local_12a8);
    }
    if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  uVar17 = *DAT_1038398b0;
  puVar31 = DAT_1038398b0 + 2;
  FUN_100ab1816(local_12b0);
  local_1208 = (float)puVar30[0x2c];
  local_1218 = *(undefined8 *)(puVar30 + 0x28);
  local_1210 = *(void **)(puVar30 + 0x2a);
  puVar30 = DAT_1038398b0;
  puVar34 = DAT_1038398b0 + 0x2e;
  if (DAT_1038398b0 + 0x2e == DAT_1038398b8) {
LAB_100a015ad:
    do {
      puVar2 = puVar34 + -0x2e;
      if (puVar34 + -0x26 != *(undefined4 **)(puVar34 + -0x2a)) {
        _free(*(undefined4 **)(puVar34 + -0x2a));
      }
      puVar34 = puVar2;
    } while (puVar30 != puVar2);
  }
  else {
    puVar34 = DAT_1038398b8 + -0x2e;
    do {
      *puVar30 = puVar30[0x2e];
      puVar31 = puVar30 + 0x30;
      FUN_100ab1816(puVar30 + 2);
      puVar30[0x2c] = puVar30[0x5a];
      *(undefined8 *)(puVar30 + 0x2a) = *(undefined8 *)(puVar30 + 0x58);
      *(undefined8 *)(puVar30 + 0x28) = *(undefined8 *)(puVar30 + 0x56);
      puVar30 = puVar30 + 0x2e;
    } while (puVar34 != puVar30);
    puVar34 = DAT_1038398b8;
    if (DAT_1038398b8 != puVar30) goto LAB_100a015ad;
  }
  DAT_1038398b8 = puVar30;
  uVar36 = FUN_1008df9c8(&local_438);
  uVar27 = extraout_RDX;
  if (DAT_103839c18 == '\0') {
    iVar16 = ___cxa_guard_acquire(&DAT_103839c18);
    uVar36 = CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da);
    uVar27 = extraout_RDX_00;
    if (iVar16 != 0) {
      _DAT_103839c28 = &DAT_103839c38;
      _DAT_103839c30 = 0x80;
      DAT_103839c38 = 0;
      _DAT_103839c20 = 0;
      puVar31 = (undefined4 *)&DAT_103839c20;
      ___cxa_atexit(FUN_100ab17b2,&DAT_103839c20,0x100000000);
      uVar36 = ___cxa_guard_release(&DAT_103839c18);
      uVar27 = extraout_RDX_01;
    }
  }
  fVar3 = local_1208;
  pvVar15 = local_1210;
  uVar14 = DAT_1014a4030;
  switch(uVar17) {
  case 0:
    FUN_10091ed84(&DAT_1038398e0);
    break;
  case 1:
    FUN_10091c624(&DAT_1038398e0);
    goto switchD_100a0166e_caseD_1a;
  case 2:
    (**(code **)(DAT_1038398e0 + 0x20))(&DAT_1038398e0);
    DAT_103839901 = 1;
    (**(code **)(DAT_1038398e0 + 0x28))(&DAT_1038398e0);
    DAT_103839902 = 1;
    goto switchD_100a0166e_caseD_1a;
  case 3:
    FUN_100927083();
    break;
  default:
    goto switchD_100a0166e_caseD_4;
  case 5:
    if (*(char *)((long)local_1210 + 0xac) == '\0') {
      uVar29 = *(uint *)((long)local_1210 + 0xb8);
      if ((uVar29 & 4) == 0) {
        if (((uVar29 & 0x10) != 0) || ((uVar29 & 0x40) != 0 && (DAT_102822d78 & 1) == 0))
        goto switchD_100a0166e_caseD_1a;
      }
      else if (((uVar29 & 0x10) != 0) || ((DAT_102822d78 & 1) == 0))
      goto switchD_100a0166e_caseD_1a;
      if (*(int *)((long)local_1210 + 0xb4) == 0) {
        uVar17 = FUN_100a5fe7a(*(undefined4 *)((long)local_1210 + 0xb0));
        if ((((DAT_1014b37d4 == 0 && DAT_1014651ec == 0) || ((uVar29 & 0xf000000) != 0)) ||
            ((uVar29 & 3) != 0)) || ((char)uVar29 < '\0')) {
          uVar29 = uVar29 & 0xefffffff;
        }
        else {
          uVar29 = uVar29 | 0x10000000;
        }
        *(uint *)((long)pvVar15 + 0xb8) = uVar29;
        uVar33 = 1;
        if ((uVar29 & 0xf000000) != 0) {
          uVar33 = (uVar29 & 0xf000000) >> 0x16;
        }
        uVar25 = 7;
        if ((uVar29 & 0x10000000) == 0) {
          uVar25 = uVar17;
        }
        uVar17 = 0;
        if ((uVar29 & 3) == 0) {
          uVar17 = uVar25;
        }
        *(uint *)((long)pvVar15 + 0xbc) = uVar33;
        pvVar24 = operator_new__((ulong)(uVar33 * 4));
        *(void **)((long)pvVar15 + 0xd8) = pvVar24;
        ___bzero(pvVar24,(ulong)(uVar33 * 4));
        if (uVar33 != 0) {
          ppppplVar1 = (long *****)((long)pvVar15 + 0x10);
          auVar12._8_8_ = 0;
          auVar12._0_8_ = local_12d8._8_8_;
          local_12d8 = auVar12 << 0x40;
          do {
            _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
            _DAT_10145cb28 = 0x2f;
            ppppplVar26 = (long *****)*ppppplVar1;
            if ((long *****)*ppppplVar1 == (long *****)0x0) {
              ppppplVar26 = ppppplVar1;
            }
            if ((uVar29 & 0xf000000) == 0) {
              FUN_1008ee48e(&local_438,0x400,"%sTextures/%s",&DAT_10145cb20,ppppplVar26);
              _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
              _DAT_10145cb28 = 0x2f;
              ppppplVar26 = (long *****)*ppppplVar1;
              if ((long *****)*ppppplVar1 == (long *****)0x0) {
                ppppplVar26 = ppppplVar1;
              }
              FUN_1008ee48e(local_838,0x400,"%sTexturesHD/%s",&DAT_10145cb20,ppppplVar26);
              puVar19 = &DAT_10384c038;
              if (DAT_10384c038 != (undefined8 *)0x0) {
                puVar19 = DAT_10384c038;
              }
              in_R8 = (long *****)*ppppplVar1;
              if ((long *****)*ppppplVar1 == (long *****)0x0) {
                in_R8 = ppppplVar1;
              }
              FUN_1008ee48e(local_c38,0x400,"%sTextures/%s",puVar19);
              if ((*(byte *)((long)pvVar15 + 0xb8) & 8) != 0) {
                _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
                _DAT_10145cb28 = 0x2f;
                FUN_100ab1754(local_10d0,0x1014a3f90);
                in_R8 = local_10c8;
                if (local_10c8 == (long *****)0x0) {
                  in_R8 = (long *****)&local_10c8;
                }
                in_R9 = (long *****)*ppppplVar1;
                if ((long *****)*ppppplVar1 == (long *****)0x0) {
                  in_R9 = ppppplVar1;
                }
                FUN_1008ee48e(local_1038,0x400,"%sTextures/languages/%s/%s",&DAT_10145cb20);
                goto LAB_100a0298b;
              }
            }
            else {
              FUN_1008ee48e(&local_438,0x400,"%sTextures/%s_%d.dds",&DAT_10145cb20,ppppplVar26,
                            local_12d8._0_8_);
              puVar19 = &DAT_10384c038;
              if (DAT_10384c038 != (undefined8 *)0x0) {
                puVar19 = DAT_10384c038;
              }
              in_R8 = (long *****)*ppppplVar1;
              if ((long *****)*ppppplVar1 == (long *****)0x0) {
                in_R8 = ppppplVar1;
              }
              in_R9 = (long *****)local_12d8._0_8_;
              FUN_1008ee48e(local_c38,0x400,"%sTextures/%s_%d.dds",puVar19);
              if ((*(byte *)((long)pvVar15 + 0xb8) & 8) != 0) {
                _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
                _DAT_10145cb28 = 0x2f;
                FUN_100ab1754(local_10d0,0x1014a3f90);
                in_R8 = local_10c8;
                if (local_10c8 == (long *****)0x0) {
                  in_R8 = (long *****)&local_10c8;
                }
                in_R9 = (long *****)*ppppplVar1;
                if ((long *****)*ppppplVar1 == (long *****)0x0) {
                  in_R9 = ppppplVar1;
                }
                in_stack_ffffffffffffecb8 = local_12d8._0_4_;
                FUN_1008ee48e(local_1038,0x400,"%sTextures/languages/%s/%s_%d.dds",&DAT_10145cb20);
LAB_100a0298b:
                if (local_10c8 != (long *****)local_10b8) {
                  _free(local_10c8);
                }
              }
            }
            *(undefined4 *)((long)pvVar15 + 0xec) = 0;
            if (fVar3 != 0.0) {
              if (((*(byte *)((long)pvVar15 + 0xb8) & 8) != 0) &&
                 (pFVar21 = (FILE *)FUN_100923954(local_1038,"r"), pFVar21 != (FILE *)0x0)) {
                _fclose(pFVar21);
                _strcpy((char *)&local_438,local_1038);
              }
              pFVar21 = (FILE *)FUN_100923954(local_838,"r");
              if (pFVar21 != (FILE *)0x0) {
                _fclose(pFVar21);
                _strcpy((char *)&local_438,local_838);
                *(undefined1 *)((long)pvVar15 + 0xf0) = 1;
              }
              pFVar21 = (FILE *)FUN_100923954(local_c38,"r");
              if (pFVar21 == (FILE *)0x0) {
                if (fVar3 == 2.8026e-45) {
                  ppppplVar26 = (long *****)*ppppplVar1;
                  if ((long *****)*ppppplVar1 == (long *****)0x0) {
                    ppppplVar26 = ppppplVar1;
                  }
                  FUN_1008ee48e(local_c38,0x400,"%s",ppppplVar26);
                  pFVar21 = (FILE *)FUN_100923954(local_c38,"r");
                  if (pFVar21 != (FILE *)0x0) {
                    _fclose(pFVar21);
                    goto LAB_100a02acb;
                  }
                }
              }
              else {
                _fclose(pFVar21);
                pFVar21 = (FILE *)FUN_100923954(&local_438,"r");
                if (pFVar21 != (FILE *)0x0) {
                  _fclose(pFVar21);
                  *(undefined4 *)((long)pvVar15 + 0xec) = 1;
                }
LAB_100a02acb:
                _strcpy((char *)&local_438,local_c38);
              }
            }
            local_10c8 = (long *****)local_10b8;
            local_10c0 = 0x80;
            local_10b8[0] = 0;
            local_10d0[0] = 0;
            if ((DAT_1014b379c != 0) && ((*(byte *)((long)pvVar15 + 0xbb) & 0x10) != 0)) {
              FUN_100ab16ee(local_1200);
              if ((int)local_11ec < 1) {
LAB_100a02b59:
                FUN_100ab1754(local_1168,(long)local_1200);
              }
              else {
                uVar32 = 0;
                uVar33 = local_11ec;
                do {
                  if (local_11f8[uVar32] == '.') {
                    uVar33 = (uint)uVar32;
                  }
                  uVar32 = uVar32 + 1;
                } while (local_11ec != uVar32);
                if (uVar33 == local_11ec) goto LAB_100a02b59;
                FUN_100ab1e02(local_1168,local_1200,0);
              }
              FUN_100ab1816(local_10d0,local_1168);
              if (local_1160 != local_1150) {
                _free(local_1160);
              }
              if (local_11f8 != local_11e8) {
                _free(local_11f8);
              }
              FUN_100ab16ee(local_1168,"_degraded_.dds");
              FUN_100ab192e(local_10d0,local_1168);
              if (local_1160 != local_1150) {
                _free(local_1160);
              }
            }
            if ((*(uint *)((long)pvVar15 + 0xb8) & 0x40) == 0) {
              if (((*(uint *)((long)pvVar15 + 0xb8) & 0x10000000) != 0) && (DAT_1014b379c != 0)) {
                ppppplVar26 = local_10c8;
                if (local_10c8 == (long *****)0x0) {
                  ppppplVar26 = (long *****)&local_10c8;
                }
                pFVar21 = (FILE *)FUN_100923954(ppppplVar26,"r");
                if (pFVar21 != (FILE *)0x0) {
                  _fclose(pFVar21);
                  ppppplVar26 = local_10c8;
                  if (local_10c8 == (long *****)0x0) {
                    ppppplVar26 = (long *****)&local_10c8;
                  }
                  FUN_100904054(ppppplVar26,0,local_12d8._0_8_ * 4 + *(long *)((long)pvVar15 + 0xd8)
                               );
                  goto LAB_100a02caf;
                }
              }
              FUN_100904054(&local_438,uVar17,*(long *)((long)pvVar15 + 0xd8) + local_12d8._0_8_ * 4
                           );
            }
LAB_100a02caf:
            if (local_10c8 != (long *****)local_10b8) {
              _free(local_10c8);
            }
            lVar23 = local_12d8._0_8_ + 1;
            local_12d8._0_8_ = lVar23;
          } while (lVar23 < *(int *)((long)pvVar15 + 0xbc));
        }
      }
      *(undefined1 *)((long)pvVar15 + 0xac) = 1;
    }
    goto switchD_100a0166e_caseD_1a;
  case 6:
    FUN_100905d84(local_1210);
    goto switchD_100a0166e_caseD_1a;
  case 7:
    FUN_1009061d4(local_1210);
    break;
  case 8:
    FUN_100ab186c(&DAT_103839c20,"unable to take screenshot!");
    goto switchD_100a0166e_caseD_1a;
  case 9:
    FUN_100900e68();
    break;
  case 10:
    puVar19 = DAT_10384bf58;
    if (DAT_10384bf58 != DAT_10384bf60) {
      do {
        FUN_100a5ec06(*puVar19,uVar14);
        puVar19 = puVar19 + 1;
      } while (puVar19 != DAT_10384bf60);
    }
    break;
  case 0xb:
    for (plVar22 = DAT_10384bef8; plVar22 != DAT_10384bf00; plVar22 = plVar22 + 1) {
      lVar23 = *plVar22;
      uVar36 = FUN_100a5c042(lVar23 + 0xb8);
      *(undefined8 *)(lVar23 + 0x168) = uVar36;
    }
    for (plVar22 = DAT_10384bee0; plVar22 != DAT_10384bee8; plVar22 = plVar22 + 1) {
      lVar23 = *plVar22;
      uVar36 = FUN_100a5c042(lVar23 + 0xb8);
      *(undefined8 *)(lVar23 + 0x168) = uVar36;
    }
    break;
  case 0xc:
    FUN_10091ed84(&DAT_1038398e0);
    FUN_10091c624(&DAT_1038398e0);
    break;
  case 0xd:
    _pthread_self();
    goto switchD_100a0166e_caseD_1a;
  case 0xf:
    _SDL_GL_SetAttribute(0x15,2);
    _SDL_GL_SetAttribute(0x11,2);
    _SDL_GL_SetAttribute(0x12,1);
    _SDL_GL_SetAttribute(5,1);
    _SDL_GL_SetAttribute(6,0x18);
    if (0 < DAT_101465240) {
      _SDL_GL_SetAttribute(0xd,1);
      _SDL_GL_SetAttribute(0xe,DAT_101465240);
    }
    if (DAT_10146524c == 0) {
      _SDL_GL_SetSwapInterval(0);
    }
    else {
      _SDL_GL_SetSwapInterval(1);
    }
    DAT_10145c0b8 = _SDL_GL_CreateContext(DAT_10145c0b0);
    _SDL_GL_MakeCurrent(DAT_10145c0b0,DAT_10145c0b8);
    *PTR__glewExperimental_100c107b0 = 1;
    iVar16 = _glewInit();
    if (iVar16 != 0) {
      plVar22 = (long *)FUN_1008e045c(&DAT_10145cd20,"GLEW initialization failed: ");
      pcVar10 = *(code **)(*plVar22 + 0x58);
      lVar23 = _glewGetErrorString(iVar16);
      local_438 = (float)CONCAT31(local_438._1_3_,lVar23 != 0);
      plVar22 = (long *)(*pcVar10)(plVar22);
      (**(code **)(*plVar22 + 0x20))(plVar22,"\n");
    }
    local_418 = 0xbf80000000000000;
    uStack_410 = 0xbf800000;
    local_428 = 0x3f800000;
    uStack_420 = 0xbf8000003f800000;
    local_438 = -1.0;
    fStack_434 = 1.0;
    fStack_430 = 0.0;
    uStack_42c = 0x3f800000;
    (**(code **)PTR____glewGenBuffers_100c106f8)(1,&DAT_1014b2688);
    (**(code **)PTR____glewBindBuffer_100c10668)(0x8892,DAT_1014b2688);
    (**(code **)PTR____glewBufferData_100c10688)(0x8892,0x30,&local_438,0x88e4);
    (**(code **)PTR____glewGenFramebuffers_100c10700)(1,&DAT_1014b2680);
    (**(code **)PTR____glewGenRenderbuffers_100c10708)(1,&DAT_1014b2684);
    puVar13 = PTR____glewBindRenderbuffer_100c10678;
    (**(code **)PTR____glewBindRenderbuffer_100c10678)(0x8d41,DAT_1014b2684);
    (**(code **)PTR____glewRenderbufferStorage_100c10748)(0x8d41,0x81a6,DAT_101465234,DAT_101465238)
    ;
    (**(code **)puVar13)(0x8d41,0);
    DAT_1014b2678 = 0;
    goto switchD_100a0166e_caseD_1a;
  case 0x10:
    (**(code **)PTR____glewDeleteBuffers_100c106b0)(1,&DAT_1014b2688);
    (**(code **)PTR____glewDeleteFramebuffers_100c106b8)(1,&DAT_1014b2680);
    (**(code **)PTR____glewDeleteRenderbuffers_100c106c8)(1,&DAT_1014b2684);
    goto switchD_100a0166e_caseD_1a;
  case 0x11:
    local_438 = local_1208;
    (**(code **)PTR____glewDeleteBuffers_100c106b0)(1);
    goto switchD_100a0166e_caseD_1a;
  case 0x12:
    local_438 = local_1208;
    _glDeleteTextures(1);
    goto switchD_100a0166e_caseD_1a;
  case 0x13:
    local_438 = local_1208;
    (**(code **)PTR____glewDeleteRenderbuffers_100c106c8)(1);
    goto switchD_100a0166e_caseD_1a;
  case 0x14:
    (**(code **)PTR____glewDeleteShader_100c106d0)(local_1208);
    goto switchD_100a0166e_caseD_1a;
  case 0x15:
    (**(code **)PTR____glewDeleteProgram_100c106c0)(local_1208);
    goto switchD_100a0166e_caseD_1a;
  case 0x16:
    if (local_1210 != (void *)0x0) {
      FUN_1008f29cc(local_1210);
      operator_delete(pvVar15);
    }
    goto switchD_100a0166e_caseD_1a;
  case 0x17:
    local_438 = (float)((uint)local_438 & 0xffffff00);
    FUN_100a00c28();
    goto switchD_100a0166e_caseD_1a;
  case 0x18:
    FUN_100927e7e();
    lVar23 = DAT_101843d88;
    _DAT_101843ae8 = 0;
    _DAT_101843af0 = DAT_101843a5c;
    _DAT_101843af4 = DAT_101843a60;
    _DAT_101843af8 = 0x3f80000000000000;
    _DAT_101843b00 = DAT_101843a60;
    *(undefined8 *)(DAT_101843d88 + 0x388) = *(undefined8 *)(DAT_101843d88 + 0x348);
    *(undefined8 *)(lVar23 + 0x380) = *(undefined8 *)(lVar23 + 0x340);
    *(undefined8 *)(lVar23 + 0x378) = *(undefined8 *)(lVar23 + 0x338);
    *(undefined8 *)(lVar23 + 0x370) = *(undefined8 *)(lVar23 + 0x330);
    *(undefined8 *)(lVar23 + 0x368) = *(undefined8 *)(lVar23 + 0x328);
    *(undefined8 *)(lVar23 + 0x360) = *(undefined8 *)(lVar23 + 800);
    *(undefined8 *)(lVar23 + 0x390) = *(undefined8 *)(lVar23 + 0x310);
    *(undefined8 *)(lVar23 + 0x398) = *(undefined8 *)(lVar23 + 0x318);
    fVar3 = *(float *)(lVar23 + 0x2d0);
    local_12d8 = ZEXT416((uint)fVar3);
    fVar4 = *(float *)(lVar23 + 0x2d4);
    fVar5 = *(float *)(lVar23 + 0x300);
    fVar6 = *(float *)(lVar23 + 0x304);
    fVar7 = *(float *)(lVar23 + 0x2e0);
    fVar8 = *(float *)(lVar23 + 0x2e4);
    fVar37 = (*(float *)(lVar23 + 0x2e8) - *(float *)(lVar23 + 0x308)) -
             (*(float *)(lVar23 + 0x2d8) - *(float *)(lVar23 + 0x308));
    fVar35 = fVar37 * 0.5 + 20.0;
    fVar39 = 0.0;
    *(float *)(lVar23 + 0x390) = *(float *)(lVar23 + 0x380) * fVar35 + *(float *)(lVar23 + 0x390);
    fVar38 = *(float *)(lVar23 + 900) * fVar35 + *(float *)(lVar23 + 0x394);
    *(float *)(lVar23 + 0x394) = fVar38;
    *(float *)(lVar23 + 0x398) = fVar35 * *(float *)(lVar23 + 0x388) + *(float *)(lVar23 + 0x398);
    *(undefined8 *)(lVar23 + 0x2a0) = *(undefined8 *)(lVar23 + 0x390);
    *(undefined8 *)(lVar23 + 0x2a8) = *(undefined8 *)(lVar23 + 0x398);
    *(undefined8 *)(lVar23 + 0x298) = *(undefined8 *)(lVar23 + 0x388);
    *(undefined8 *)(lVar23 + 0x290) = *(undefined8 *)(lVar23 + 0x380);
    *(undefined8 *)(lVar23 + 0x288) = *(undefined8 *)(lVar23 + 0x378);
    *(undefined8 *)(lVar23 + 0x280) = *(undefined8 *)(lVar23 + 0x370);
    *(undefined8 *)(lVar23 + 0x278) = *(undefined8 *)(lVar23 + 0x368);
    *(undefined8 *)(lVar23 + 0x270) = *(undefined8 *)(lVar23 + 0x360);
    FUN_100907c2e(lVar23 + 0x1a8);
    lVar23 = DAT_101843d88;
    fVar37 = fVar37 + 20.0;
    param_2 = (double)(ulong)(uint)fVar37;
    *(undefined1 *)(DAT_101843d88 + 0x1a8) = 0;
    *(undefined4 *)(lVar23 + 0x2c0) = 0x41a00000;
    *(float *)(lVar23 + 0x2c4) = fVar37;
    *(float *)(lVar23 + 0x2b0) = fVar3 - fVar5;
    *(float *)(lVar23 + 0x2b4) = fVar7 - fVar5;
    *(float *)(lVar23 + 0x2b8) = fVar8 - fVar6;
    *(float *)(lVar23 + 700) = fVar4 - fVar6;
    FUN_100907c2e(lVar23 + 0x1a8);
    _memcpy(&DAT_101843b20,(void *)(DAT_101843d88 + 0x1a8),0x128);
    DAT_101843c4a = 1;
    _DAT_101843cac = 0x10000;
    if (DAT_102822d78 == 1) {
      FUN_100908626(&DAT_101843a68);
      if (DAT_101465170 != 0) {
        if (DAT_101843a50 == 0) {
          in_stack_ffffffffffffecb8 = 0;
          in_R8 = (long *****)0x2;
          in_R9 = (long *****)0x0;
          DAT_101843a50 = FUN_100a5cfd8(&DAT_10384ba20,DAT_101843a5c,DAT_101843a60,0x50);
          _DAT_101843c88 = 0xffffffff;
        }
        DAT_101843c50 = 1;
        lVar23 = DAT_101843a48;
        if (DAT_101843a48 == 0) {
          DAT_101843a48 = FUN_100a5d5c0(DAT_101843a5c,DAT_101843a60,0x72,0);
          if (DAT_101843a48 == 0) goto switchD_100a0166e_caseD_1a;
          FUN_100ab186c(DAT_101843a48 + 0xb8,"shadow_shader");
          lVar23 = DAT_101843a48;
          uVar36 = FUN_100a5c042(DAT_101843a48 + 0xb8);
          *(undefined8 *)(lVar23 + 0x168) = uVar36;
          lVar23 = DAT_101843a48;
          *(undefined4 *)(DAT_101843a48 + 0xb0) = 0x108;
          FUN_100905d84(*(undefined8 *)(lVar23 + 0x170));
          lVar23 = DAT_101843a48;
          *(undefined4 *)(*(long *)(DAT_101843a48 + 0x170) + 0xb8) = 0x300000;
          if (lVar23 == 0) goto switchD_100a0166e_caseD_1a;
        }
        if (DAT_101843a50 == 0) goto switchD_100a0166e_caseD_1a;
        if ((*(char *)(DAT_101843a50 + 0xac) == '\0') ||
           (*(char *)(*(long *)(lVar23 + 0x170) + 0xac) == '\0')) {
          while( true ) {
            FUN_100a5d308(1);
            if (*(char *)(DAT_101843a50 + 0xac) == '\0') {
              FUN_100905d84();
            }
            if (*(char *)(*(long *)(DAT_101843a48 + 0x170) + 0xac) == '\0') {
              FUN_100905d84();
            }
            if ((*(char *)(DAT_101843a50 + 0xac) != '\0') &&
               (*(char *)(*(long *)(DAT_101843a48 + 0x170) + 0xac) != '\0')) goto LAB_100a01cbb;
            if (DAT_101465254 < 1) break;
            DAT_101465254 = DAT_101465254 + -1;
            FUN_100927e7e();
            DAT_1014b3110 = (float)DAT_101843a5c;
            DAT_1014b30d0 = 1.0 / DAT_1014b3110;
            param_2 = (double)(ulong)(uint)DAT_1014b30d0;
            pFVar21 = (FILE *)FUN_100ab4656("rgl_config.txt","w");
            FUN_100921f6e(pFVar21);
            _fclose(pFVar21);
          }
          DAT_101465170 = 0;
          if (*(long *)(DAT_101843a48 + 0x170) != 0) {
            *(undefined4 *)(*(long *)(DAT_101843a48 + 0x170) + 0xa0) = 0;
          }
          if (DAT_101843a48 != 0) {
            *(undefined4 *)(DAT_101843a48 + 0xa0) = 0;
          }
          if (DAT_101843a50 != 0) {
            *(undefined4 *)(DAT_101843a50 + 0xa0) = 0;
          }
          lVar23 = DAT_101843d88;
          *(undefined8 *)(DAT_101843d88 + 0x1a0) = 0;
          DAT_101843a50 = 0;
          DAT_101843a48 = 0;
          *(undefined1 *)(lVar23 + 0x19c) = 0;
          FUN_100a670f3("Unable to create shadowmap resources, shadows are disabled ");
          goto switchD_100a0166e_caseD_1a;
        }
LAB_100a01cbb:
        lVar23 = DAT_101843a50;
        uVar17 = *(undefined4 *)(DAT_101843d88 + 0x3f0);
        *(undefined4 *)(DAT_101843d88 + 0x3f0) = 0x49742400;
        FUN_100905d84(lVar23);
        FUN_100905d84(*(undefined8 *)(DAT_101843a48 + 0x170));
        if (((DAT_101843a48 == 0) || (DAT_101843a50 == 0)) ||
           (*(char *)(*(long *)(DAT_101843a48 + 0x170) + 0xac) == '\0'))
        goto switchD_100a0166e_caseD_1a;
        _DAT_101843ab0 = DAT_101843a50;
        _DAT_101843cb0 = 0;
        iVar16 = 0;
        _DAT_101843aa0 = *(long *)(DAT_101843a48 + 0x170);
        do {
          lVar23 = DAT_101843d88;
          local_12d8._0_4_ = iVar16;
          _DAT_101843c84 = 1;
          if (iVar16 == 0) {
            _DAT_101843c84 = 0x301;
          }
          *(undefined4 *)(DAT_101843d88 + 0xd8) = 0;
          _DAT_101843cd8 = lVar23;
          _DAT_101843c64 = *(undefined8 *)(lVar23 + 0xa0);
          _DAT_101843c6c = *(undefined8 *)(lVar23 + 0xa8);
          _DAT_101843c74 = *(undefined8 *)(lVar23 + 0xb0);
          _DAT_101843c7c = *(undefined8 *)(lVar23 + 0xb8);
          FUN_100907c2e(&DAT_101843b20);
          FUN_1008ff53a(&DAT_1014a4f50,&DAT_101843a68);
          local_838[0] = '\0';
          plVar22 = *(long **)(lVar23 + 0xe0);
          plVar20 = *(long **)(lVar23 + 0xe8);
          if (plVar22 < plVar20) {
            do {
              lVar28 = *plVar22;
              if (*(int *)(lVar28 + 0x10) % 4 == iVar16) {
                tVar46 = FUN_1008e15d6((undefined8 *)(lVar28 + 0x68),(float *)(lVar28 + 0xf4));
                param_2 = tVar46.high;
                local_438 = tVar46.low._0_4_;
                fVar44 = local_438;
                fStack_434 = tVar46.low._4_4_;
                fVar45 = fStack_434;
                fStack_430 = tVar46.high._0_4_;
                uStack_42c = tVar46.high._4_4_;
                pfVar18 = (float *)(**(code **)(*(long *)*plVar22 + 0x30))();
                if ((long)DAT_101843b24 < 1) {
LAB_100a01eae:
                  (**(code **)(*(long *)*plVar22 + 0x58))((long *)*plVar22,&DAT_101843a68,local_838)
                  ;
                }
                else {
                  param_2 = (double)CONCAT44(fStack_430,fStack_434);
                  puVar19 = &DAT_101843b3c;
                  lVar28 = 1;
                  do {
                    fVar42 = fStack_434 - (float)puVar19[-2];
                    fVar43 = fStack_430 - (float)((ulong)puVar19[-2] >> 0x20);
                    fVar39 = (float)((ulong)*puVar19 >> 0x20) * fVar43;
                    fVar40 = (fVar44 - *(float *)((long)puVar19 + -0x14)) *
                             *(float *)((long)puVar19 + -4) + (float)*puVar19 * fVar42;
                    fVar38 = fVar39 + fVar40;
                    if (fVar38 < -*pfVar18) break;
                    puVar19 = puVar19 + 4;
                    bVar11 = lVar28 < DAT_101843b24;
                    lVar28 = lVar28 + 1;
                  } while (bVar11);
                  fVar41 = fVar45;
                  if (-*pfVar18 <= fVar38) goto LAB_100a01eae;
                }
                plVar20 = *(long **)(lVar23 + 0xe8);
              }
              plVar22 = plVar22 + 1;
            } while (plVar22 < plVar20);
          }
          plVar20 = *(long **)(lVar23 + 0x100);
          for (plVar22 = *(long **)(lVar23 + 0xf8); plVar22 < plVar20; plVar22 = plVar22 + 1) {
            lVar28 = *plVar22;
            if (*(int *)(lVar28 + 0x10) % 4 == iVar16) {
              tVar46 = FUN_1008e15d6((undefined8 *)(lVar28 + 0x68),(float *)(lVar28 + 0xf4));
              param_2 = tVar46.high;
              local_438 = tVar46.low._0_4_;
              fVar44 = local_438;
              fStack_434 = tVar46.low._4_4_;
              fVar45 = fStack_434;
              fStack_430 = tVar46.high._0_4_;
              uStack_42c = tVar46.high._4_4_;
              pfVar18 = (float *)(**(code **)(*(long *)*plVar22 + 0x30))();
              if ((long)DAT_101843b24 < 1) {
LAB_100a01fb2:
                (**(code **)(*(long *)*plVar22 + 0x58))((long *)*plVar22,&DAT_101843a68,local_838);
              }
              else {
                param_2 = (double)CONCAT44(fStack_430,fStack_434);
                puVar19 = &DAT_101843b3c;
                lVar28 = 1;
                do {
                  fVar42 = fStack_434 - (float)puVar19[-2];
                  fVar43 = fStack_430 - (float)((ulong)puVar19[-2] >> 0x20);
                  fVar39 = (float)((ulong)*puVar19 >> 0x20) * fVar43;
                  fVar40 = (fVar44 - *(float *)((long)puVar19 + -0x14)) *
                           *(float *)((long)puVar19 + -4) + (float)*puVar19 * fVar42;
                  fVar38 = fVar39 + fVar40;
                  if (fVar38 < -*pfVar18) break;
                  puVar19 = puVar19 + 4;
                  bVar11 = lVar28 < DAT_101843b24;
                  lVar28 = lVar28 + 1;
                } while (bVar11);
                fVar41 = fVar45;
                if (-*pfVar18 <= fVar38) goto LAB_100a01fb2;
              }
              plVar20 = *(long **)(lVar23 + 0x100);
            }
          }
          if (DAT_1014b37d4 != 0 || DAT_1014651ec != 0) {
            local_438 = (float)CONCAT31(local_438._1_3_,1);
            FUN_10090361c(&DAT_101843a68);
            FUN_100905698();
          }
          FUN_1008f4538(&DAT_1014a4f50,&DAT_101843a68);
          _SDL_GL_SwapWindow(DAT_10145c0b0);
          iVar16 = iVar16 + 1;
        } while (iVar16 != 4);
        *(undefined4 *)(DAT_101843d88 + 0x3f0) = uVar17;
      }
    }
    else {
      FUN_1008f4538(&DAT_1014a4f50,0);
      FUN_1008df9e6(&DAT_1014a4f50);
      FUN_100908626(&DAT_101843a68);
      if (((DAT_101465170 != 0) && ((~DAT_102822d78 & 1) != 0)) &&
         ((DAT_101843a48 == 0 &&
          (DAT_101843a48 = FUN_100a5d5c0(DAT_101843a5c,DAT_101843a60,0x1c,0), DAT_101843a48 != 0))))
      {
        FUN_100ab186c(DAT_101843a48 + 0xb8,"shadow_shader");
        lVar23 = DAT_101843a48;
        uVar36 = FUN_100a5c042(DAT_101843a48 + 0xb8);
        *(undefined8 *)(lVar23 + 0x168) = uVar36;
        lVar23 = DAT_101843a48;
        *(undefined4 *)(DAT_101843a48 + 0xb0) = 0x108;
        *(undefined4 *)(*(long *)(lVar23 + 0x170) + 0xb8) = 0x300000;
      }
      if (DAT_101843a50 == 0) {
        in_stack_ffffffffffffecb8 = 0;
        in_R8 = (long *****)0x2;
        in_R9 = (long *****)0x0;
        DAT_101843a50 = FUN_100a5cfd8(&DAT_10384ba20,DAT_101843a5c,DAT_101843a60,0x50);
      }
      _DAT_101843c84 = _DAT_101843c84 | 0x301;
      _DAT_101843c88 = 0;
      if (((DAT_101843a48 != 0) && (lVar23 = *(long *)(DAT_101843a48 + 0x170), lVar23 != 0)) &&
         (*(char *)(lVar23 + 0xac) != '\0')) {
        _DAT_101843cb0 = 0;
        _DAT_101843aa0 = lVar23;
        _DAT_101843ab0 = DAT_101843a50;
        FUN_100a4648a(DAT_101843d88,&DAT_101843a68,0);
        local_438 = (float)CONCAT31(local_438._1_3_,1);
        FUN_10090361c(&DAT_101843a68);
        FUN_1008f4538(&DAT_1014a4f50,&DAT_101843a68);
      }
      if (DAT_101843a50 != 0) {
        *(undefined4 *)(DAT_101843a50 + 0xa0) = 0;
        DAT_101843a50 = 0;
      }
    }
    lVar28 = DAT_101843d88;
    lVar23 = DAT_101843a48;
    if (DAT_102822d78 == 1) {
      if (DAT_101843a48 != 0) {
        lVar9 = *(long *)(DAT_101843a48 + 0x170);
        *(long *)(DAT_101843d88 + 0x1a0) = lVar9;
        if (*(char *)(lVar9 + 0xac) == '\0') {
          *(undefined4 *)(lVar23 + 0xa0) = 0;
          *(undefined8 *)(lVar28 + 0x1a0) = 0;
          DAT_101843a50 = 0;
          DAT_101843a48 = 0;
          *(undefined1 *)(lVar28 + 0x19c) = 0;
        }
        *(undefined1 *)(lVar28 + 0x19c) = 1;
      }
    }
    else if ((DAT_1014651cc == 1) && (DAT_102822d78 != 1)) {
      DAT_1014651cc = 0;
    }
    goto switchD_100a0166e_caseD_1a;
  case 0x19:
    FUN_1009070e1(local_1210);
  case 0x1a:
    goto switchD_100a0166e_caseD_1a;
  }
  *param_9 = 0;
  goto switchD_100a0166e_caseD_1a;
switchD_100a0166e_caseD_4:
                    /* WARNING: Subroutine does not return */
  FUN_100a66ea3(uVar36,param_2,CONCAT44(fVar39,fVar38),CONCAT44(fVar41,fVar40),
                CONCAT44(fVar43,fVar42),CONCAT44(fVar45,fVar44),param_7,param_8,
                "unhandled directx_call_type!?",puVar31,uVar27,
                &switchD_100a0166e::switchdataD_100a02da4,in_R8,in_R9,
                (char)in_stack_ffffffffffffecb8);
}

