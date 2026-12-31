// FUN_100a6d7ed  macOS 0x100a6d7ed

long * FUN_100a6d7ed(long *param_1,ulong param_2,undefined4 *param_3,undefined4 *param_4,
                    float *param_5,float *param_6,float *param_7,float *param_8,uint *param_9)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 extraout_RAX;
  undefined8 extraout_RAX_00;
  undefined8 extraout_RAX_01;
  undefined8 extraout_RAX_02;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined8 ****ppppuVar11;
  long *plVar12;
  long lVar13;
  undefined4 *puVar14;
  long *plVar15;
  float fVar16;
  double dVar17;
  undefined8 local_3e0;
  ulong local_3d8;
  int local_3cc [3];
  undefined1 *local_3c0;
  undefined1 local_3b0 [128];
  undefined4 local_330 [2];
  undefined1 *local_328;
  undefined8 local_320;
  undefined1 local_318 [128];
  undefined4 local_298 [2];
  undefined8 ****local_290;
  undefined8 local_288;
  undefined1 local_280 [128];
  undefined4 local_200 [2];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  float local_168 [2];
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  float local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar6 = operator_new(0x408);
  local_3d8 = param_2;
  FUN_100929938(plVar6,param_2);
  *plVar6 = (long)&PTR_FUN_100dd2fa0;
  *(undefined4 *)(plVar6 + 0x7e) = 0;
  plVar6[0x7f] = DAT_101843d90;
  *(undefined4 *)(plVar6 + 0x80) = 0;
  plVar6[0x7c] = 0;
  plVar6[0x7b] = 0;
  plVar6[0x7a] = 0;
  *(undefined1 *)(plVar6 + 0x7d) = 0;
  *(undefined4 *)(plVar6 + 0x5c) = 0xffffffff;
  local_d0 = -NAN;
  FUN_10092c30e(plVar6);
  *(undefined4 *)((long)plVar6 + 0x2fc) = *param_3;
  *(undefined4 *)(plVar6 + 0x60) = *param_4;
  fVar16 = *param_5;
  fVar1 = *param_6;
  if (((((fVar16 == -1.0) && (!NAN(fVar16))) && (fVar1 == -1.0)) &&
      ((!NAN(fVar1) && (*param_7 == 0.0)))) && (!NAN(*param_7))) {
    if ((*param_8 == 0.0) && (!NAN(*param_8))) {
      FUN_100ab16ee(local_3cc + 1,"_");
      local_328 = local_318;
      local_320 = 0x80;
      local_318[0] = 0;
      local_330[0] = 0;
      FUN_100ab1816(local_330,param_1 + 99);
      FUN_100ab192e(local_330,local_3cc + 1);
      local_290 = (undefined8 ****)local_280;
      local_288 = 0x80;
      local_280[0] = 0;
      local_298[0] = 0;
      FUN_100ab1816(local_298,local_330);
      FUN_100ab192e(local_298,local_3d8);
      FUN_100ab16ee(local_168,"_text_color");
      local_c8 = local_b8;
      local_c0 = 0x80;
      local_b8[0] = 0;
      local_d0 = 0.0;
      FUN_100ab1816(&local_d0,local_298);
      FUN_100ab192e(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      puVar14 = &DAT_1017138e0;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6daed;
        }
        cVar4 = FUN_100ab18fe(puVar14,&local_d0);
        lVar10 = lVar8 + 1;
        puVar14 = puVar14 + 0x4c;
        iVar5 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar5 == -1) || (cVar4 == '\0'));
      local_3cc[0] = (int)lVar10 + -1;
      if (local_3cc[0] < 0) {
LAB_100a6daed:
        bVar3 = false;
      }
      else {
        pcVar2 = *(code **)(*plVar6 + 0x180);
        local_168[0] = (float)FUN_100938d82(&DAT_1017138e0,local_3cc);
        (*pcVar2)(plVar6);
        bVar3 = true;
      }
      FUN_100ab16ee(local_200,"_highlight_text_color");
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0.0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_298);
      FUN_100ab192e(local_168,local_200);
      FUN_100ab1816(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      puVar14 = &DAT_1017138e0;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6dc06;
        }
        cVar4 = FUN_100ab18fe(puVar14,&local_d0);
        lVar10 = lVar8 + 1;
        puVar14 = puVar14 + 0x4c;
        iVar5 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar5 == -1) || (cVar4 == '\0'));
      local_3cc[0] = (int)lVar10 + -1;
      if (-1 < local_3cc[0]) {
        pcVar2 = *(code **)(*plVar6 + 0x188);
        local_168[0] = (float)FUN_100938d82(&DAT_1017138e0,local_3cc);
        (*pcVar2)(plVar6);
        bVar3 = true;
      }
