// rglPhysicsManager::get_body_shape(rglBody_part*, rglMatrix_frame const&)  Windows 0x428780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00428780(int *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  float fVar10;
  int *piVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  float *local_c8;
  float *local_c4;
  undefined4 *local_c0;
  undefined4 *local_bc;
  float local_b8;
  undefined4 *local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined1 local_9c [4];
  int local_98;
  int *local_94;
  int local_90;
  undefined4 *local_8c;
  int local_84;
  float *local_80;
  int local_7c;
  undefined1 local_78 [4];
  float *local_74;
  int local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  undefined4 *local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 *local_50;
  float local_4c;
  float local_48;
  undefined1 local_40 [4];
  float *local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  float local_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  iVar14 = 0;
  local_3c = (float *)0x0;
  local_38 = 0;
  local_34 = 0;
  FUN_00428320(local_40,param_1);
  fVar10 = (float)(local_38 - (int)local_3c >> 2);
  local_a4 = fVar10;
  if (fVar10 == 1.4013e-45) {
    puVar8 = (undefined4 *)*local_3c;
    goto LAB_00428fdd;
  }
  piVar11 = (int *)0x0;
  local_84 = 0;
  local_80 = (float *)0x0;
  local_7c = 0;
  local_ac = (undefined4 *)0x0;
  local_8c = (undefined4 *)0x0;
  local_74 = (float *)0x0;
  local_70 = 0;
  local_6c = 0;
  local_98 = 0;
  local_94 = (int *)0x0;
  local_90 = 0;
  local_a8 = 0.0;
  if (0 < (int)fVar10) {
    do {
      local_c8 = local_3c + (int)local_a8;
      fVar1 = *local_c8;
      if (*(int *)((int)fVar1 + 0xc) == 3) {
        local_c8 = (float *)(iVar14 - (int)local_74 >> 4);
        if (local_98 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = local_90 - local_98 >> 2;
        }
        if ((uint)((int)piVar11 - local_98 >> 2) < uVar5) {
          *piVar11 = (int)local_c8;
          local_94 = piVar11 + 1;
        }
        else {
          FUN_00438900(piVar11,1,&local_c8);
        }
        piVar11 = local_94;
        local_c0 = *(undefined4 **)((int)fVar1 + 0x20);
        local_bc = *(undefined4 **)((int)fVar1 + 0x24);
        local_b8 = *(float *)((int)fVar1 + 0x28);
        local_50 = local_c0;
        local_4c = (float)local_bc;
        local_48 = local_b8;
        FUN_0042ab90(&local_50);
        local_c8 = (float *)(local_70 - (int)local_74 >> 4);
        if (local_98 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = local_90 - local_98 >> 2;
        }
        if ((uint)((int)piVar11 - local_98 >> 2) < uVar5) {
          *piVar11 = (int)local_c8;
          local_94 = piVar11 + 1;
        }
        else {
          FUN_00438900(piVar11,1,&local_c8);
        }
        piVar11 = local_94;
        iVar14 = local_98;
        local_c0 = *(undefined4 **)((int)fVar1 + 0x30);
        local_bc = *(undefined4 **)((int)fVar1 + 0x34);
        local_b8 = *(float *)((int)fVar1 + 0x38);
        local_60 = local_c0;
        local_5c = (float)local_bc;
        local_58 = local_b8;
        FUN_0042ab90(&local_60);
        local_c8 = (float *)(local_70 - (int)local_74 >> 4);
        if (iVar14 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = local_90 - iVar14 >> 2;
        }
        if ((uint)((int)piVar11 - iVar14 >> 2) < uVar5) {
          *piVar11 = (int)local_c8;
          local_94 = piVar11 + 1;
        }
        else {
          FUN_00438900(piVar11,1,&local_c8);
        }
        piVar11 = local_94;
        local_c0 = *(undefined4 **)((int)fVar1 + 0x40);
        local_bc = *(undefined4 **)((int)fVar1 + 0x44);
        local_b8 = *(float *)((int)fVar1 + 0x48);
        local_30 = local_c0;
        local_2c = local_bc;
        local_28 = local_b8;
        FUN_0042ab90(&local_30);
        FUN_00644830();
        iVar14 = local_70;
LAB_00428a51:
        fVar10 = local_a4;
      }
      else {
        if (local_84 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = local_7c - local_84 >> 2;
        }
        if (uVar5 <= (uint)((int)local_80 - local_84 >> 2)) {
          FUN_00438900(local_80,1,local_c8);
          goto LAB_00428a51;
        }
        *local_80 = *local_c8;
        local_80 = local_80 + 1;
      }
      local_a8 = (float)((int)local_a8 + 1);
    } while ((int)local_a8 < (int)fVar10);
  }
  iVar14 = iVar14 - (int)local_74 >> 4;
  if (iVar14 == 0) {
LAB_00428f02:
    pcVar12 = TlsGetValue_exref;
  }
  else {
    bVar3 = true;
    local_60 = (undefined4 *)0x3f800000;
    local_5c = 1.0;
    local_58 = 1.0;
    local_54 = 0;
    if (iVar14 != 0x24) {
LAB_00428ed9:
      local_ac = (undefined4 *)FUN_00427340(local_78,local_9c,(byte)((uint)param_1[2] >> 0x13) & 1);
      goto LAB_00428f02;
    }
    iVar14 = param_1[0x12];
    if (iVar14 != 6) {
      if (iVar14 == 7) goto LAB_00428ed9;
      bVar3 = false;
    }
    if ((iVar14 == 7) || (!bVar3)) goto LAB_00428ed9;
    iVar14 = 0;
    do {
      if (!bVar3) goto LAB_00428ed9;
      piVar11 = (int *)param_1[0x11];
      iVar9 = *(int *)((int)piVar11 + iVar14);
      iVar13 = 0;
      do {
        if (!bVar3) break;
        iVar2 = *piVar11;
        fVar10 = ABS(*(float *)(iVar9 + 0xcc) * *(float *)(iVar2 + 0xcc) +
                     *(float *)(iVar9 + 0xc4) * *(float *)(iVar2 + 0xc4) +
                     *(float *)(iVar9 + 200) * *(float *)(iVar2 + 200));
        local_c8 = (float *)(fVar10 - 1.0);
        if (((float)local_c8 <= -0.01) || (0.01 <= (float)local_c8)) {
          local_c8 = (float *)(fVar10 - 0.0);
          if ((float)local_c8 <= -0.01) {
            bVar3 = false;
          }
          else if (0.01 <= (float)local_c8) {
            bVar3 = false;
          }
        }
        iVar13 = iVar13 + 1;
        piVar11 = piVar11 + 1;
      } while (iVar13 < 6);
      iVar14 = iVar14 + 4;
    } while (iVar14 < 0x18);
    if (!bVar3) goto LAB_00428ed9;
    local_64 = 0.0;
    local_a4 = 0.0;
    pfVar6 = local_74 + 2;
    local_c8 = (float *)0x0;
    local_a8 = 0.0;
    iVar14 = 0x24;
    local_ac = (undefined4 *)0x0;
    local_68 = 0.0;
    pfVar7 = pfVar6;
    do {
      local_c4 = (float *)ABS(*pfVar6 - *pfVar7);
      local_a0 = ABS(ABS(*local_74 - pfVar7[-2]));
      if (local_a8 < local_a0) {
        local_a8 = ABS(local_64);
        local_a0 = local_a8;
        local_64 = ABS(*local_74 - pfVar7[-2]);
      }
      if ((float)local_ac < ABS(ABS(local_74[1] - pfVar7[-1]))) {
        local_ac = (undefined4 *)ABS(local_a4);
        local_a4 = ABS(local_74[1] - pfVar7[-1]);
      }
      if (local_68 < ABS((float)local_c4)) {
        local_68 = ABS((float)local_c8);
        local_c8 = local_c4;
      }
      pfVar7 = pfVar7 + 4;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    local_60 = (undefined4 *)(local_a8 * 0.5);
    local_5c = (float)local_ac * 0.5;
    local_58 = local_68 * 0.5;
    local_54 = 0;
    local_c0 = (undefined4 *)(local_64 * 0.5 + *local_74);
    local_bc = (undefined4 *)(local_a4 * 0.5 + local_74[1]);
    local_b8 = (float)local_c8 * 0.5 + *pfVar6;
    pfVar6 = (float *)(**(code **)(*param_1 + 0x28))();
    pfVar7 = (float *)(**(code **)(*param_1 + 0x2c))();
    local_50 = (undefined4 *)(*pfVar7 + *pfVar6);
    local_4c = pfVar6[1] + pfVar7[1];
    local_48 = pfVar6[2] + pfVar7[2];
    fStack_20 = (float)local_50 * 0.5;
    fStack_1c = local_4c * 0.5;
    fStack_18 = local_48 * 0.5;
    local_30 = (undefined4 *)
               ((float)local_c0 * *param_2 + (float)local_bc * param_2[4] + local_b8 * param_2[8] +
               param_2[0xc]);
    local_2c = (undefined4 *)
               (param_2[9] * local_b8 + param_2[1] * (float)local_c0 + param_2[5] * (float)local_bc
               + param_2[0xd]);
    local_28 = (float)local_c0 * param_2[2] + param_2[6] * (float)local_bc + param_2[10] * local_b8
               + param_2[0xe];
    cVar4 = FUN_00429ba0(&local_30);
    pcVar12 = TlsGetValue_exref;
    if (cVar4 == '\0') goto LAB_00428ed9;
    TlsGetValue(DAT_02dad240);
    iVar14 = FUN_00645ab0(0x30,0x28);
    *(undefined2 *)(iVar14 + 4) = 0x30;
    iVar14 = FUN_0066e4c0(&local_60,_DAT_008670d8);
    TlsGetValue(DAT_02dad240);
    puVar8 = (undefined4 *)FUN_00645ab0(0x30,0x28);
    *(undefined2 *)(puVar8 + 1) = 0x30;
    FUN_00666ae0(0xb,*(undefined4 *)(iVar14 + 0x10),iVar14,1);
    *puVar8 = hkpConvexTranslateShape::vftable;
    puVar8[8] = local_c0;
    puVar8[9] = local_bc;
    puVar8[10] = local_b8;
    puVar8[0xb] = 0;
    puVar8[7] = 0;
    local_ac = puVar8;
  }
  iVar14 = (int)local_80 - local_84 >> 2;
  if (iVar14 != 0) {
    (*pcVar12)(DAT_02dad240);
    iVar9 = FUN_00645ab0(0x70,0x28);
    *(undefined2 *)(iVar9 + 4) = 0x70;
    local_8c = (undefined4 *)FUN_0066ddf0(local_84,iVar14,1);
  }
  if (local_ac == (undefined4 *)0x0) {
    puVar8 = local_8c;
  }
  else {
    puVar8 = local_ac;
    if (local_8c != (undefined4 *)0x0) {
      local_c0 = local_ac;
      local_bc = local_8c;
      (*pcVar12)(DAT_02dad240);
      iVar14 = FUN_00645ab0(0x70,0x28);
      *(undefined2 *)(iVar14 + 4) = 0x70;
      puVar8 = (undefined4 *)FUN_0066ddf0(&local_c0,2,1);
      FUN_00644830();
      FUN_00644830();
    }
  }
  if (local_98 != 0) {
    FUN_00624159(local_98);
  }
  if (local_74 != (float *)0x0) {
    FUN_00624159(local_74);
  }
  if (local_84 != 0) {
    FUN_00624159(local_84);
  }
LAB_00428fdd:
  if (local_3c != (float *)0x0) {
    FUN_00624159(local_3c);
  }
  return puVar8;
}

