// FUN_100933e0a  macOS 0x100933e0a

void FUN_100933e0a(long *param_1,long param_2,undefined8 param_3,ulong param_4)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined7 uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  undefined4 *puVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  double dVar17;
  undefined8 local_210;
  undefined4 local_208;
  int local_204;
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  float local_168 [2];
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(local_168,"_text_color");
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  FUN_100ab1816(local_d0,param_2);
  FUN_100ab192e(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  puVar13 = &DAT_1017138e0;
  lVar14 = (long)DAT_1018438e0;
  uVar9 = 0;
  do {
    if (lVar14 <= (long)uVar9) {
      local_204 = -1;
      goto LAB_100933f29;
    }
    cVar3 = FUN_100ab18fe(puVar13,local_d0);
    param_4 = uVar9 & 0xffffffff;
    uVar8 = uVar9 + 1;
    puVar13 = puVar13 + 0x4c;
    iVar4 = (int)uVar9;
    uVar9 = uVar8;
  } while ((iVar4 == -1) || (cVar3 == '\0'));
  local_204 = (int)uVar8 + -1;
  if (local_204 < 0) {
LAB_100933f29:
    local_208 = 0;
  }
  else {
    pcVar1 = *(code **)(*param_1 + 0x180);
    local_168[0] = (float)FUN_100938d82(&DAT_1017138e0,&local_204);
    uVar5 = (*pcVar1)(param_1);
    local_208 = (undefined4)CONCAT71((int7)((ulong)uVar5 >> 8),1);
  }
  FUN_100ab16ee(local_200,"_highlight_text_color");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0.0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  puVar13 = &DAT_1017138e0;
  lVar14 = (long)DAT_1018438e0;
  uVar9 = 0;
  do {
    if (lVar14 <= (long)uVar9) {
      local_204 = -1;
      goto LAB_100934045;
    }
    cVar3 = FUN_100ab18fe(puVar13,local_d0);
    param_4 = uVar9 & 0xffffffff;
    uVar8 = uVar9 + 1;
    puVar13 = puVar13 + 0x4c;
    iVar4 = (int)uVar9;
    uVar9 = uVar8;
  } while ((iVar4 == -1) || (cVar3 == '\0'));
  local_204 = (int)uVar8 + -1;
  if (-1 < local_204) {
    pcVar1 = *(code **)(*param_1 + 0x188);
    local_168[0] = (float)FUN_100938d82(&DAT_1017138e0,&local_204);
    uVar5 = (*pcVar1)(param_1);
    local_208 = (undefined4)CONCAT71((int7)((ulong)uVar5 >> 8),1);
  }
LAB_100934045:
  local_210 = 0;
  FUN_100ab16ee(local_200,"_position_x");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0.0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  iVar4 = DAT_1018438e0;
  plVar12 = (long *)&DAT_101713850;
  lVar14 = (long)DAT_1018438e0;
  uVar9 = 0;
  do {
    if (lVar14 <= (long)uVar9) {
      local_204 = -1;
      goto LAB_100934159;
    }
    cVar3 = FUN_100ab18fe(plVar12 + 0x12,local_d0);
    param_4 = uVar9 & 0xffffffff;
    uVar8 = uVar9 + 1;
    plVar12 = plVar12 + 0x26;
    iVar7 = (int)uVar9;
    uVar9 = uVar8;
  } while ((iVar7 == -1) || (cVar3 == '\0'));
  local_204 = iVar7;
  if (iVar7 < 0) {
LAB_100934159:
    bVar2 = false;
  }
  else {
    fVar16 = 0.0;
    if (iVar7 < iVar4) {
      plVar11 = (long *)*plVar12;
      if ((long *)*plVar12 == (long *)0x0) {
        plVar11 = plVar12;
      }
      dVar17 = _atof((char *)plVar11);
      fVar16 = (float)dVar17;
    }
    local_210 = CONCAT44(local_210._4_4_,fVar16);
    bVar2 = true;
  }
  FUN_100ab16ee(local_200,"_position_y");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0.0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  iVar4 = DAT_1018438e0;
  plVar12 = (long *)&DAT_101713850;
  lVar14 = (long)DAT_1018438e0;
  uVar9 = 0;
  do {
    if (lVar14 <= (long)uVar9) {
      local_204 = -1;
      goto LAB_100934279;
    }
    cVar3 = FUN_100ab18fe(plVar12 + 0x12,local_d0);
    param_4 = uVar9 & 0xffffffff;
    uVar8 = uVar9 + 1;
    plVar12 = plVar12 + 0x26;
    iVar7 = (int)uVar9;
    uVar9 = uVar8;
  } while ((iVar7 == -1) || (cVar3 == '\0'));
  local_204 = iVar7;
  if (iVar7 < 0) {
LAB_100934279:
    if (bVar2) goto LAB_10093428c;
  }
  else {
    fVar16 = 0.0;
    if (iVar7 < iVar4) {
      plVar11 = (long *)*plVar12;
      if ((long *)*plVar12 == (long *)0x0) {
        plVar11 = plVar12;
      }
      dVar17 = _atof((char *)plVar11);
      fVar16 = (float)dVar17;
    }
    local_210 = CONCAT44(fVar16,(undefined4)local_210);
LAB_10093428c:
    *(undefined8 *)((long)param_1 + 0x1ac) = local_210;
    plVar12 = (long *)param_1[0x5d];
    if (plVar12 == (long *)0x0) {
      *(undefined8 *)((long)param_1 + 0x1a4) = local_210;
    }
    else {
      (**(code **)(*plVar12 + 0xe0))(plVar12,param_1);
    }
    param_4 = CONCAT71((int7)(param_4 >> 8),1);
    local_208 = (undefined4)param_4;
    (**(code **)(*param_1 + 0xe8))(param_1);
  }
  local_210 = 0;
  FUN_100ab16ee(local_200,"_size_x");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0.0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  iVar4 = DAT_1018438e0;
  plVar12 = (long *)&DAT_101713850;
  lVar14 = (long)DAT_1018438e0;
  uVar9 = 0;
  do {
    if (lVar14 <= (long)uVar9) {
      local_204 = -1;
      goto LAB_1009343e3;
    }
    cVar3 = FUN_100ab18fe(plVar12 + 0x12,local_d0);
    param_4 = uVar9 & 0xffffffff;
    uVar8 = uVar9 + 1;
    plVar12 = plVar12 + 0x26;
    iVar7 = (int)uVar9;
    uVar9 = uVar8;
  } while ((iVar7 == -1) || (cVar3 == '\0'));
  local_204 = iVar7;
  if (iVar7 < 0) {
LAB_1009343e3:
    bVar2 = false;
  }
  else {
    fVar16 = 0.0;
    if (iVar7 < iVar4) {
      plVar11 = (long *)*plVar12;
      if ((long *)*plVar12 == (long *)0x0) {
        plVar11 = plVar12;
      }
      dVar17 = _atof((char *)plVar11);
      fVar16 = (float)dVar17;
    }
    local_210 = CONCAT44(local_210._4_4_,fVar16);
    bVar2 = true;
  }
  FUN_100ab16ee(local_200,"_size_y");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0.0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  iVar4 = DAT_1018438e0;
  plVar12 = (long *)&DAT_101713850;
  lVar14 = (long)DAT_1018438e0;
  uVar9 = 0;
  do {
    if (lVar14 <= (long)uVar9) {
      local_204 = -1;
      goto LAB_1009344f9;
    }
    cVar3 = FUN_100ab18fe(plVar12 + 0x12,local_d0);
    param_4 = uVar9 & 0xffffffff;
    uVar8 = uVar9 + 1;
    plVar12 = plVar12 + 0x26;
    iVar7 = (int)uVar9;
    uVar9 = uVar8;
  } while ((iVar7 == -1) || (cVar3 == '\0'));
  local_204 = iVar7;
  if (iVar7 < 0) {
LAB_1009344f9:
    if (bVar2) goto LAB_10093450c;
  }
  else {
    fVar16 = 0.0;
    if (iVar7 < iVar4) {
      plVar11 = (long *)*plVar12;
      if ((long *)*plVar12 == (long *)0x0) {
        plVar11 = plVar12;
      }
      dVar17 = _atof((char *)plVar11);
      fVar16 = (float)dVar17;
    }
    local_210 = CONCAT44(fVar16,(undefined4)local_210);
LAB_10093450c:
    param_4 = CONCAT71((int7)(param_4 >> 8),1);
    local_208 = (undefined4)param_4;
    (**(code **)(*param_1 + 0xf0))(param_1,&local_210);
  }
  local_210 = 0;
  FUN_100ab16ee(local_200,"_text_size_x");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0.0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  iVar4 = DAT_1018438e0;
  plVar12 = (long *)&DAT_101713850;
  lVar14 = (long)DAT_1018438e0;
  uVar9 = 0;
  do {
    if (lVar14 <= (long)uVar9) {
      local_204 = -1;
      goto LAB_10093463b;
    }
    cVar3 = FUN_100ab18fe(plVar12 + 0x12,local_d0);
    param_4 = uVar9 & 0xffffffff;
    uVar8 = uVar9 + 1;
    plVar12 = plVar12 + 0x26;
    iVar7 = (int)uVar9;
    uVar9 = uVar8;
  } while ((iVar7 == -1) || (cVar3 == '\0'));
  local_204 = iVar7;
  if (iVar7 < 0) {
LAB_10093463b:
    bVar2 = false;
  }
  else {
    fVar16 = 0.0;
    if (iVar7 < iVar4) {
      plVar11 = (long *)*plVar12;
      if ((long *)*plVar12 == (long *)0x0) {
        plVar11 = plVar12;
      }
      dVar17 = _atof((char *)plVar11);
      fVar16 = (float)dVar17;
    }
    local_210 = CONCAT44(local_210._4_4_,fVar16);
    bVar2 = true;
  }
  FUN_100ab16ee(local_200,"_text_size_y");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0.0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  iVar4 = DAT_1018438e0;
  plVar12 = (long *)&DAT_101713850;
  lVar14 = (long)DAT_1018438e0;
  uVar9 = 0;
  do {
    if (lVar14 <= (long)uVar9) {
      local_204 = -1;
      goto LAB_100934751;
    }
    cVar3 = FUN_100ab18fe(plVar12 + 0x12,local_d0);
    param_4 = uVar9 & 0xffffffff;
    uVar8 = uVar9 + 1;
    plVar12 = plVar12 + 0x26;
    iVar7 = (int)uVar9;
    uVar9 = uVar8;
  } while ((iVar7 == -1) || (cVar3 == '\0'));
  local_204 = iVar7;
  if (iVar7 < 0) {
LAB_100934751:
    if (bVar2) goto LAB_100934764;
  }
  else {
    fVar16 = 0.0;
    if (iVar7 < iVar4) {
      plVar11 = (long *)*plVar12;
      if ((long *)*plVar12 == (long *)0x0) {
        plVar11 = plVar12;
      }
      dVar17 = _atof((char *)plVar11);
      fVar16 = (float)dVar17;
    }
    local_210 = CONCAT44(fVar16,(undefined4)local_210);
LAB_100934764:
    param_4 = CONCAT71((int7)(param_4 >> 8),1);
    local_208 = (undefined4)param_4;
    (**(code **)(*param_1 + 0x100))(param_1,&local_210);
  }
  local_210 = 0;
  FUN_100ab16ee(local_200,"_text_position_x");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0.0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  iVar4 = DAT_1018438e0;
  plVar12 = (long *)&DAT_101713850;
  lVar14 = (long)DAT_1018438e0;
  uVar9 = 0;
  do {
    if (lVar14 <= (long)uVar9) {
      local_204 = -1;
      goto LAB_100934893;
    }
    cVar3 = FUN_100ab18fe(plVar12 + 0x12,local_d0);
    param_4 = uVar9 & 0xffffffff;
    uVar8 = uVar9 + 1;
    plVar12 = plVar12 + 0x26;
    iVar7 = (int)uVar9;
    uVar9 = uVar8;
  } while ((iVar7 == -1) || (cVar3 == '\0'));
  local_204 = iVar7;
  if (iVar7 < 0) {
LAB_100934893:
    bVar2 = false;
  }
  else {
    fVar16 = 0.0;
    if (iVar7 < iVar4) {
      plVar11 = (long *)*plVar12;
      if ((long *)*plVar12 == (long *)0x0) {
        plVar11 = plVar12;
      }
      dVar17 = _atof((char *)plVar11);
      fVar16 = (float)dVar17;
    }
    local_210 = CONCAT44(local_210._4_4_,fVar16);
    bVar2 = true;
  }
  FUN_100ab16ee(local_200,"_text_position_y");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0.0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  iVar4 = DAT_1018438e0;
  plVar12 = (long *)&DAT_101713850;
  lVar14 = (long)DAT_1018438e0;
  uVar9 = 0;
  do {
    if (lVar14 <= (long)uVar9) {
      local_204 = -1;
      goto LAB_1009349a9;
    }
    cVar3 = FUN_100ab18fe(plVar12 + 0x12,local_d0);
    param_4 = uVar9 & 0xffffffff;
    uVar8 = uVar9 + 1;
    plVar12 = plVar12 + 0x26;
    iVar7 = (int)uVar9;
    uVar9 = uVar8;
  } while ((iVar7 == -1) || (cVar3 == '\0'));
  local_204 = iVar7;
  if (iVar7 < 0) {
LAB_1009349a9:
    if (!bVar2) goto LAB_1009349d7;
  }
  else {
    fVar16 = 0.0;
    if (iVar7 < iVar4) {
      plVar11 = (long *)*plVar12;
      if ((long *)*plVar12 == (long *)0x0) {
        plVar11 = plVar12;
      }
      dVar17 = _atof((char *)plVar11);
      fVar16 = (float)dVar17;
    }
    local_210 = CONCAT44(fVar16,(undefined4)local_210);
  }
  local_208 = (undefined4)CONCAT71((int7)(param_4 >> 8),1);
  (**(code **)(*param_1 + 0x108))(param_1,&local_210);
LAB_1009349d7:
  FUN_100ab16ee(local_200,"_text_flags");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0.0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  puVar13 = &DAT_1017138e0;
  lVar15 = (long)DAT_1018438e0;
  lVar14 = 0;
  do {
    if (lVar15 <= lVar14) {
      local_204 = -1;
      goto LAB_100934aec;
    }
    cVar3 = FUN_100ab18fe(puVar13,local_d0);
    lVar10 = lVar14 + 1;
    puVar13 = puVar13 + 0x4c;
    iVar4 = (int)lVar14;
    lVar14 = lVar10;
  } while ((iVar4 == -1) || (cVar3 == '\0'));
  local_204 = (int)lVar10 + -1;
  if (-1 < local_204) {
    pcVar1 = *(code **)(*param_1 + 0x110);
    local_168[0] = (float)FUN_100938d82(&DAT_1017138e0,&local_204);
    uVar5 = (*pcVar1)(param_1);
    local_208 = (undefined4)CONCAT71((int7)((ulong)uVar5 >> 8),1);
  }
LAB_100934aec:
  FUN_100ab16ee(local_200,"_width");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0.0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  puVar13 = &DAT_1017138e0;
  lVar15 = (long)DAT_1018438e0;
  lVar14 = 0;
  do {
    if (lVar15 <= lVar14) {
      local_204 = -1;
      goto LAB_100934c53;
    }
    cVar3 = FUN_100ab18fe(puVar13,local_d0);
    lVar10 = lVar14 + 1;
    puVar13 = puVar13 + 0x4c;
    iVar4 = (int)lVar14;
    lVar14 = lVar10;
  } while ((iVar4 == -1) || (cVar3 == '\0'));
  local_204 = (int)lVar10 + -1;
  if (-1 < local_204) {
    uVar5 = (**(code **)(*param_1 + 0x1d8))(param_1);
    uVar6 = (undefined7)((ulong)uVar5 >> 8);
    if ((int)uVar5 == 7) {
      local_208 = (undefined4)CONCAT71(uVar6,1);
      pcVar1 = *(code **)(*param_1 + 0x1e0);
      fVar16 = 0.0;
      if ((-1 < (long)local_204) && (local_204 < DAT_1018438e0)) {
        plVar12 = (long *)(&DAT_101713980)[(long)local_204 * 0x26];
        if (plVar12 == (long *)0x0) {
          plVar12 = &DAT_101713980 + (long)local_204 * 0x26;
        }
        dVar17 = _atof((char *)plVar12);
        fVar16 = (float)dVar17;
      }
      local_168[0] = fVar16;
      (*pcVar1)(param_1);
    }
    else {
      local_208 = (undefined4)CONCAT71(uVar6,1);
    }
  }
LAB_100934c53:
  FUN_100ab16ee(local_200,"_frame_thickness");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0.0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  puVar13 = &DAT_1017138e0;
  lVar15 = (long)DAT_1018438e0;
  lVar14 = 0;
  do {
    if (lVar15 <= lVar14) {
      local_204 = -1;
      goto LAB_100934d95;
    }
    cVar3 = FUN_100ab18fe(puVar13,local_d0);
    lVar10 = lVar14 + 1;
    puVar13 = puVar13 + 0x4c;
    iVar4 = (int)lVar14;
    lVar14 = lVar10;
  } while ((iVar4 == -1) || (cVar3 == '\0'));
  local_204 = (int)lVar10 + -1;
  if (local_204 < 0) {
LAB_100934d95:
    if ((char)local_208 == '\0') {
      lVar14 = FUN_100938dde(&DAT_10384ba20);
      if (lVar14 != 0) {
        lVar14 = FUN_100938dde(&DAT_10384ba20);
        if (*(long *)(lVar14 + 0x168) != 0) {
          lVar14 = param_2 + 8;
          if (*(long *)(param_2 + 8) != 0) {
            lVar14 = *(long *)(param_2 + 8);
          }
          FUN_100a670f3("Could not find any definition for GUI widget \"%s\" in game_variables.txt",
                        lVar14);
        }
      }
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x1d8))(param_1);
    if (iVar4 == 0xd) {
      fVar16 = 0.0;
      if ((-1 < (long)local_204) && (local_204 < DAT_1018438e0)) {
        plVar12 = (long *)(&DAT_101713980)[(long)local_204 * 0x26];
        if (plVar12 == (long *)0x0) {
          plVar12 = &DAT_101713980 + (long)local_204 * 0x26;
        }
        dVar17 = _atof((char *)plVar12);
        fVar16 = (float)dVar17;
      }
      *(float *)((long)param_1 + 0x1794) = fVar16;
    }
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