LAB_100a6dc06:
      local_3e0 = 0;
      FUN_100ab16ee(local_200,"_position_x");
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0.0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_298);
      FUN_100ab192e(local_168,local_200);
      FUN_100ab1816(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      iVar5 = DAT_1018438e0;
      plVar15 = (long *)&DAT_101713850;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6dd22;
        }
        uVar7 = FUN_100ab18fe(plVar15 + 0x12,&local_d0);
        lVar10 = lVar8 + 1;
        plVar15 = plVar15 + 0x26;
        iVar9 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar9 == -1) || ((char)uVar7 == '\0'));
      local_3cc[0] = iVar9;
      if (iVar9 < 0) {
LAB_100a6dd22:
        local_3d8 = local_3d8 & 0xffffffff00000000;
      }
      else {
        fVar16 = 0.0;
        if (iVar9 < iVar5) {
          plVar12 = (long *)*plVar15;
          if ((long *)*plVar15 == (long *)0x0) {
            plVar12 = plVar15;
          }
          dVar17 = _atof((char *)plVar12);
          fVar16 = (float)dVar17;
          uVar7 = extraout_RAX;
        }
        local_3e0 = CONCAT44(local_3e0._4_4_,fVar16);
        local_3d8 = CONCAT44(local_3d8._4_4_,(int)CONCAT71((int7)((ulong)uVar7 >> 8),1));
      }
      FUN_100ab16ee(local_200,"_position_y");
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0.0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_298);
      FUN_100ab192e(local_168,local_200);
      FUN_100ab1816(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      iVar5 = DAT_1018438e0;
      plVar15 = (long *)&DAT_101713850;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6de39;
        }
        cVar4 = FUN_100ab18fe(plVar15 + 0x12,&local_d0);
        lVar10 = lVar8 + 1;
        plVar15 = plVar15 + 0x26;
        iVar9 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar9 == -1) || (cVar4 == '\0'));
      local_3cc[0] = iVar9;
      if (iVar9 < 0) {
LAB_100a6de39:
        if ((char)local_3d8 != '\0') goto LAB_100a6de46;
      }
      else {
        fVar16 = 0.0;
        if (iVar9 < iVar5) {
          plVar12 = (long *)*plVar15;
          if ((long *)*plVar15 == (long *)0x0) {
            plVar12 = plVar15;
          }
          dVar17 = _atof((char *)plVar12);
          fVar16 = (float)dVar17;
        }
        local_3e0 = CONCAT44(fVar16,(undefined4)local_3e0);
LAB_100a6de46:
        *(undefined8 *)((long)plVar6 + 0x1ac) = local_3e0;
        plVar15 = (long *)plVar6[0x5d];
        if (plVar15 == (long *)0x0) {
          *(undefined8 *)((long)plVar6 + 0x1a4) = local_3e0;
        }
        else {
          (**(code **)(*plVar15 + 0xe0))(plVar15,plVar6);
        }
        bVar3 = true;
        (**(code **)(*plVar6 + 0xe8))(plVar6);
      }
      local_3e0 = 0;
      FUN_100ab16ee(local_200,"_size_x");
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0.0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_298);
      FUN_100ab192e(local_168,local_200);
      FUN_100ab1816(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      iVar5 = DAT_1018438e0;
      plVar15 = (long *)&DAT_101713850;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6e038;
        }
        uVar7 = FUN_100ab18fe(plVar15 + 0x12,&local_d0);
        lVar10 = lVar8 + 1;
        plVar15 = plVar15 + 0x26;
        iVar9 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar9 == -1) || ((char)uVar7 == '\0'));
      local_3cc[0] = iVar9;
      if (iVar9 < 0) {
LAB_100a6e038:
        local_3d8 = local_3d8 & 0xffffffff00000000;
      }
      else {
        fVar16 = 0.0;
        if (iVar9 < iVar5) {
          plVar12 = (long *)*plVar15;
          if ((long *)*plVar15 == (long *)0x0) {
            plVar12 = plVar15;
          }
          dVar17 = _atof((char *)plVar12);
          fVar16 = (float)dVar17;
          uVar7 = extraout_RAX_00;
        }
        local_3e0 = CONCAT44(local_3e0._4_4_,fVar16);
        local_3d8 = CONCAT44(local_3d8._4_4_,(int)CONCAT71((int7)((ulong)uVar7 >> 8),1));
      }
      FUN_100ab16ee(local_200,"_size_y");
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0.0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_298);
      FUN_100ab192e(local_168,local_200);
      FUN_100ab1816(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      iVar5 = DAT_1018438e0;
      plVar15 = (long *)&DAT_101713850;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6e14b;
        }
        cVar4 = FUN_100ab18fe(plVar15 + 0x12,&local_d0);
        lVar10 = lVar8 + 1;
        plVar15 = plVar15 + 0x26;
        iVar9 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar9 == -1) || (cVar4 == '\0'));
      local_3cc[0] = iVar9;
      if (iVar9 < 0) {
LAB_100a6e14b:
        if ((char)local_3d8 != '\0') goto LAB_100a6e154;
      }
      else {
        fVar16 = 0.0;
        if (iVar9 < iVar5) {
          plVar12 = (long *)*plVar15;
          if ((long *)*plVar15 == (long *)0x0) {
            plVar12 = plVar15;
          }
          dVar17 = _atof((char *)plVar12);
          fVar16 = (float)dVar17;
        }
        local_3e0 = CONCAT44(fVar16,(undefined4)local_3e0);
LAB_100a6e154:
        bVar3 = true;
        (**(code **)(*plVar6 + 0xf0))(plVar6,&local_3e0);
      }
      local_3e0 = 0;
      FUN_100ab16ee(local_200,"_text_size_x");
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0.0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_298);
      FUN_100ab192e(local_168,local_200);
      FUN_100ab1816(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      iVar5 = DAT_1018438e0;
      plVar15 = (long *)&DAT_101713850;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6e28c;
        }
        uVar7 = FUN_100ab18fe(plVar15 + 0x12,&local_d0);
        lVar10 = lVar8 + 1;
        plVar15 = plVar15 + 0x26;
        iVar9 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar9 == -1) || ((char)uVar7 == '\0'));
      local_3cc[0] = iVar9;
      if (iVar9 < 0) {
LAB_100a6e28c:
        local_3d8 = local_3d8 & 0xffffffff00000000;
      }
      else {
        fVar16 = 0.0;
        if (iVar9 < iVar5) {
          plVar12 = (long *)*plVar15;
          if ((long *)*plVar15 == (long *)0x0) {
            plVar12 = plVar15;
          }
          dVar17 = _atof((char *)plVar12);
          fVar16 = (float)dVar17;
          uVar7 = extraout_RAX_01;
        }
        local_3e0 = CONCAT44(local_3e0._4_4_,fVar16);
        local_3d8 = CONCAT44(local_3d8._4_4_,(int)CONCAT71((int7)((ulong)uVar7 >> 8),1));
      }
      FUN_100ab16ee(local_200,"_text_size_y");
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0.0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_298);
      FUN_100ab192e(local_168,local_200);
      FUN_100ab1816(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      iVar5 = DAT_1018438e0;
      plVar15 = (long *)&DAT_101713850;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6e39f;
        }
        cVar4 = FUN_100ab18fe(plVar15 + 0x12,&local_d0);
        lVar10 = lVar8 + 1;
        plVar15 = plVar15 + 0x26;
        iVar9 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar9 == -1) || (cVar4 == '\0'));
      local_3cc[0] = iVar9;
      if (iVar9 < 0) {
LAB_100a6e39f:
        if ((char)local_3d8 != '\0') goto LAB_100a6e3a8;
      }
      else {
        fVar16 = 0.0;
        if (iVar9 < iVar5) {
          plVar12 = (long *)*plVar15;
          if ((long *)*plVar15 == (long *)0x0) {
            plVar12 = plVar15;
          }
          dVar17 = _atof((char *)plVar12);
          fVar16 = (float)dVar17;
        }
        local_3e0 = CONCAT44(fVar16,(undefined4)local_3e0);
LAB_100a6e3a8:
        bVar3 = true;
        (**(code **)(*plVar6 + 0x100))(plVar6,&local_3e0);
      }
      local_3e0 = 0;
      FUN_100ab16ee(local_200,"_text_position_x");
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0.0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_298);
      FUN_100ab192e(local_168,local_200);
      FUN_100ab1816(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      iVar5 = DAT_1018438e0;
      plVar15 = (long *)&DAT_101713850;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6e4e0;
        }
        uVar7 = FUN_100ab18fe(plVar15 + 0x12,&local_d0);
        lVar10 = lVar8 + 1;
        plVar15 = plVar15 + 0x26;
        iVar9 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar9 == -1) || ((char)uVar7 == '\0'));
      local_3cc[0] = iVar9;
      if (iVar9 < 0) {
LAB_100a6e4e0:
        local_3d8 = local_3d8 & 0xffffffff00000000;
      }
      else {
        fVar16 = 0.0;
        if (iVar9 < iVar5) {
          plVar12 = (long *)*plVar15;
          if ((long *)*plVar15 == (long *)0x0) {
            plVar12 = plVar15;
          }
          dVar17 = _atof((char *)plVar12);
          fVar16 = (float)dVar17;
          uVar7 = extraout_RAX_02;
        }
        local_3e0 = CONCAT44(local_3e0._4_4_,fVar16);
        local_3d8 = CONCAT44(local_3d8._4_4_,(int)CONCAT71((int7)((ulong)uVar7 >> 8),1));
      }
      FUN_100ab16ee(local_200,"_text_position_y");
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0.0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_298);
      FUN_100ab192e(local_168,local_200);
      FUN_100ab1816(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      iVar5 = DAT_1018438e0;
      plVar15 = (long *)&DAT_101713850;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6e5f3;
        }
        cVar4 = FUN_100ab18fe(plVar15 + 0x12,&local_d0);
        lVar10 = lVar8 + 1;
        plVar15 = plVar15 + 0x26;
        iVar9 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar9 == -1) || (cVar4 == '\0'));
      local_3cc[0] = iVar9;
      if (iVar9 < 0) {
LAB_100a6e5f3:
        if ((char)local_3d8 != '\0') goto LAB_100a6e5fc;
      }
      else {
        fVar16 = 0.0;
        if (iVar9 < iVar5) {
          plVar12 = (long *)*plVar15;
          if ((long *)*plVar15 == (long *)0x0) {
            plVar12 = plVar15;
          }
          dVar17 = _atof((char *)plVar12);
          fVar16 = (float)dVar17;
        }
        local_3e0 = CONCAT44(fVar16,(undefined4)local_3e0);
LAB_100a6e5fc:
        bVar3 = true;
        (**(code **)(*plVar6 + 0x108))(plVar6,&local_3e0);
      }
      FUN_100ab16ee(local_200,"_text_flags");
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0.0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_298);
      FUN_100ab192e(local_168,local_200);
      FUN_100ab1816(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      puVar14 = &DAT_1017138e0;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6e72a;
        }
        cVar4 = FUN_100ab18fe(puVar14,&local_d0);
        lVar10 = lVar8 + 1;
        puVar14 = puVar14 + 0x4c;
        iVar5 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar5 == -1) || (cVar4 == '\0'));
      local_3cc[0] = (int)lVar10 + -1;
      if (-1 < local_3cc[0]) {
        pcVar2 = *(code **)(*plVar6 + 0x110);
        local_168[0] = (float)FUN_100938d82(&DAT_1017138e0,local_3cc);
        (*pcVar2)(plVar6);
        bVar3 = true;
      }
