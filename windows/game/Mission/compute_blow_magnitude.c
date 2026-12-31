// Mission::compute_blow_magnitude(Item const&, Missile*, float&, int&, int const&, int const&, Attack_rec&, float const&, bool const&) const  Windows 0x4eb2c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004eb2c0(int param_1,int *param_2,void *param_3,float *param_4,uint *param_5,uint *param_6,
            uint *param_7,int *param_8,undefined4 param_9,char *param_10)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  void *this;
  int *piVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  char local_2d1;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0 [4];
  undefined1 local_290 [144];
  undefined1 local_200 [512];
  
  *param_4 = 0.0;
  uVar10 = *param_7;
  local_2d0 = 0.0;
  local_2cc = 0.0;
  local_2c8 = 0.0;
  local_2ec = 0.0;
  local_2e8 = 0.0;
  local_2e4 = 0.0;
  if (-1 < (int)uVar10) {
    iVar9 = *(int *)(param_1 + 0x20);
    iVar3 = (uVar10 & 0xf) * 0x6200 + *(int *)(iVar9 + (uVar10 >> 4) * 4);
    if (*(int *)(iVar3 + 0x114) < 0) {
      local_2c0 = *(float *)(iVar3 + 700);
      local_2b8 = 0.0;
      local_2bc = *(float *)(iVar3 + 0x2c0);
      pfVar5 = (float *)FUN_00417770((void *)(iVar3 + 0x84),&local_2b0,&local_2c0);
      local_2d0 = *pfVar5;
      local_2cc = pfVar5[1];
      local_2c8 = pfVar5[2];
      local_2c4 = pfVar5[3];
    }
    else {
      uVar10 = *(uint *)(iVar3 + 0x114);
      pfVar5 = (float *)(*(int *)(iVar9 + (uVar10 >> 4) * 4) + 0x94 + (uVar10 & 0xf) * 0x6200);
      pfVar1 = (float *)(*(int *)(iVar9 + (uVar10 >> 4) * 4) + 0x2c0 + (uVar10 & 0xf) * 0x6200);
      local_2d0 = *pfVar1 * *pfVar5;
      local_2cc = pfVar5[1] * *pfVar1;
      local_2c8 = pfVar5[2] * *pfVar1;
      local_2c4 = local_2a4;
      local_2b0 = local_2d0;
      local_2ac = local_2cc;
      local_2a8 = local_2c8;
    }
  }
  uVar10 = *param_6;
  local_2d1 = '\0';
  if (-1 < (int)uVar10) {
    iVar9 = *(int *)(param_1 + 0x20);
    iVar3 = (uVar10 & 0xf) * 0x6200 + *(int *)(iVar9 + (uVar10 >> 4) * 4);
    if (*(int *)(iVar3 + 0x114) < 0) {
      local_2c0 = *(float *)(iVar3 + 700);
      local_2b8 = 0.0;
      local_2bc = *(float *)(iVar3 + 0x2c0);
      pfVar5 = (float *)FUN_00417770((void *)(iVar3 + 0x84),&local_2b0,&local_2c0);
      local_2ec = *pfVar5;
      local_2e8 = pfVar5[1];
      local_2e4 = pfVar5[2];
      local_2e0 = pfVar5[3];
    }
    else {
      uVar10 = *(uint *)(iVar3 + 0x114);
      pfVar5 = (float *)(*(int *)(iVar9 + (uVar10 >> 4) * 4) + 0x94 + (uVar10 & 0xf) * 0x6200);
      pfVar1 = (float *)(*(int *)(iVar9 + (uVar10 >> 4) * 4) + 0x2c0 + (uVar10 & 0xf) * 0x6200);
      local_2ec = *pfVar5 * *pfVar1;
      local_2e8 = pfVar5[1] * *pfVar1;
      local_2e4 = pfVar5[2] * *pfVar1;
      local_2e0 = local_2a4;
      local_2b0 = local_2ec;
      local_2ac = local_2e8;
      local_2a8 = local_2e4;
    }
    local_2d1 = FUN_004a2990();
  }
  if (param_3 == (void *)0x0) {
    iVar9 = *param_8;
    uVar10 = (uint)local_2dc >> 8;
    local_2dc = (float)((uint)local_2dc & 0xffffff00);
    *param_5 = (uint)(iVar9 == 0);
    if (*param_2 < 0) {
      uVar10 = *param_6;
      if ((int)uVar10 < 0) {
        *param_4 = 10.0;
      }
      else {
        *param_4 = ((float)*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar10 >> 4) * 4)
                                             + 0x298 + (uVar10 & 0xf) * 0x6200) * 0xfc8 + 0x270 +
                                   *(int *)(DAT_008b82a0 + 0x140f0)) * 0.3 + 2.0) *
                   (float)param_8[4];
      }
    }
    else {
      if (((*(uint *)(*param_2 * 0xc38 + 0xbdc + DAT_008b8554) & 0x200000) != 0) &&
         (local_2dc = (float)CONCAT31((int3)uVar10,1), iVar9 == 3)) {
        *param_5 = 1;
      }
      iVar3 = FUN_004e1270(*param_5);
      local_2f0 = (float)iVar3;
      *param_4 = local_2f0;
      if (local_2d1 == '\0') {
        local_2d8 = local_2f0 * (float)param_8[4];
        *param_4 = local_2d8;
        fVar11 = (float10)FUN_004a1700(param_8);
        *param_4 = (float)(((float10)0.5 + fVar11 * (float10)0.5) * (float10)local_2d8);
      }
    }
    local_2c0 = local_2d0 - local_2ec;
    local_2bc = local_2cc - local_2e8;
    local_2a4 = local_2b4;
    local_2b8 = local_2c8 - local_2e4;
    local_2b0 = local_2c0;
    local_2ac = local_2bc;
    local_2a8 = local_2b8;
    local_2f0 = FUN_0040f340(&local_2b0);
    if (((int)*param_6 < 0) || (cVar2 = FUN_004a2990(), cVar2 == '\0')) {
      if ((iVar9 == 3) && (local_2dc._0_1_ == '\0')) {
        *param_4 = *param_4 * 1.1;
      }
      local_2ec = (float)param_8[0x1c];
      local_2e8 = (float)param_8[0x1d];
      local_2e4 = (float)param_8[0x1e];
      local_2e0 = (float)param_8[0x1f];
      FUN_0040f340(&local_2ec);
      local_2c0 = 0.0;
      local_2bc = 0.0;
      local_2b8 = 1.0;
      if (*param_5 == 1) {
        local_2d0 = local_2ec;
        local_2cc = local_2e8;
        local_2c8 = local_2e4;
        local_2c4 = local_2e0;
      }
      else {
        if (iVar9 == 2) {
          pfVar5 = &local_2c0;
        }
        else {
          if (iVar9 == 1) {
            pfVar5 = (float *)FUN_0040f3c0(local_2a0,&local_2ec,&local_2c0);
            local_2d0 = -*pfVar5;
            local_2cc = -pfVar5[1];
            local_2c8 = -pfVar5[2];
            local_2c4 = local_2b4;
            local_2c0 = local_2d0;
            local_2bc = local_2cc;
            local_2b8 = local_2c8;
            goto LAB_004eba71;
          }
          FUN_0040f3c0(&local_2d0,&local_2ec,&local_2c0);
          FUN_0040f340(&local_2d0);
          pfVar5 = &local_2d0;
        }
        pfVar5 = (float *)FUN_0040f3c0(local_2a0,&local_2ec,pfVar5);
        local_2cc = pfVar5[1];
        local_2d0 = *pfVar5;
        local_2c4 = pfVar5[3];
        local_2c8 = pfVar5[2];
      }
LAB_004eba71:
      FUN_0040f340(&local_2d0);
      fVar11 = (float10)FUN_004eb030(param_6,param_7,local_2dc);
      local_2ec = (float)fVar11;
      uVar10 = *param_6;
      if ((((int)uVar10 < 0) ||
          (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar10 >> 4) * 4) + 0x114 +
                   (uVar10 & 0xf) * 0x6200) < 0)) &&
         ((uVar10 = *param_7, (int)uVar10 < 0 ||
          (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar10 >> 4) * 4) + 0x114 +
                   (uVar10 & 0xf) * 0x6200) < 0)))) {
        local_2dc = 19.5;
      }
      else {
        local_2dc = 15.5;
      }
      local_2d8 = (float)FUN_004e1330();
      local_2dc = (float)(int)local_2d8 * 0.01 * local_2dc;
      if (*param_8 == 0) {
        local_2dc = local_2dc * 0.93;
      }
      if (1e-06 <= local_2ec) {
        if (0.0 <= local_2ec) {
          if (!(NAN(local_2ec) || 1.2 < local_2ec == (local_2ec == 1.2))) {
            local_2ec = 1.2;
          }
          local_2d8 = local_2ec;
        }
        else {
          local_2d8 = 0.0;
        }
        local_2ec = local_2dc * local_2d8 -
                    (local_2c8 * local_2a8 + local_2d0 * local_2b0 + local_2cc * local_2ac) *
                    local_2f0;
        local_2dc = local_2ec / local_2dc;
        if (0.0 <= local_2dc) {
          if (3.0 < local_2dc) {
            local_2dc = 3.0;
          }
        }
        else {
          local_2dc = 0.0;
        }
        fVar11 = (float10)FUN_006271c0();
        *param_4 = (float)fVar11 * *param_4;
        local_2ec = ((float)fVar11 - 1.0) * 100.0;
        iVar9 = FUN_00450750(&local_2ec);
        if ((((iVar9 != 0) && (*param_10 != '\0')) && (DAT_00861940 != 0)) &&
           ((*param_6 == *(uint *)(DAT_008b829c + 0x94) && (DAT_00dd8048 == 0)))) {
          if (iVar9 < 1) {
            FUN_00452e60("ui_speed_bonus");
            FUN_0045b0b0(local_290);
            uVar6 = FUN_00452f30(iVar9);
          }
          else {
            FUN_00452e60("ui_speed_bonus_plus");
            FUN_0045b0b0(local_290);
            uVar6 = FUN_00452f30(iVar9);
          }
          FUN_00404380(local_200,0x200,uVar6);
          FUN_00452ed0();
          local_2ec = -NAN;
          FUN_00452e60(local_200);
          pfVar5 = &local_2ec;
          puVar4 = local_290;
          goto LAB_004ebd24;
        }
      }
      else {
        *param_4 = 0.0;
      }
    }
    else {
      iVar9 = (*param_6 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (*param_6 >> 4) * 4);
      fVar11 = (float10)FUN_006271c0();
      local_2f0 = 2.66247e-44;
      *param_4 = (float)fVar11 * (*param_4 + 5.0);
      iVar3 = FUN_004accb0(&local_2f0);
      FUN_00417770((void *)(iVar9 + 0x84),&local_2c0,(float *)(iVar3 + 0x10));
      FUN_0040f340(&local_2c0);
      local_2f0 = local_2a8 * local_2b8 + local_2c0 * local_2b0 + local_2ac * local_2bc;
      *param_4 = (0.2 - local_2f0) * 0.2 * _DAT_00a6f244 * *param_4;
      if (((DAT_00861940 != 0) && (*param_10 != '\0')) &&
         ((DAT_00dd8048 == 0 && (-1 < *(int *)(iVar9 + 0x114))))) {
        if (*param_6 == *(uint *)(DAT_008b829c + 0x94)) {
          local_2f0 = -NAN;
          FUN_00452e60("ui_delivered_couched_lance_damage");
          pfVar5 = &local_2f0;
          puVar4 = (undefined1 *)FUN_0045b0b0(local_290);
        }
        else {
          if (*param_7 != *(uint *)(DAT_008b829c + 0x94)) goto LAB_004ebd34;
          local_2f0 = -NAN;
          FUN_00452e60("ui_received_couched_lance_damage");
          pfVar5 = &local_2f0;
          puVar4 = (undefined1 *)FUN_0045b0b0(local_290);
        }
LAB_004ebd24:
        FUN_004a1f30(puVar4,pfVar5);
        FUN_00452ed0();
      }
    }
