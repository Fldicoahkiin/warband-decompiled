// FUN_1008d0e00  macOS 0x1008d0e00

int FUN_1008d0e00(long param_1,float *param_2,long param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  char cVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint uVar15;
  float fVar16;
  uint local_8c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  lVar4 = *(long *)(param_1 + 0x28);
  fVar1 = *param_2;
  local_58 = fVar1 - *(float *)(lVar4 + 0x50);
  fVar2 = param_2[1];
  local_54 = fVar2 - *(float *)(lVar4 + 0x54);
  fVar3 = param_2[2];
  local_50 = fVar3 - *(float *)(lVar4 + 0x58);
  fVar16 = param_2[3];
  local_4c = fVar16 - *(float *)(lVar4 + 0x5c);
  if (fVar1 <= local_58) {
    local_58 = fVar1;
  }
  if (fVar2 <= local_54) {
    local_54 = fVar2;
  }
  if (fVar3 <= local_50) {
    local_50 = fVar3;
  }
  if (fVar16 <= local_4c) {
    local_4c = fVar16;
  }
  fVar1 = param_2[4];
  local_48 = fVar1 - *(float *)(lVar4 + 0x50);
  fVar2 = param_2[5];
  local_44 = fVar2 - *(float *)(lVar4 + 0x54);
  fVar3 = param_2[6];
  local_40 = fVar3 - *(float *)(lVar4 + 0x58);
  fVar16 = param_2[7];
  local_3c = fVar16 - *(float *)(lVar4 + 0x5c);
  if (local_48 <= fVar1) {
    local_48 = fVar1;
  }
  if (local_44 <= fVar2) {
    local_44 = fVar2;
  }
  if (local_40 <= fVar3) {
    local_40 = fVar3;
  }
  if (local_3c <= fVar16) {
    local_3c = fVar16;
  }
  cVar5 = FUN_1008d0b60(&local_58,lVar4,&local_5c,&local_60,&local_64,&local_68);
  iVar8 = 0;
  if (cVar5 != '\0') {
    plVar6 = (long *)FUN_1008a60c0(lVar4);
    fVar2 = local_44;
    fVar1 = local_54;
    uVar15 = local_64;
    uVar12 = local_68;
    if (*(char *)(param_1 + 0x34) == '\0') {
      iVar8 = 0;
      if (local_5c <= local_60) {
        if (local_68 < local_64) {
          do {
            local_5c = local_5c + 1;
          } while (local_5c <= local_60);
        }
        else {
          iVar7 = local_64 * 0x10000 + local_5c * 2;
          iVar8 = 0;
          do {
            uVar12 = local_64;
            iVar10 = iVar7;
            do {
              if (iVar8 < param_4) {
                *(int *)(param_3 + (long)iVar8 * 4) = iVar10;
                iVar8 = iVar8 + 1;
              }
              if (iVar8 < param_4) {
                *(int *)(param_3 + (long)iVar8 * 4) = iVar10 + 1;
                iVar8 = iVar8 + 1;
              }
              uVar12 = uVar12 + 1;
              iVar10 = iVar10 + 0x10000;
            } while (uVar12 <= local_68);
            local_5c = local_5c + 1;
            iVar7 = iVar7 + 2;
          } while (local_5c <= local_60);
        }
      }
    }
    else {
      fVar3 = *(float *)((long)plVar6 + 0x54);
      iVar8 = 0;
      bVar11 = true;
      if (local_60 < local_5c) {
        bVar9 = true;
      }
      else if (local_68 < local_64) {
        uVar12 = local_5c;
        do {
          uVar12 = uVar12 + 1;
        } while (uVar12 <= local_60);
        bVar9 = true;
      }
      else {
        iVar7 = local_64 * 0x10000 + local_5c * 2;
        iVar8 = 0;
        bVar11 = true;
        bVar9 = true;
        local_8c = local_5c;
        uVar13 = uVar15;
        iVar10 = iVar7;
        do {
          do {
            if (iVar8 < param_4) {
              *(int *)(param_3 + (long)iVar8 * 4) = iVar7;
              iVar8 = iVar8 + 1;
            }
            if (iVar8 < param_4) {
              *(int *)(param_3 + (long)iVar8 * 4) = iVar7 + 1;
              iVar8 = iVar8 + 1;
            }
            if (bVar11 || bVar9) {
              fVar16 = (float)(**(code **)(*plVar6 + 0xb0))(plVar6,local_8c,uVar13);
              if (fVar1 < fVar16 * fVar3) {
                bVar11 = false;
              }
              if (fVar16 * fVar3 < fVar2) {
                bVar9 = false;
              }
            }
            uVar13 = uVar13 + 1;
            iVar7 = iVar7 + 0x10000;
          } while (uVar13 <= uVar12);
          local_8c = local_8c + 1;
          iVar7 = iVar10 + 2;
          uVar13 = uVar15;
          iVar10 = iVar7;
        } while (local_8c <= local_60);
      }
      if (bVar11 || bVar9) {
        uVar12 = local_60 + 1;
        if (local_5c <= uVar12) {
          bVar14 = bVar11;
          uVar15 = local_5c;
          do {
            fVar16 = (float)(**(code **)(*plVar6 + 0xb0))(plVar6,uVar15,local_68 + 1);
            bVar11 = false;
            if (fVar16 * fVar3 <= fVar1) {
              bVar11 = bVar14;
            }
            bVar14 = false;
            if (fVar2 <= fVar16 * fVar3) {
              bVar14 = bVar9;
            }
            bVar9 = bVar14;
            uVar15 = uVar15 + 1;
            bVar14 = bVar11;
          } while (uVar15 <= uVar12);
        }
        uVar15 = local_64;
        bVar14 = bVar11;
        if (local_64 <= local_68 + 1) {
          do {
            fVar16 = (float)(**(code **)(*plVar6 + 0xb0))(plVar6,uVar12,uVar15);
            bVar11 = false;
            if (fVar16 * fVar3 <= fVar1) {
              bVar11 = bVar14;
            }
            bVar14 = false;
            if (fVar2 <= fVar16 * fVar3) {
              bVar14 = bVar9;
            }
            bVar9 = bVar14;
            uVar15 = uVar15 + 1;
            bVar14 = bVar11;
          } while (uVar15 <= local_68 + 1);
        }
      }
      if (bVar9 || bVar11) {
        return 0;
      }
    }
  }
  return iVar8;
}