LAB_100a6e72a:
      FUN_100ab16ee(local_200,"_width");
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0.0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_298);
      FUN_100ab192e(local_168,local_200);
      FUN_100ab1816(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      puVar14 = &DAT_1017138e0;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6e890;
        }
        cVar4 = FUN_100ab18fe(puVar14,&local_d0);
        lVar10 = lVar8 + 1;
        puVar14 = puVar14 + 0x4c;
        iVar5 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar5 == -1) || (cVar4 == '\0'));
      local_3cc[0] = (int)lVar10 + -1;
      if (-1 < local_3cc[0]) {
        iVar5 = (**(code **)(*plVar6 + 0x1d8))(plVar6);
        if (iVar5 == 7) {
          bVar3 = true;
          pcVar2 = *(code **)(*plVar6 + 0x1e0);
          fVar16 = 0.0;
          if ((-1 < (long)local_3cc[0]) && (local_3cc[0] < DAT_1018438e0)) {
            plVar15 = (long *)(&DAT_101713980)[(long)local_3cc[0] * 0x26];
            if (plVar15 == (long *)0x0) {
              plVar15 = &DAT_101713980 + (long)local_3cc[0] * 0x26;
            }
            dVar17 = _atof((char *)plVar15);
            fVar16 = (float)dVar17;
          }
          local_168[0] = fVar16;
          (*pcVar2)(plVar6);
        }
        else {
          bVar3 = true;
        }
      }
