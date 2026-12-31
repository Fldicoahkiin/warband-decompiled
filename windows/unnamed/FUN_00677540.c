// FUN_00677540  Windows 0x677540

int __thiscall FUN_00677540(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  char local_4d;
  int *local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  float fStack_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_30 = *param_2;
  local_2c = (float)param_2[1];
  local_28 = param_2[2];
  local_24 = param_2[3];
  local_20 = param_2[4];
  local_1c = (float)param_2[5];
  local_18 = param_2[6];
  local_14 = param_2[7];
  FUN_006770a0(&local_4d,&local_30,*(undefined4 *)(param_1 + 0x18),&local_38,&local_40,&local_44,
               &local_48);
  if (local_4d == '\0') {
    return 0;
  }
  iVar6 = 0;
  piVar2 = (int *)FUN_00676a70();
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (local_38 <= local_40) {
      do {
        if (local_44 <= local_48) {
          uVar7 = (local_44 * 0x8000 + local_38) * 2;
          iVar3 = (local_48 - local_44) + 1;
          iVar5 = iVar6;
          do {
            iVar6 = iVar5;
            if (iVar5 < param_4) {
              *(uint *)(param_3 + iVar5 * 4) = uVar7;
              iVar6 = iVar5 + 1;
              if (iVar6 < param_4) {
                *(uint *)(param_3 + iVar6 * 4) = uVar7 | 1;
                iVar6 = iVar5 + 2;
              }
            }
            uVar7 = uVar7 + 0x10000;
            iVar3 = iVar3 + -1;
            iVar5 = iVar6;
          } while (iVar3 != 0);
        }
        local_38 = local_38 + 1;
      } while (local_38 <= local_40);
    }
  }
  else {
    bVar1 = true;
    local_4d = '\x01';
    local_3c = local_38;
    uVar7 = local_40;
    uVar4 = local_38;
    local_4c = piVar2;
    if (local_38 <= local_40) {
      do {
        if (local_44 <= local_48) {
          uVar7 = (local_44 * 0x8000 + local_3c) * 2;
          uVar4 = local_44;
          iVar5 = iVar6;
          do {
            iVar6 = iVar5;
            if (iVar5 < param_4) {
              *(uint *)(param_3 + iVar5 * 4) = uVar7;
              iVar6 = iVar5 + 1;
              if (iVar6 < param_4) {
                *(uint *)(param_3 + iVar6 * 4) = uVar7 | 1;
                iVar6 = iVar5 + 2;
              }
            }
            if ((bVar1) || (local_4d != '\0')) {
              fVar8 = (float10)(**(code **)(*piVar2 + 0x34))(local_3c,uVar4);
              fStack_34 = (float)local_4c[9] * (float)fVar8;
              if (local_2c < fStack_34) {
                bVar1 = false;
              }
              piVar2 = local_4c;
              if (fStack_34 < local_1c) {
                local_4d = '\0';
              }
            }
            uVar4 = uVar4 + 1;
            uVar7 = uVar7 + 0x10000;
            iVar5 = iVar6;
          } while (uVar4 <= local_48);
          uVar7 = local_40;
          uVar4 = local_38;
        }
        local_3c = local_3c + 1;
      } while (local_3c <= uVar7);
      if ((!bVar1) && (local_4d == '\0')) {
        return iVar6;
      }
    }
    local_38 = uVar7 + 1;
    if (uVar4 <= local_38) {
      iVar5 = local_48 + 1;
      do {
        fVar8 = (float10)(**(code **)(*piVar2 + 0x34))(uVar4,iVar5);
        fStack_34 = (float)local_4c[9] * (float)fVar8;
        if (local_2c < fStack_34) {
          bVar1 = false;
        }
        if (fStack_34 < local_1c) {
          local_4d = '\0';
        }
        uVar4 = uVar4 + 1;
        piVar2 = local_4c;
      } while (uVar4 <= local_38);
    }
    uVar7 = local_44;
    if (local_44 <= local_48 + 1) {
      while( true ) {
        fVar8 = (float10)(**(code **)(*piVar2 + 0x34))(local_38,uVar7);
        fStack_34 = (float)local_4c[9] * (float)fVar8;
        if (local_2c < fStack_34) {
          bVar1 = false;
        }
        if (fStack_34 < local_1c) {
          local_4d = '\0';
        }
        if (local_48 + 1 < uVar7 + 1) break;
        piVar2 = local_4c;
        uVar7 = uVar7 + 1;
      }
    }
    if (bVar1) {
      return 0;
    }
    if (local_4d != '\0') {
      return 0;
    }
  }
  return iVar6;
}

