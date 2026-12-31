// FUN_00401ba0  Windows 0x401ba0

undefined4 __thiscall FUN_00401ba0(int param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  int local_3c;
  undefined4 *local_38;
  uint local_30;
  uint uStack_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_38 = (undefined4 *)0x0;
  local_24 = 0;
  local_3c = 0;
  local_30 = 0;
  iVar10 = 0;
  if (*(int *)(*(int *)(param_1 + 0x20) + 0xc) != 0) {
    do {
      puVar3 = (undefined4 *)FUN_0040ed20(local_30);
      (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8),*puVar3,&local_10);
      uStack_2c = 0;
      iVar5 = iVar10;
      if (*(int *)(puVar3[0x115] + 0xc) != 0) {
        do {
          iVar4 = FUN_0040ed20(uStack_2c);
          if ((((param_2 == '\0') || (*(int *)(iVar4 + 4) == 1)) &&
              ((param_3 == '\0' || (*(int *)(iVar4 + 4) == 2)))) &&
             (uVar8 = 0, *(int *)(*(int *)(iVar4 + 0x138) + 0xc) != 0)) {
            do {
              iVar5 = FUN_0040ed20(uVar8);
              iVar9 = *(int *)(iVar5 + 8);
              bVar11 = *(int *)(iVar5 + 0xc) == iVar9;
              bVar12 = iVar9 == iStack_4;
              if (*(char *)(iVar5 + 0x10) == '\0') {
                if ((iVar10 == 0) || ((*(int *)(iVar10 + 4) != 1 && (*(int *)(iVar4 + 4) == 1)))) {
LAB_00401cb4:
                  local_20 = local_10;
                  local_1c = iStack_c;
                  local_18 = iStack_8;
                  local_3c = iVar5;
                  local_38 = puVar3;
                  local_24 = iVar4;
                  if (((*(int *)(iVar4 + 4) == 1) && (bVar12)) && (bVar11)) goto LAB_00401d40;
                }
                else {
                  if (*(int *)(iVar5 + 4) != 1) goto LAB_00401cf5;
                  if ((*(int *)(iVar10 + 8) != iStack_4) && (bVar12)) goto LAB_00401cb4;
                  if (!bVar12) goto LAB_00401cf5;
                  if (bVar11) goto LAB_00401cb4;
                }
                iVar10 = local_3c;
              }
LAB_00401cf5:
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(*(int *)(iVar4 + 0x138) + 0xc));
          }
          uStack_2c = uStack_2c + 1;
          iVar5 = iVar10;
        } while (uStack_2c < *(uint *)(puVar3[0x115] + 0xc));
      }
      local_30 = local_30 + 1;
      iVar10 = iVar5;
    } while (local_30 < *(uint *)(*(int *)(param_1 + 0x20) + 0xc));
LAB_00401d40:
    if (iVar5 != 0) {
      iVar4 = 0;
      iVar5 = 0;
      iVar10 = 0;
      iVar9 = 0;
      _param_2 = 0;
      if (*(int *)(local_38[0x114] + 0xc) != 0) {
        do {
          piVar6 = (int *)FUN_0040ed20(_param_2);
          if (piVar6[3] == *(int *)(local_3c + 8)) {
            if (*piVar6 == local_20) {
              iVar10 = piVar6[1];
              if ((iVar10 == local_1c) && (piVar6[2] == local_18)) {
                iVar5 = *piVar6;
                iVar4 = piVar6[2];
                iVar9 = piVar6[3];
                break;
              }
            }
            else {
              if (iVar5 != 0) goto LAB_00401db5;
              iVar10 = piVar6[1];
            }
            iVar5 = *piVar6;
            iVar4 = piVar6[2];
            iVar9 = piVar6[3];
          }
LAB_00401db5:
          _param_2 = _param_2 + 1;
        } while (_param_2 < *(uint *)(local_38[0x114] + 0xc));
      }
      *(int *)(param_1 + 0x90) = iVar5;
      *(undefined4 **)(param_1 + 0x84) = local_38;
      *(int *)(param_1 + 0x94) = iVar10;
      *(int *)(param_1 + 0x98) = iVar4;
      *(int *)(param_1 + 0x88) = local_24;
      *(int *)(param_1 + 0x8c) = local_3c;
      *(undefined1 *)(param_1 + 0x48) = 0;
      *(int *)(param_1 + 0x9c) = iVar9;
      if (*(char *)(param_1 + 0x40) != '\0') {
        puVar3 = (undefined4 *)FUN_0040ed20(0);
        uVar7 = *puVar3;
        uVar8 = 1;
        if (1 < *(uint *)(*(int *)(local_3c + 0x14) + 0xc)) {
          do {
            puVar3 = (undefined4 *)FUN_0040ed20(uVar8);
            uVar1 = *puVar3;
            cVar2 = FUN_00404420(uVar1,uVar7);
            if (cVar2 != '\0') {
              uVar7 = uVar1;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(*(int *)(local_3c + 0x14) + 0xc));
        }
        *(undefined4 *)(param_1 + 0xa0) = uVar7;
      }
      puVar3 = (undefined4 *)FUN_0040ed20(0);
      *(undefined4 *)(param_1 + 0xa4) = *puVar3;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      puVar3 = (undefined4 *)FUN_0040ed20(0);
      uVar7 = *puVar3;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xac) = uVar7;
      return 1;
    }
  }
  return 0;
}