LAB_100a6e890:
      FUN_100ab16ee(local_200,"_frame_thickness");
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0.0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_298);
      FUN_100ab192e(local_168,local_200);
      FUN_100ab1816(&local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      puVar14 = &DAT_1017138e0;
      lVar13 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar13 <= lVar8) {
          local_3cc[0] = -1;
          goto LAB_100a6e9d3;
        }
        cVar4 = FUN_100ab18fe(puVar14,&local_d0);
        lVar10 = lVar8 + 1;
        puVar14 = puVar14 + 0x4c;
        iVar5 = (int)lVar8;
        lVar8 = lVar10;
      } while ((iVar5 == -1) || (cVar4 == '\0'));
      local_3cc[0] = (int)lVar10 + -1;
      if (local_3cc[0] < 0) {
LAB_100a6e9d3:
        if (!bVar3) {
          lVar8 = FUN_100938dde(&DAT_10384ba20);
          if (lVar8 != 0) {
            lVar8 = FUN_100938dde(&DAT_10384ba20);
            if (*(long *)(lVar8 + 0x168) != 0) {
              ppppuVar11 = &local_290;
              if (local_290 != (undefined8 ****)0x0) {
                ppppuVar11 = local_290;
              }
              FUN_100a670f3("Could not find any definition for GUI widget \"%s\" in game_variables.txt"
                            ,ppppuVar11);
            }
          }
        }
      }
      else {
        iVar5 = (**(code **)(*plVar6 + 0x1d8))(plVar6);
        if (iVar5 == 0xd) {
          fVar16 = 0.0;
          if ((-1 < (long)local_3cc[0]) && (local_3cc[0] < DAT_1018438e0)) {
            plVar15 = (long *)(&DAT_101713980)[(long)local_3cc[0] * 0x26];
            if (plVar15 == (long *)0x0) {
              plVar15 = &DAT_101713980 + (long)local_3cc[0] * 0x26;
            }
            dVar17 = _atof((char *)plVar15);
            fVar16 = (float)dVar17;
          }
          *(float *)((long)plVar6 + 0x1794) = fVar16;
        }
      }
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      if (local_290 != (undefined8 ****)local_280) {
        _free(local_290);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      goto LAB_100a6ea83;
    }
  }
  *(ulong *)((long)plVar6 + 0x1ac) = CONCAT44(fVar1,fVar16);
  plVar15 = (long *)plVar6[0x5d];
  if (plVar15 == (long *)0x0) {
    *(ulong *)((long)plVar6 + 0x1a4) = CONCAT44(fVar1,fVar16);
  }
  else {
    (**(code **)(*plVar15 + 0xe0))(plVar15,plVar6);
  }
  (**(code **)(*plVar6 + 0xe8))(plVar6);
  local_d0 = (float)(*param_9 | 0x4000);
  (**(code **)(*plVar6 + 0x110))(plVar6,&local_d0);
  local_d0 = *param_8;
  local_cc = local_d0;
  (**(code **)(*plVar6 + 0x100))(plVar6,&local_d0);
  local_d0 = *param_7;
  local_cc = 0.0;
  (**(code **)(*plVar6 + 0xf0))(plVar6,&local_d0);