LAB_004ebd34:
    uVar10 = *param_6;
    if (((-1 < (int)uVar10) && ((int)uVar10 < *(int *)(DAT_008b829c + 8))) &&
       (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4) + 4 +
                (uVar10 & 0xf) * 0x6200) != 0)) {
      *param_4 = *(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4) + 0x5f40 +
                           (uVar10 & 0xf) * 0x6200) * *param_4;
    }
  }
  else {
    *param_5 = 1;
    FUN_004e3280(param_3,&local_2b0);
    if ((int)*param_7 < 0) {
      local_2f0 = local_2ac * local_2ac + local_2b0 * local_2b0 + local_2a8 * local_2a8;
      fVar11 = (float10)FUN_00623ff0();
    }
    else {
      local_2c0 = local_2d0 - local_2b0;
      local_2bc = local_2cc - local_2ac;
      local_2b8 = local_2c8 - local_2a8;
      local_2f0 = local_2b8 * local_2b8 + local_2c0 * local_2c0 + local_2bc * local_2bc;
      fVar11 = (float10)FUN_00623ff0();
    }
    local_2d8 = (float)fVar11;
    local_2f0 = local_2d8 / *(float *)((int)param_3 + 0x2028);
    fVar11 = (float10)FUN_006271c0();
    local_2f0 = (float)fVar11 * *(float *)((int)param_3 + 0x202c) * (float)param_8[4];
    *param_4 = local_2f0;
    uVar10 = *param_6;
    if (((-1 < (int)uVar10) && ((int)uVar10 < *(int *)(DAT_008b829c + 8))) &&
       (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4) + 4 +
                (uVar10 & 0xf) * 0x6200) != 0)) {
      *param_4 = local_2f0 *
                 *(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4) + 0x5f44 +
                           (uVar10 & 0xf) * 0x6200);
    }
  }
  if ((*param_2 < 0) || (uVar10 = *param_6, (int)uVar10 < 0)) goto LAB_004ec0c3;
  this = (void *)((uVar10 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (uVar10 >> 4) * 4));
  piVar7 = (int *)FUN_004a38d0(this,(int *)&local_2ec,1);
  iVar9 = *param_2;
  FUN_004e5b70(-1 < *piVar7);
  piVar7 = (int *)((int)this + 0x298);
  local_2ec = (float)FUN_00624870();
  if (*(char *)(iVar9 * 0xc38 + 0xbd0 + DAT_008b8554) == '\t') {
    if (*(int *)(DAT_008b829c + 0xc6b4) == 1) {
      fVar8 = *param_4 * 0.75;
      goto LAB_004ec018;
    }
  }
  else {
    local_2ec = (float)(int)local_2ec * 0.01 * 0.15 + 0.85;
    *param_4 = local_2ec * *param_4;
    uVar10 = *(uint *)(*param_2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
    if (uVar10 == 8) {
      local_2ec = 4.62428e-44;
      fVar8 = (float)FUN_0048b5d0(piVar7,&local_2ec,1);
      iVar9 = FUN_0048b3e0();
      local_2f0 = (float)(iVar9 + 4);
      if ((int)fVar8 <= iVar9 + 4) {
        local_2f0 = fVar8;
      }
      *param_4 = ((float)(int)local_2f0 * 0.14 + 1.0) * *param_4;
      if (*(int *)((int)this + 0x114) != -1) {
        local_2ec = 3.22299e-44;
        local_2ec = (float)FUN_0048b5d0(piVar7,&local_2ec,1);
        *param_4 = ((float)(int)local_2ec * 0.019 + 0.8) * *param_4;
      }
      if (*(int *)(DAT_008b829c + 0xc6b4) != 1) goto LAB_004ebff5;
      fVar8 = *param_4 * 0.9;
LAB_004ebff3:
      *param_4 = fVar8;
    }
    else if (uVar10 == 10) {
      local_2ec = 4.76441e-44;
      local_2ec = (float)FUN_0048b5d0(piVar7,&local_2ec,1);
      *param_4 = ((float)(int)local_2ec * 0.1 + 1.0) * *param_4;
      if (*(int *)((int)this + 0x114) != -1) {
        local_2ec = 3.22299e-44;
        local_2ec = (float)FUN_0048b5d0(piVar7,&local_2ec,1);
        fVar8 = (float)(int)local_2ec * 0.019 + 0.8;
        goto LAB_004ebff1;
      }
    }
    else {
      cVar2 = FUN_004a0050();
      if (cVar2 != '\0') {
        local_2ec = 4.90454e-44;
        local_2ec = (float)FUN_0048b5d0(piVar7,&local_2ec,1);
        fVar8 = (float)(int)local_2ec * 0.08 + 1.0;
LAB_004ebff1:
        fVar8 = fVar8 * *param_4;
        goto LAB_004ebff3;
      }
    }
LAB_004ebff5:
    fVar8 = (float)*(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x270 + *piVar7 * 0xfc8) / 5.0 +
            *param_4;
LAB_004ec018:
    *param_4 = fVar8;
  }
  uVar10 = *(uint *)(*param_2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
  if (((uVar10 == 3) || (uVar10 == 4)) &&
     ((piVar7 = (int *)FUN_004a38d0(this,(int *)&local_2ec,1), -1 < *piVar7 ||
      (-1 < *(int *)((int)this + 0x114))))) {
    fVar8 = *param_4;
    *param_4 = fVar8 * 0.85;
    if (*(char *)(*param_2 * 0xc38 + 0xbd0 + DAT_008b8554) == '\x04') {
      *param_4 = fVar8 * 0.85 * 0.85;
    }
    if ((*(uint *)(*param_2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x200000) != 0) {
      *param_4 = *param_4 * 0.9;
    }
  }
LAB_004ec0c3:
  fVar8 = 0.0;
  if (0.0 <= *param_4) {
    if (*param_4 <= 500.0) {
      return;
    }
    fVar8 = 500.0;
  }
  *param_4 = fVar8;
  return;
}

