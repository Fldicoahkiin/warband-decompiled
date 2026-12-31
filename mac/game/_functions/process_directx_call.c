// process_directx_call(directx_thread_call const&, bool&)  macOS 0x100a01462

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a01462(undefined1 *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  code *pcVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined *puVar11;
  void *pvVar12;
  int iVar13;
  undefined4 uVar14;
  float *pfVar15;
  undefined8 *puVar16;
  long *plVar17;
  FILE *pFVar18;
  long *plVar19;
  long lVar20;
  void *pvVar21;
  undefined4 uVar22;
  long lVar23;
  uint uVar24;
  undefined4 *puVar25;
  ulong uVar26;
  undefined8 *****pppppuVar27;
  uint uVar28;
  undefined4 *puVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  undefined1 local_12d8 [16];
  undefined4 local_12b0 [2];
  undefined1 *local_12a8;
  undefined8 local_12a0;
  undefined1 local_1298 [128];
  undefined8 local_1218;
  void *local_1210;
  int local_1208;
  undefined1 local_1200 [8];
  undefined1 *local_11f8;
  uint local_11ec;
  undefined1 local_11e8 [128];
  undefined1 local_1168 [8];
  undefined1 *local_1160;
  undefined1 local_1150 [128];
  undefined4 local_10d0 [2];
  undefined8 *****local_10c8;
  undefined8 local_10c0;
  undefined1 local_10b8 [128];
  char local_1038 [1024];
  char local_c38 [1024];
  char local_838 [1024];
  undefined8 local_438;
  float fStack_430;
  undefined4 uStack_42c;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_12a8 = local_1298;
  local_12a0 = 0x80;
  local_1298[0] = 0;
  local_12b0[0] = 0;
switchD_100a0166e_caseD_1a:
  local_438._0_4_ = 0x3839858;
  local_438._4_4_ = 1.4013e-45;
  fStack_430 = (float)CONCAT31(fStack_430._1_3_,1);
  FUN_100a64712(&DAT_103839858,1);
  puVar25 = DAT_1038398b0;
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
  uVar14 = *DAT_1038398b0;
  FUN_100ab1816(local_12b0,DAT_1038398b0 + 2);
  local_1208 = puVar25[0x2c];
  local_1218 = *(undefined8 *)(puVar25 + 0x28);
  local_1210 = *(void **)(puVar25 + 0x2a);
  puVar25 = DAT_1038398b0;
  puVar29 = DAT_1038398b0 + 0x2e;
  if (DAT_1038398b0 + 0x2e == DAT_1038398b8) {
LAB_100a015ad:
    do {
      puVar1 = puVar29 + -0x2e;
      if (puVar29 + -0x26 != *(undefined4 **)(puVar29 + -0x2a)) {
        _free(*(undefined4 **)(puVar29 + -0x2a));
      }
      puVar29 = puVar1;
    } while (puVar25 != puVar1);
  }
  else {
    puVar29 = DAT_1038398b8 + -0x2e;
    do {
      *puVar25 = puVar25[0x2e];
      FUN_100ab1816(puVar25 + 2,puVar25 + 0x30);
      puVar25[0x2c] = puVar25[0x5a];
      *(undefined8 *)(puVar25 + 0x2a) = *(undefined8 *)(puVar25 + 0x58);
      *(undefined8 *)(puVar25 + 0x28) = *(undefined8 *)(puVar25 + 0x56);
      puVar25 = puVar25 + 0x2e;
    } while (puVar29 != puVar25);
    puVar29 = DAT_1038398b8;
    if (DAT_1038398b8 != puVar25) goto LAB_100a015ad;
  }
  DAT_1038398b8 = puVar25;
  FUN_1008df9c8(&local_438);
  if ((DAT_103839c18 == '\0') && (iVar13 = ___cxa_guard_acquire(&DAT_103839c18), iVar13 != 0)) {
    _DAT_103839c28 = &DAT_103839c38;
    _DAT_103839c30 = 0x80;
    DAT_103839c38 = 0;
    _DAT_103839c20 = 0;
    ___cxa_atexit(FUN_100ab17b2,&DAT_103839c20,0x100000000);
    ___cxa_guard_release(&DAT_103839c18);
  }
  iVar13 = local_1208;
  pvVar12 = local_1210;
  uVar31 = DAT_1014a4030;
  switch(uVar14) {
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
      uVar24 = *(uint *)((long)local_1210 + 0xb8);
      if ((uVar24 & 4) == 0) {
        if (((uVar24 & 0x10) != 0) || ((uVar24 & 0x40) != 0 && (DAT_102822d78 & 1) == 0))
        goto switchD_100a0166e_caseD_1a;
      }
      else if (((uVar24 & 0x10) != 0) || ((DAT_102822d78 & 1) == 0))
      goto switchD_100a0166e_caseD_1a;
      if (*(int *)((long)local_1210 + 0xb4) == 0) {
        uVar14 = FUN_100a5fe7a(*(undefined4 *)((long)local_1210 + 0xb0));
        if ((((DAT_1014b37d4 == 0 && DAT_1014651ec == 0) || ((uVar24 & 0xf000000) != 0)) ||
            ((uVar24 & 3) != 0)) || ((char)uVar24 < '\0')) {
          uVar24 = uVar24 & 0xefffffff;
        }
        else {
          uVar24 = uVar24 | 0x10000000;
        }
        *(uint *)((long)pvVar12 + 0xb8) = uVar24;
        uVar28 = 1;
        if ((uVar24 & 0xf000000) != 0) {
          uVar28 = (uVar24 & 0xf000000) >> 0x16;
        }
        uVar22 = 7;
        if ((uVar24 & 0x10000000) == 0) {
          uVar22 = uVar14;
        }
        uVar14 = 0;
        if ((uVar24 & 3) == 0) {
          uVar14 = uVar22;
        }
        *(uint *)((long)pvVar12 + 0xbc) = uVar28;
        pvVar21 = operator_new__((ulong)(uVar28 * 4));
        *(void **)((long)pvVar12 + 0xd8) = pvVar21;
        ___bzero(pvVar21,(ulong)(uVar28 * 4));
        if (uVar28 != 0) {
          plVar19 = (long *)((long)pvVar12 + 0x10);
          auVar10._8_8_ = 0;
          auVar10._0_8_ = local_12d8._8_8_;
          local_12d8 = auVar10 << 0x40;
          do {
            _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
            _DAT_10145cb28 = 0x2f;
            plVar17 = (long *)*plVar19;
            if ((long *)*plVar19 == (long *)0x0) {
              plVar17 = plVar19;
            }
            if ((uVar24 & 0xf000000) == 0) {
              FUN_1008ee48e(&local_438,0x400,"%sTextures/%s",&DAT_10145cb20,plVar17);
              _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
              _DAT_10145cb28 = 0x2f;
              plVar17 = (long *)*plVar19;
              if ((long *)*plVar19 == (long *)0x0) {
                plVar17 = plVar19;
              }
              FUN_1008ee48e(local_838,0x400,"%sTexturesHD/%s",&DAT_10145cb20,plVar17);
              puVar16 = &DAT_10384c038;
              if (DAT_10384c038 != (undefined8 *)0x0) {
                puVar16 = DAT_10384c038;
              }
              plVar17 = (long *)*plVar19;
              if ((long *)*plVar19 == (long *)0x0) {
                plVar17 = plVar19;
              }
              FUN_1008ee48e(local_c38,0x400,"%sTextures/%s",puVar16,plVar17);
              if ((*(byte *)((long)pvVar12 + 0xb8) & 8) != 0) {
                _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
                _DAT_10145cb28 = 0x2f;
                FUN_100ab1754(local_10d0,&DAT_1014a3f90);
                pppppuVar27 = local_10c8;
                if (local_10c8 == (undefined8 *****)0x0) {
                  pppppuVar27 = &local_10c8;
                }
                FUN_1008ee48e(local_1038,0x400,"%sTextures/languages/%s/%s",&DAT_10145cb20,
                              pppppuVar27);
                goto LAB_100a0298b;
              }
            }
            else {
              FUN_1008ee48e(&local_438,0x400,"%sTextures/%s_%d.dds",&DAT_10145cb20,plVar17,
                            local_12d8._0_8_);
              puVar16 = &DAT_10384c038;
              if (DAT_10384c038 != (undefined8 *)0x0) {
                puVar16 = DAT_10384c038;
              }
              plVar17 = (long *)*plVar19;
              if ((long *)*plVar19 == (long *)0x0) {
                plVar17 = plVar19;
              }
              FUN_1008ee48e(local_c38,0x400,"%sTextures/%s_%d.dds",puVar16,plVar17);
              if ((*(byte *)((long)pvVar12 + 0xb8) & 8) != 0) {
                _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
                _DAT_10145cb28 = 0x2f;
                FUN_100ab1754(local_10d0,&DAT_1014a3f90);
                pppppuVar27 = local_10c8;
                if (local_10c8 == (undefined8 *****)0x0) {
                  pppppuVar27 = &local_10c8;
                }
                plVar17 = (long *)*plVar19;
                if ((long *)*plVar19 == (long *)0x0) {
                  plVar17 = plVar19;
                }
                FUN_1008ee48e(local_1038,0x400,"%sTextures/languages/%s/%s_%d.dds",&DAT_10145cb20,
                              pppppuVar27,plVar17,local_12d8._0_4_);
LAB_100a0298b:
                if (local_10c8 != (undefined8 *****)local_10b8) {
                  _free(local_10c8);
                }
              }
            }
            *(undefined4 *)((long)pvVar12 + 0xec) = 0;
            if (iVar13 != 0) {
              if (((*(byte *)((long)pvVar12 + 0xb8) & 8) != 0) &&
                 (pFVar18 = (FILE *)FUN_100923954(local_1038,"r"), pFVar18 != (FILE *)0x0)) {
                _fclose(pFVar18);
                _strcpy((char *)&local_438,local_1038);
              }
              pFVar18 = (FILE *)FUN_100923954(local_838,"r");
              if (pFVar18 != (FILE *)0x0) {
                _fclose(pFVar18);
                _strcpy((char *)&local_438,local_838);
                *(undefined1 *)((long)pvVar12 + 0xf0) = 1;
              }
              pFVar18 = (FILE *)FUN_100923954(local_c38,"r");
              if (pFVar18 == (FILE *)0x0) {
                if (iVar13 == 2) {
                  plVar17 = (long *)*plVar19;
                  if ((long *)*plVar19 == (long *)0x0) {
                    plVar17 = plVar19;
                  }
                  FUN_1008ee48e(local_c38,0x400,"%s",plVar17);
                  pFVar18 = (FILE *)FUN_100923954(local_c38,"r");
                  if (pFVar18 != (FILE *)0x0) {
                    _fclose(pFVar18);
                    goto LAB_100a02acb;
                  }
                }
              }
              else {
                _fclose(pFVar18);
                pFVar18 = (FILE *)FUN_100923954(&local_438,"r");
                if (pFVar18 != (FILE *)0x0) {
                  _fclose(pFVar18);
                  *(undefined4 *)((long)pvVar12 + 0xec) = 1;
                }
LAB_100a02acb:
                _strcpy((char *)&local_438,local_c38);
              }
            }
            local_10c8 = (undefined8 *****)local_10b8;
            local_10c0 = 0x80;
            local_10b8[0] = 0;
            local_10d0[0] = 0;
            if ((DAT_1014b379c != 0) && ((*(byte *)((long)pvVar12 + 0xbb) & 0x10) != 0)) {
              FUN_100ab16ee(local_1200);
              if ((int)local_11ec < 1) {
LAB_100a02b59:
                FUN_100ab1754(local_1168,local_1200);
              }
              else {
                uVar26 = 0;
                uVar28 = local_11ec;
                do {
                  if (local_11f8[uVar26] == '.') {
                    uVar28 = (uint)uVar26;
                  }
                  uVar26 = uVar26 + 1;
                } while (local_11ec != uVar26);
                if (uVar28 == local_11ec) goto LAB_100a02b59;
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
            if ((*(uint *)((long)pvVar12 + 0xb8) & 0x40) == 0) {
              if (((*(uint *)((long)pvVar12 + 0xb8) & 0x10000000) != 0) && (DAT_1014b379c != 0)) {
                pppppuVar27 = local_10c8;
                if (local_10c8 == (undefined8 *****)0x0) {
                  pppppuVar27 = &local_10c8;
                }
                pFVar18 = (FILE *)FUN_100923954(pppppuVar27,"r");
                if (pFVar18 != (FILE *)0x0) {
                  _fclose(pFVar18);
                  pppppuVar27 = local_10c8;
                  if (local_10c8 == (undefined8 *****)0x0) {
                    pppppuVar27 = &local_10c8;
                  }
                  FUN_100904054(pppppuVar27,0,local_12d8._0_8_ * 4 + *(long *)((long)pvVar12 + 0xd8)
                               );
                  goto LAB_100a02caf;
                }
              }
              FUN_100904054(&local_438,uVar14,*(long *)((long)pvVar12 + 0xd8) + local_12d8._0_8_ * 4
                           );
            }
LAB_100a02caf:
            if (local_10c8 != (undefined8 *****)local_10b8) {
              _free(local_10c8);
            }
            lVar20 = local_12d8._0_8_ + 1;
            local_12d8._0_8_ = lVar20;
          } while (lVar20 < *(int *)((long)pvVar12 + 0xbc));
        }
      }
      *(undefined1 *)((long)pvVar12 + 0xac) = 1;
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
    puVar16 = DAT_10384bf58;
    if (DAT_10384bf58 != DAT_10384bf60) {
      do {
        FUN_100a5ec06(*puVar16,uVar31);
        puVar16 = puVar16 + 1;
      } while (puVar16 != DAT_10384bf60);
    }
    break;
  case 0xb:
    for (plVar19 = DAT_10384bef8; plVar19 != DAT_10384bf00; plVar19 = plVar19 + 1) {
      lVar20 = *plVar19;
      uVar31 = FUN_100a5c042(lVar20 + 0xb8);
      *(undefined8 *)(lVar20 + 0x168) = uVar31;
    }
    for (plVar19 = DAT_10384bee0; plVar19 != DAT_10384bee8; plVar19 = plVar19 + 1) {
      lVar20 = *plVar19;
      uVar31 = FUN_100a5c042(lVar20 + 0xb8);
      *(undefined8 *)(lVar20 + 0x168) = uVar31;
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
    iVar13 = _glewInit();
    if (iVar13 != 0) {
      plVar19 = (long *)FUN_1008e045c(&DAT_10145cd20,"GLEW initialization failed: ");
      pcVar8 = *(code **)(*plVar19 + 0x58);
      lVar20 = _glewGetErrorString(iVar13);
      local_438._0_4_ = CONCAT31(local_438._1_3_,lVar20 != 0);
      plVar19 = (long *)(*pcVar8)(plVar19);
      (**(code **)(*plVar19 + 0x20))(plVar19,"\n");
    }
    local_418 = 0xbf80000000000000;
    uStack_410 = 0xbf800000;
    local_428 = 0x3f800000;
    uStack_420 = 0xbf8000003f800000;
    local_438._0_4_ = 0xbf800000;
    local_438._4_4_ = 1.0;
    fStack_430 = 0.0;
    uStack_42c = 0x3f800000;
    (**(code **)PTR____glewGenBuffers_100c106f8)(1,&DAT_1014b2688);
    (**(code **)PTR____glewBindBuffer_100c10668)(0x8892,DAT_1014b2688);
    (**(code **)PTR____glewBufferData_100c10688)(0x8892,0x30,&local_438,0x88e4);
    (**(code **)PTR____glewGenFramebuffers_100c10700)(1,&DAT_1014b2680);
    (**(code **)PTR____glewGenRenderbuffers_100c10708)(1,&DAT_1014b2684);
    puVar11 = PTR____glewBindRenderbuffer_100c10678;
    (**(code **)PTR____glewBindRenderbuffer_100c10678)(0x8d41,DAT_1014b2684);
    (**(code **)PTR____glewRenderbufferStorage_100c10748)(0x8d41,0x81a6,DAT_101465234,DAT_101465238)
    ;
    (**(code **)puVar11)(0x8d41,0);
    DAT_1014b2678 = 0;
    goto switchD_100a0166e_caseD_1a;
  case 0x10:
    (**(code **)PTR____glewDeleteBuffers_100c106b0)(1,&DAT_1014b2688);
    (**(code **)PTR____glewDeleteFramebuffers_100c106b8)(1,&DAT_1014b2680);
    (**(code **)PTR____glewDeleteRenderbuffers_100c106c8)(1,&DAT_1014b2684);
    goto switchD_100a0166e_caseD_1a;
  case 0x11:
    local_438._0_4_ = local_1208;
    (**(code **)PTR____glewDeleteBuffers_100c106b0)(1);
    goto switchD_100a0166e_caseD_1a;
  case 0x12:
    local_438._0_4_ = local_1208;
    _glDeleteTextures(1);
    goto switchD_100a0166e_caseD_1a;
  case 0x13:
    local_438._0_4_ = local_1208;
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
      operator_delete(pvVar12);
    }
    goto switchD_100a0166e_caseD_1a;
  case 0x17:
    local_438._0_4_ = (uint)local_438 & 0xffffff00;
    FUN_100a00c28();
    goto switchD_100a0166e_caseD_1a;
  case 0x18:
    FUN_100927e7e();
    lVar20 = DAT_101843d88;
    _DAT_101843ae8 = 0;
    _DAT_101843af0 = DAT_101843a5c;
    _DAT_101843af4 = DAT_101843a60;
    _DAT_101843af8 = 0x3f80000000000000;
    _DAT_101843b00 = DAT_101843a60;
    *(undefined8 *)(DAT_101843d88 + 0x388) = *(undefined8 *)(DAT_101843d88 + 0x348);
    *(undefined8 *)(lVar20 + 0x380) = *(undefined8 *)(lVar20 + 0x340);
    *(undefined8 *)(lVar20 + 0x378) = *(undefined8 *)(lVar20 + 0x338);
    *(undefined8 *)(lVar20 + 0x370) = *(undefined8 *)(lVar20 + 0x330);
    *(undefined8 *)(lVar20 + 0x368) = *(undefined8 *)(lVar20 + 0x328);
    *(undefined8 *)(lVar20 + 0x360) = *(undefined8 *)(lVar20 + 800);
    *(undefined8 *)(lVar20 + 0x390) = *(undefined8 *)(lVar20 + 0x310);
    *(undefined8 *)(lVar20 + 0x398) = *(undefined8 *)(lVar20 + 0x318);
    fVar33 = *(float *)(lVar20 + 0x2d0);
    local_12d8 = ZEXT416((uint)fVar33);
    fVar2 = *(float *)(lVar20 + 0x2d4);
    fVar3 = *(float *)(lVar20 + 0x300);
    fVar4 = *(float *)(lVar20 + 0x304);
    fVar5 = *(float *)(lVar20 + 0x2e0);
    fVar6 = *(float *)(lVar20 + 0x2e4);
    fVar32 = (*(float *)(lVar20 + 0x2e8) - *(float *)(lVar20 + 0x308)) -
             (*(float *)(lVar20 + 0x2d8) - *(float *)(lVar20 + 0x308));
    fVar30 = fVar32 * 0.5 + 20.0;
    *(float *)(lVar20 + 0x390) = *(float *)(lVar20 + 0x380) * fVar30 + *(float *)(lVar20 + 0x390);
    *(float *)(lVar20 + 0x394) = *(float *)(lVar20 + 900) * fVar30 + *(float *)(lVar20 + 0x394);
    *(float *)(lVar20 + 0x398) = fVar30 * *(float *)(lVar20 + 0x388) + *(float *)(lVar20 + 0x398);
    *(undefined8 *)(lVar20 + 0x2a0) = *(undefined8 *)(lVar20 + 0x390);
    *(undefined8 *)(lVar20 + 0x2a8) = *(undefined8 *)(lVar20 + 0x398);
    *(undefined8 *)(lVar20 + 0x298) = *(undefined8 *)(lVar20 + 0x388);
    *(undefined8 *)(lVar20 + 0x290) = *(undefined8 *)(lVar20 + 0x380);
    *(undefined8 *)(lVar20 + 0x288) = *(undefined8 *)(lVar20 + 0x378);
    *(undefined8 *)(lVar20 + 0x280) = *(undefined8 *)(lVar20 + 0x370);
    *(undefined8 *)(lVar20 + 0x278) = *(undefined8 *)(lVar20 + 0x368);
    *(undefined8 *)(lVar20 + 0x270) = *(undefined8 *)(lVar20 + 0x360);
    FUN_100907c2e(lVar20 + 0x1a8);
    lVar20 = DAT_101843d88;
    fVar32 = fVar32 + 20.0;
    uVar26 = (ulong)(uint)fVar32;
    *(undefined1 *)(DAT_101843d88 + 0x1a8) = 0;
    *(undefined4 *)(lVar20 + 0x2c0) = 0x41a00000;
    *(float *)(lVar20 + 0x2c4) = fVar32;
    *(float *)(lVar20 + 0x2b0) = fVar33 - fVar3;
    *(float *)(lVar20 + 0x2b4) = fVar5 - fVar3;
    *(float *)(lVar20 + 0x2b8) = fVar6 - fVar4;
    *(float *)(lVar20 + 700) = fVar2 - fVar4;
    FUN_100907c2e(lVar20 + 0x1a8);
    _memcpy(&DAT_101843b20,(void *)(DAT_101843d88 + 0x1a8),0x128);
    DAT_101843c4a = 1;
    _DAT_101843cac = 0x10000;
    if (DAT_102822d78 == 1) {
      FUN_100908626(&DAT_101843a68);
      if (DAT_101465170 != 0) {
        if (DAT_101843a50 == 0) {
          DAT_101843a50 = FUN_100a5cfd8(&DAT_10384ba20,DAT_101843a5c,DAT_101843a60,0x50,2,0,0);
          _DAT_101843c88 = 0xffffffff;
        }
        DAT_101843c50 = 1;
        lVar20 = DAT_101843a48;
        if (DAT_101843a48 == 0) {
          DAT_101843a48 = FUN_100a5d5c0(DAT_101843a5c,DAT_101843a60,0x72,0);
          if (DAT_101843a48 == 0) goto switchD_100a0166e_caseD_1a;
          FUN_100ab186c(DAT_101843a48 + 0xb8,"shadow_shader");
          lVar20 = DAT_101843a48;
          uVar31 = FUN_100a5c042(DAT_101843a48 + 0xb8);
          *(undefined8 *)(lVar20 + 0x168) = uVar31;
          lVar20 = DAT_101843a48;
          *(undefined4 *)(DAT_101843a48 + 0xb0) = 0x108;
          FUN_100905d84(*(undefined8 *)(lVar20 + 0x170));
          lVar20 = DAT_101843a48;
          *(undefined4 *)(*(long *)(DAT_101843a48 + 0x170) + 0xb8) = 0x300000;
          if (lVar20 == 0) goto switchD_100a0166e_caseD_1a;
        }
        if (DAT_101843a50 == 0) goto switchD_100a0166e_caseD_1a;
        if ((*(char *)(DAT_101843a50 + 0xac) == '\0') ||
           (*(char *)(*(long *)(lVar20 + 0x170) + 0xac) == '\0')) {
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
            uVar26 = (ulong)(uint)DAT_1014b30d0;
            pFVar18 = (FILE *)FUN_100ab4656("rgl_config.txt","w");
            FUN_100921f6e(pFVar18);
            _fclose(pFVar18);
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
          lVar20 = DAT_101843d88;
          *(undefined8 *)(DAT_101843d88 + 0x1a0) = 0;
          DAT_101843a50 = 0;
          DAT_101843a48 = 0;
          *(undefined1 *)(lVar20 + 0x19c) = 0;
          FUN_100a670f3("Unable to create shadowmap resources, shadows are disabled ");
          goto switchD_100a0166e_caseD_1a;
        }
LAB_100a01cbb:
        lVar20 = DAT_101843a50;
        uVar14 = *(undefined4 *)(DAT_101843d88 + 0x3f0);
        *(undefined4 *)(DAT_101843d88 + 0x3f0) = 0x49742400;
        FUN_100905d84(lVar20);
        FUN_100905d84(*(undefined8 *)(DAT_101843a48 + 0x170));
        if (((DAT_101843a48 == 0) || (DAT_101843a50 == 0)) ||
           (*(char *)(*(long *)(DAT_101843a48 + 0x170) + 0xac) == '\0'))
        goto switchD_100a0166e_caseD_1a;
        _DAT_101843ab0 = DAT_101843a50;
        _DAT_101843cb0 = 0;
        iVar13 = 0;
        _DAT_101843aa0 = *(long *)(DAT_101843a48 + 0x170);
        do {
          lVar20 = DAT_101843d88;
          local_12d8._0_4_ = iVar13;
          _DAT_101843c84 = 1;
          if (iVar13 == 0) {
            _DAT_101843c84 = 0x301;
          }
          *(undefined4 *)(DAT_101843d88 + 0xd8) = 0;
          _DAT_101843cd8 = lVar20;
          _DAT_101843c64 = *(undefined8 *)(lVar20 + 0xa0);
          _DAT_101843c6c = *(undefined8 *)(lVar20 + 0xa8);
          _DAT_101843c74 = *(undefined8 *)(lVar20 + 0xb0);
          _DAT_101843c7c = *(undefined8 *)(lVar20 + 0xb8);
          FUN_100907c2e(&DAT_101843b20);
          FUN_1008ff53a(&DAT_1014a4f50,&DAT_101843a68);
          local_838[0] = '\0';
          plVar19 = *(long **)(lVar20 + 0xe0);
          plVar17 = *(long **)(lVar20 + 0xe8);
          if (plVar19 < plVar17) {
            do {
              lVar23 = *plVar19;
              if (*(int *)(lVar23 + 0x10) % 4 == iVar13) {
                uVar31 = FUN_1008e15d6(lVar23 + 0x68,lVar23 + 0xf4);
                fStack_430 = (float)uVar26;
                uStack_42c = (undefined4)(uVar26 >> 0x20);
                local_438 = uVar31;
                pfVar15 = (float *)(**(code **)(*(long *)*plVar19 + 0x30))();
                if ((long)DAT_101843b24 < 1) {
LAB_100a01eae:
                  (**(code **)(*(long *)*plVar19 + 0x58))((long *)*plVar19,&DAT_101843a68,local_838)
                  ;
                }
                else {
                  uVar26 = CONCAT44(fStack_430,local_438._4_4_);
                  puVar16 = &DAT_101843b3c;
                  lVar23 = 1;
                  do {
                    fVar33 = (float)((ulong)*puVar16 >> 0x20) *
                             (fStack_430 - (float)((ulong)puVar16[-2] >> 0x20)) +
                             ((float)uVar31 - *(float *)((long)puVar16 + -0x14)) *
                             *(float *)((long)puVar16 + -4) +
                             (float)*puVar16 * (local_438._4_4_ - (float)puVar16[-2]);
                    if (fVar33 < -*pfVar15) break;
                    puVar16 = puVar16 + 4;
                    bVar9 = lVar23 < DAT_101843b24;
                    lVar23 = lVar23 + 1;
                  } while (bVar9);
                  if (-*pfVar15 <= fVar33) goto LAB_100a01eae;
                }
                plVar17 = *(long **)(lVar20 + 0xe8);
              }
              plVar19 = plVar19 + 1;
            } while (plVar19 < plVar17);
          }
          plVar17 = *(long **)(lVar20 + 0x100);
          uVar31 = local_438;
          for (plVar19 = *(long **)(lVar20 + 0xf8); local_438._4_4_ = (float)((ulong)uVar31 >> 0x20)
              , plVar19 < plVar17; plVar19 = plVar19 + 1) {
            lVar23 = *plVar19;
            if (*(int *)(lVar23 + 0x10) % 4 == iVar13) {
              local_438 = uVar31;
              uVar31 = FUN_1008e15d6(lVar23 + 0x68,lVar23 + 0xf4);
              fStack_430 = (float)uVar26;
              uStack_42c = (undefined4)(uVar26 >> 0x20);
              local_438 = uVar31;
              pfVar15 = (float *)(**(code **)(*(long *)*plVar19 + 0x30))();
              if ((long)DAT_101843b24 < 1) {
LAB_100a01fb2:
                (**(code **)(*(long *)*plVar19 + 0x58))((long *)*plVar19,&DAT_101843a68,local_838);
              }
              else {
                uVar26 = CONCAT44(fStack_430,local_438._4_4_);
                puVar16 = &DAT_101843b3c;
                lVar23 = 1;
                do {
                  fVar33 = (float)((ulong)*puVar16 >> 0x20) *
                           (fStack_430 - (float)((ulong)puVar16[-2] >> 0x20)) +
                           ((float)uVar31 - *(float *)((long)puVar16 + -0x14)) *
                           *(float *)((long)puVar16 + -4) +
                           (float)*puVar16 * (local_438._4_4_ - (float)puVar16[-2]);
                  if (fVar33 < -*pfVar15) break;
                  puVar16 = puVar16 + 4;
                  bVar9 = lVar23 < DAT_101843b24;
                  lVar23 = lVar23 + 1;
                } while (bVar9);
                if (-*pfVar15 <= fVar33) goto LAB_100a01fb2;
              }
              plVar17 = *(long **)(lVar20 + 0x100);
              uVar31 = local_438;
            }
          }
          if (DAT_1014b37d4 != 0 || DAT_1014651ec != 0) {
            local_438._1_3_ = (undefined3)((ulong)uVar31 >> 8);
            local_438._0_4_ = CONCAT31(local_438._1_3_,1);
            FUN_10090361c(&DAT_101843a68);
            FUN_100905698();
            uVar31 = CONCAT44(local_438._4_4_,(uint)local_438);
          }
          local_438 = uVar31;
          FUN_1008f4538(&DAT_1014a4f50,&DAT_101843a68);
          _SDL_GL_SwapWindow(DAT_10145c0b0);
          iVar13 = iVar13 + 1;
        } while (iVar13 != 4);
        *(undefined4 *)(DAT_101843d88 + 0x3f0) = uVar14;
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
        lVar20 = DAT_101843a48;
        uVar31 = FUN_100a5c042(DAT_101843a48 + 0xb8);
        *(undefined8 *)(lVar20 + 0x168) = uVar31;
        lVar20 = DAT_101843a48;
        *(undefined4 *)(DAT_101843a48 + 0xb0) = 0x108;
        *(undefined4 *)(*(long *)(lVar20 + 0x170) + 0xb8) = 0x300000;
      }
      if (DAT_101843a50 == 0) {
        DAT_101843a50 = FUN_100a5cfd8(&DAT_10384ba20,DAT_101843a5c,DAT_101843a60,0x50,2,0,0);
      }
      _DAT_101843c84 = _DAT_101843c84 | 0x301;
      _DAT_101843c88 = 0;
      if (((DAT_101843a48 != 0) && (lVar20 = *(long *)(DAT_101843a48 + 0x170), lVar20 != 0)) &&
         (*(char *)(lVar20 + 0xac) != '\0')) {
        _DAT_101843cb0 = 0;
        _DAT_101843aa0 = lVar20;
        _DAT_101843ab0 = DAT_101843a50;
        FUN_100a4648a(DAT_101843d88,&DAT_101843a68,0);
        local_438._0_4_ = CONCAT31(local_438._1_3_,1);
        FUN_10090361c(&DAT_101843a68);
        FUN_1008f4538(&DAT_1014a4f50,&DAT_101843a68);
      }
      if (DAT_101843a50 != 0) {
        *(undefined4 *)(DAT_101843a50 + 0xa0) = 0;
        DAT_101843a50 = 0;
      }
    }
    lVar23 = DAT_101843d88;
    lVar20 = DAT_101843a48;
    if (DAT_102822d78 == 1) {
      if (DAT_101843a48 != 0) {
        lVar7 = *(long *)(DAT_101843a48 + 0x170);
        *(long *)(DAT_101843d88 + 0x1a0) = lVar7;
        if (*(char *)(lVar7 + 0xac) == '\0') {
          *(undefined4 *)(lVar20 + 0xa0) = 0;
          *(undefined8 *)(lVar23 + 0x1a0) = 0;
          DAT_101843a50 = 0;
          DAT_101843a48 = 0;
          *(undefined1 *)(lVar23 + 0x19c) = 0;
        }
        *(undefined1 *)(lVar23 + 0x19c) = 1;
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
  *param_1 = 0;
  goto switchD_100a0166e_caseD_1a;
switchD_100a0166e_caseD_4:
                    /* WARNING: Subroutine does not return */
  FUN_100a66ea3("unhandled directx_call_type!?");
}