LAB_100a6ea83:
  local_168[0]._0_1_ = 1;
  local_d0 = *(float *)((long)plVar6 + 0x1b4) + 0.002;
  plVar15 = plVar6 + 0x5a;
  lVar8 = FUN_100a1efbc(plVar6,local_168,&local_d0,plVar15);
  plVar6[0x7b] = lVar8;
  local_168[0] = (float)((uint)local_168[0]._1_3_ << 8);
  local_d0 = *(float *)((long)plVar6 + 0x1b4) + 0.002;
  lVar8 = FUN_100a1efbc(plVar6,local_168,&local_d0,plVar15);
  plVar6[0x7c] = lVar8;
  FUN_100ab16ee(&local_d0,"");
  FUN_100ab16ee(local_168,"0");
  local_200[0] = 0;
  local_3cc[1] = 0;
  local_3e0 = CONCAT44(local_3e0._4_4_,*(undefined4 *)((long)plVar6 + 0x2dc));
  lVar8 = FUN_1009566bf(plVar6,&local_d0,local_168,local_200,local_3cc + 1,(long)plVar6 + 0x1b4,
                        plVar15,&local_3e0);
  plVar6[0x7a] = lVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar8 = plVar6[0x7a];
  *(undefined1 *)(lVar8 + 0x330) = 1;
  *(undefined4 *)(lVar8 + 0x2fc) = *(undefined4 *)((long)plVar6 + 0x2fc);
  *(int *)(lVar8 + 0x300) = (int)plVar6[0x60];
  local_d0 = *param_8 * 0.6 + *param_7 + 0.002;
  local_cc = *param_8 * 1.3;
  (**(code **)(*plVar6 + 0xf0))(plVar6);
  (**(code **)(*param_1 + 0x1e8))(param_1,plVar6);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar6;
}

