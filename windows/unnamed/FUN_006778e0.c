// FUN_006778e0  Windows 0x6778e0

void __thiscall FUN_006778e0(int param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  char local_55;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int *local_3c;
  int local_38;
  float local_34;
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
  FUN_006770a0(&local_55,&local_30,*(undefined4 *)(param_1 + 0x18),&local_40,&local_4c,&local_54,
               &local_50);
  if (local_55 != '\0') {
    piVar2 = (int *)FUN_00676a70();
    local_38 = param_3[1];
    if (*(char *)(param_1 + 0x20) == '\0') {
      local_3c = (int *)local_40;
      if ((uint)local_40 <= (uint)local_4c) {
        do {
          if ((uint)local_54 <= (uint)local_50) {
            uVar4 = ((int)local_54 * 0x8000 + (int)local_3c) * 2;
            local_38 = ((int)local_50 - (int)local_54) + 1;
            do {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,4);
              }
              *(uint *)(*param_3 + param_3[1] * 4) = uVar4;
              param_3[1] = param_3[1] + 1;
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,4);
              }
              *(uint *)(*param_3 + param_3[1] * 4) = uVar4 | 1;
              param_3[1] = param_3[1] + 1;
              uVar4 = uVar4 + 0x10000;
              local_38 = local_38 + -1;
            } while (local_38 != 0);
          }
          local_3c = (int *)((int)local_3c + 1);
        } while (local_3c <= (uint)local_4c);
      }
    }
    else {
      bVar1 = true;
      local_55 = '\x01';
      local_44 = local_40;
      fVar6 = local_4c;
      fVar5 = local_40;
      local_3c = piVar2;
      if ((uint)local_40 <= (uint)local_4c) {
        do {
          local_48 = local_54;
          if ((uint)local_54 <= (uint)local_50) {
            uVar4 = ((int)local_54 * 0x8000 + (int)local_44) * 2;
            do {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,4);
              }
              *(uint *)(*param_3 + param_3[1] * 4) = uVar4;
              param_3[1] = param_3[1] + 1;
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,4);
              }
              piVar2 = local_3c;
              *(uint *)(*param_3 + param_3[1] * 4) = uVar4 | 1;
              param_3[1] = param_3[1] + 1;
              if ((bVar1) || (local_55 != '\0')) {
                fVar7 = (float10)(**(code **)(*local_3c + 0x34))(local_44,local_48);
                local_34 = (float)piVar2[9] * (float)fVar7;
                if (local_2c < local_34) {
                  bVar1 = false;
                }
                if (local_34 < local_1c) {
                  local_55 = '\0';
                }
              }
              local_48 = (float)((int)local_48 + 1);
              uVar4 = uVar4 + 0x10000;
            } while ((uint)local_48 <= (uint)local_50);
            fVar6 = local_4c;
            fVar5 = local_40;
            piVar2 = local_3c;
          }
          local_44 = (float)((int)local_44 + 1);
        } while ((uint)local_44 <= (uint)fVar6);
        if ((!bVar1) && (local_55 == '\0')) {
          return;
        }
      }
      local_3c = (int *)((int)fVar6 + 1);
      if ((uint)fVar5 <= local_3c) {
        local_34 = (float)((int)local_50 + 1);
        do {
          fVar7 = (float10)(**(code **)(*piVar2 + 0x34))(fVar5,local_34);
          local_40 = (float)piVar2[9] * (float)fVar7;
          if (local_2c < local_40) {
            bVar1 = false;
          }
          if (local_40 < local_1c) {
            local_55 = '\0';
          }
          fVar5 = (float)((int)fVar5 + 1);
        } while ((uint)fVar5 <= local_3c);
      }
      local_40 = (float)((int)local_50 + 1);
      fVar6 = local_54;
      if ((uint)local_54 <= (uint)local_40) {
        do {
          fVar7 = (float10)(**(code **)(*piVar2 + 0x34))(local_3c,fVar6);
          local_34 = (float)piVar2[9] * (float)fVar7;
          if (local_2c < local_34) {
            bVar1 = false;
          }
          if (local_34 < local_1c) {
            local_55 = '\0';
          }
          fVar6 = (float)((int)fVar6 + 1);
        } while ((uint)fVar6 <= (uint)local_40);
      }
      if ((bVar1) || (local_55 != '\0')) {
        if ((int)(param_3[2] & 0x3fffffffU) < local_38) {
          iVar3 = (param_3[2] & 0x3fffffffU) * 2;
          if (iVar3 <= local_38) {
            iVar3 = local_38;
          }
          FUN_00645390(param_3,iVar3,4);
        }
        param_3[1] = local_38;
        return;
      }
    }
  }
  return;
}

