// rglAI_mesh::safe_remove_face(rglAI_mesh_face*)  Windows 0x40f890

void FUN_0040f890(int param_1)

{
  rsize_t _DstSize;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int local_c;
  int local_8;
  
  iVar1 = param_1;
  piVar8 = DAT_008b829c;
  piVar5 = DAT_008b829c + 1;
  uVar2 = FUN_0040f7b0(piVar5);
  if ((int)uVar2 < *piVar5) {
    do {
      iVar3 = (uVar2 & 0xf) * 0x6200 + *(int *)(piVar8[8] + (uVar2 >> 4) * 4);
      if (*(int *)(iVar3 + 0x6108) == param_1) {
        *(undefined4 *)(iVar3 + 0x6108) = 0;
        piVar8 = DAT_008b829c;
      }
      if (*(int *)(iVar3 + 0x894) == param_1) {
        *(undefined4 *)(iVar3 + 0x894) = 0;
        piVar8 = DAT_008b829c;
      }
      if (*(int *)(iVar3 + 0x898) == param_1) {
        *(undefined4 *)(iVar3 + 0x898) = 0;
        piVar8 = DAT_008b829c;
      }
      iVar7 = 0;
      if (0 < *(int *)(iVar3 + 0x597c)) {
        piVar5 = (int *)(iVar3 + 0x974);
        do {
          if (*piVar5 == param_1) {
            *piVar5 = 0;
          }
          iVar7 = iVar7 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar7 < *(int *)(iVar3 + 0x597c));
        piVar8 = DAT_008b829c;
      }
      iVar3 = piVar8[1];
      uVar2 = uVar2 + 1;
      if (iVar3 <= (int)uVar2) break;
      do {
        if (*(int *)(*(int *)(piVar8[8] + (uVar2 >> 4) * 4) + 4 + (uVar2 & 0xf) * 0x6200) != 0)
        break;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < iVar3);
    } while ((int)uVar2 < iVar3);
  }
  local_c = 8;
  if (DAT_00dd8048 != 0) {
    local_c = 0xfb;
  }
  if (local_c != 0) {
    iVar3 = 0xa2ac;
    do {
      iVar4 = *(int *)(iVar3 + 8 + (int)piVar8) - *(int *)(iVar3 + 4 + (int)piVar8);
      iVar7 = iVar4 >> 0x1f;
      uVar2 = 0;
      if (iVar4 / 0x10b8 + iVar7 != iVar7) {
        iVar7 = 0;
        do {
          iVar4 = *(int *)(iVar3 + 4 + (int)piVar8);
          if (*(int *)(iVar4 + 0x80 + iVar7) == param_1) {
            *(undefined4 *)(iVar4 + 0x80 + iVar7) = 0;
            piVar8 = DAT_008b829c;
          }
          uVar2 = uVar2 + 1;
          iVar7 = iVar7 + 0x10b8;
        } while (uVar2 < (uint)((*(int *)(iVar3 + 8 + (int)piVar8) -
                                *(int *)(iVar3 + 4 + (int)piVar8)) / 0x10b8));
      }
      iVar3 = iVar3 + 0x14;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  iVar3 = *piVar8;
  local_c = 0;
  if (0 < *(int *)(iVar3 + 8)) {
    do {
      local_8 = 0;
      if (0 < *(int *)(iVar3 + 0xc)) {
        param_1 = 0;
        do {
          iVar3 = *(int *)(*(int *)(iVar3 + 0x28) + local_c * 4) + param_1;
          uVar2 = 0;
          if (*(int *)(iVar3 + 0x24) - *(int *)(iVar3 + 0x20) >> 2 != 0) {
            piVar5 = *(int **)(iVar3 + 0x20);
            piVar6 = piVar5;
            do {
              if (*piVar6 == iVar1) {
                piVar5 = piVar5 + uVar2;
                iVar7 = *(int *)(iVar3 + 0x24) - (int)(piVar5 + 1) >> 2;
                if (0 < iVar7) {
                  _DstSize = iVar7 * 4;
                  _memmove_s(piVar5,_DstSize,piVar5 + 1,_DstSize);
                }
                *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + -4;
                piVar8 = DAT_008b829c;
                break;
              }
              uVar2 = uVar2 + 1;
              piVar6 = piVar6 + 1;
            } while (uVar2 < (uint)(*(int *)(iVar3 + 0x24) - (int)piVar5 >> 2));
          }
          iVar3 = *piVar8;
          param_1 = param_1 + 0x30;
          local_8 = local_8 + 1;
        } while (local_8 < *(int *)(iVar3 + 0xc));
      }
      iVar3 = *piVar8;
      local_c = local_c + 1;
    } while (local_c < *(int *)(iVar3 + 8));
  }
  FUN_0040f5a0(iVar1);
  return;
}

