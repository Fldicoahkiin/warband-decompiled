// FUN_00683960  Windows 0x683960

float10 __fastcall FUN_00683960(float *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  char *pcVar3;
  float *pfVar4;
  LPVOID this;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  bool bVar12;
  undefined1 local_29;
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  undefined4 *local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  fVar11 = param_1[2];
  uVar8 = 0;
  if (fVar11 == 0.0) {
    return (float10)*param_1;
  }
  local_1c = (float)((uint)local_1c & 0xffffff00);
  if (1 < (int)fVar11) {
    FUN_006837e0(param_1[1],0,(int)fVar11 + -1,local_1c);
  }
  fVar11 = param_1[2];
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_10 = 0x80000000;
  local_20 = 0.0;
  local_1c = 1.4013e-45;
  if (0 < (int)fVar11) {
    iVar7 = 0;
    local_24 = 0xc;
    bVar12 = SBORROW4(1,(int)fVar11);
    iVar10 = 1 - (int)fVar11;
    do {
      fVar11 = local_1c;
      if (bVar12 == iVar10 < 0) {
LAB_006839f9:
        local_28 = 0.0;
        iVar6 = (int)fVar11 - (int)local_20;
        iVar10 = 0;
        if (3 < iVar6) {
          iVar5 = (iVar6 - 4U >> 2) + 1;
          iVar10 = iVar5 * 4;
          pfVar4 = (float *)((int)param_1[1] + 4 + iVar7);
          pfVar9 = (float *)((int)param_1[1] + 0x18 + iVar7);
          do {
            iVar5 = iVar5 + -1;
            local_28 = (pfVar4[9] - pfVar9[3]) +
                       (pfVar4[6] - *pfVar9) +
                       (pfVar4[3] - pfVar4[2]) + (*pfVar4 - pfVar9[-6]) + local_28;
            pfVar4 = pfVar4 + 0xc;
            pfVar9 = pfVar9 + 0xc;
          } while (iVar5 != 0);
          uVar8 = local_14;
        }
        if (iVar10 < iVar6) {
          iVar6 = iVar6 - iVar10;
          pfVar4 = (float *)((int)param_1[1] + (iVar10 + (int)local_20) * 0xc);
          do {
            iVar6 = iVar6 + -1;
            local_28 = (pfVar4[1] - *pfVar4) + local_28;
            pfVar4 = pfVar4 + 3;
          } while (iVar6 != 0);
        }
        local_4 = *(undefined4 *)((int)param_1[1] + 8 + iVar7);
        local_c = 0;
        if (0.0 <= local_28) {
          if (local_28 <= 1.0) {
            local_8 = local_28;
          }
          else {
            local_8 = 1.0;
          }
        }
        else {
          local_8 = 0.0;
        }
        if (uVar8 == (local_10 & 0x3fffffff)) {
          FUN_00645410(&local_18,0xc);
          uVar8 = local_14;
        }
        puVar1 = local_18 + uVar8 * 3;
        *puVar1 = local_c;
        puVar1[1] = local_8;
        puVar1[2] = local_4;
        uVar8 = local_14 + 1;
        local_20 = local_1c;
        iVar7 = local_24;
        fVar11 = local_1c;
        local_14 = uVar8;
      }
      else {
        pcVar3 = (char *)FUN_00681140(&local_29,(int)param_1[1] + iVar7,(int)param_1[1] + local_24);
        if (*pcVar3 != '\0') goto LAB_006839f9;
      }
      fVar2 = param_1[2];
      local_24 = local_24 + 0xc;
      local_1c = (float)((int)fVar11 + 1);
      bVar12 = SBORROW4((int)local_1c,(int)fVar2);
      iVar10 = (int)local_1c - (int)fVar2;
    } while ((int)local_1c <= (int)fVar2);
  }
  bVar12 = false;
  local_1c = 3.1415927;
  fVar11 = 0.0;
  if (0 < (int)uVar8) {
    pfVar4 = (float *)(local_18 + 2);
    do {
      if (0.6 <= pfVar4[-1] - pfVar4[-2]) {
        local_20 = *pfVar4;
        if (local_20 <= local_1c) {
          local_1c = local_20;
        }
        bVar12 = true;
      }
      pfVar4 = pfVar4 + 3;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    if (bVar12) {
      fVar11 = local_1c;
    }
  }
  local_1c = fVar11;
  if (-1 < (int)local_10) {
    uVar8 = local_10 & 0x3fffffff;
    this = TlsGetValue(DAT_02dad240);
    FUN_00645b20(this,local_18,uVar8 * 0xc,0x18);
  }
  return (float10)local_1c;
}

