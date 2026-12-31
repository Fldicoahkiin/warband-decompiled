// rglResource_manager::create_meta_mesh_copy(rglString const&, bool)  Windows 0x442d20

/* WARNING: Removing unreachable block (ram,0x004430ba) */

int __thiscall FUN_00442d20(int param_1,undefined4 param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int local_13c;
  int local_130;
  uint local_12c;
  char *local_128;
  char *local_124;
  undefined4 local_120 [3];
  int local_114;
  undefined4 local_90 [36];
  
  FUN_004536e0(param_2);
  if (DAT_00a6f328 != 0) {
    FUN_004535a0();
  }
  iVar3 = FUN_00624936(0x174);
  if (iVar3 == 0) {
    local_13c = 0;
  }
  else {
    local_13c = FUN_004418c0();
  }
  FUN_00452e40(local_90);
  iVar3 = local_114;
  FUN_00452fb0((void *)(local_13c + 0xe4),local_120);
  if (local_114 < 2) {
    uVar4 = FUN_00452f30(param_3);
    FUN_00455e60("Incorrect mesh prefix for meta mesh copy: %s (ref:%d)",uVar4);
    FUN_00452ed0();
    FUN_00452ed0();
    return local_13c;
  }
  pcVar5 = (char *)FUN_00452f50(0);
  local_128 = pcVar5;
  local_124 = (char *)FUN_00452f50(1);
  cVar2 = *pcVar5;
  if (DAT_00a6f328 != 0) {
    iVar6 = _tolower((int)cVar2);
    cVar2 = (char)iVar6;
  }
  local_12c = *(uint *)(param_1 + 0x4c + cVar2 * 4);
  bVar1 = false;
  if (local_12c < (uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2)) {
    while( true ) {
      iVar6 = local_12c * 4;
      pcVar7 = (char *)FUN_00452f50(0);
      if (*pcVar7 != *pcVar5) break;
      iVar6 = *(int *)(iVar6 + *(int *)(param_1 + 0x40));
      local_130 = iVar6;
      pcVar5 = (char *)FUN_00452f50(1);
      if ((*local_124 == *pcVar5) && (cVar2 = FUN_004531c0(local_120), cVar2 != '\0')) {
        bVar1 = true;
        if (iVar3 == *(int *)(iVar6 + 0x10)) goto LAB_00442fc7;
        pcVar5 = (char *)FUN_00452f50(iVar3);
        if (*pcVar5 != '.') goto LAB_0044301b;
        iVar9 = iVar3 + 4;
        if (iVar9 < *(int *)(iVar6 + 0x10)) {
          pcVar5 = (char *)FUN_00452f50(iVar3 + 1);
          if ((*pcVar5 != 'l') && (pcVar5 = (char *)FUN_00452f50(iVar3 + 1), *pcVar5 != 'L'))
          goto LAB_00442fc7;
          pcVar5 = (char *)FUN_00452f50(iVar3 + 2);
          if ((*pcVar5 != 'o') && (pcVar5 = (char *)FUN_00452f50(iVar3 + 2), *pcVar5 != 'O'))
          goto LAB_00442fc7;
          pcVar5 = (char *)FUN_00452f50(iVar3 + 3);
          if ((*pcVar5 != 'd') && (pcVar5 = (char *)FUN_00452f50(iVar3 + 3), *pcVar5 != 'D'))
          goto LAB_00442fc7;
          pcVar5 = (char *)FUN_00452f50(iVar9);
          if (*pcVar5 == '4') {
            uVar10 = 4;
          }
          else {
            pcVar5 = (char *)FUN_00452f50(iVar9);
            if (*pcVar5 == '3') {
              uVar10 = 3;
            }
            else {
              pcVar5 = (char *)FUN_00452f50(iVar9);
              if (*pcVar5 == '2') {
                uVar10 = 2;
              }
              else {
                pcVar5 = (char *)FUN_00452f50(iVar9);
                uVar10 = (uint)(*pcVar5 == '1');
              }
            }
          }
        }
        else {
LAB_00442fc7:
          uVar10 = 0;
        }
        if (param_3 == '\0') {
          local_130 = FUN_0041c2b0();
        }
        FUN_004526c0(&local_130);
        if (*(int *)(local_13c + 0x98) < (int)(uVar10 + 1)) {
          *(uint *)(local_13c + 0x98) = uVar10 + 1;
        }
      }
      else if (bVar1) break;
LAB_0044301b:
      local_12c = local_12c + 1;
      if ((uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2) <= local_12c) break;
      pcVar5 = local_128;
    }
  }
  iVar3 = 1;
  if (1 < *(int *)(local_13c + 0x98) + -1) {
    piVar11 = (int *)(local_13c + 0x60);
    do {
      if (((*piVar11 - piVar11[-1] & 0xfffffffcU) == 0) &&
         (uVar10 = piVar11[-4] - piVar11[-5] >> 2, uVar10 != 0)) {
        iVar6 = *piVar11;
        uVar8 = iVar6 - piVar11[-1] >> 2;
        local_130 = 0;
        if (uVar8 < uVar10) {
          FUN_00438900(iVar6,uVar10 - uVar8,&local_130);
        }
        else if ((uVar10 < uVar8) && (iVar9 = piVar11[-1] + uVar10 * 4, iVar9 != iVar6)) {
          *piVar11 = iVar9;
        }
        uVar10 = 0;
        if (piVar11[-4] - piVar11[-5] >> 2 != 0) {
          do {
            if (param_3 == '\0') {
              iVar6 = piVar11[-1];
              uVar4 = FUN_0041c2b0();
              *(undefined4 *)(iVar6 + uVar10 * 4) = uVar4;
            }
            else {
              *(undefined4 *)(piVar11[-1] + uVar10 * 4) = *(undefined4 *)(piVar11[-5] + uVar10 * 4);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < (uint)(piVar11[-4] - piVar11[-5] >> 2));
        }
      }
      iVar3 = iVar3 + 1;
      piVar11 = piVar11 + 4;
    } while (iVar3 < *(int *)(local_13c + 0x98) + -1);
  }
  FUN_0043c4b0();
  FUN_00452ed0();
  FUN_00452ed0();
  return local_13c;
}

