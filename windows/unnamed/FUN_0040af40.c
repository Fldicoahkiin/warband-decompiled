// FUN_0040af40  Windows 0x40af40

undefined4 __thiscall FUN_0040af40(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char local_2c [4];
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18 [6];
  
  local_18[0] = 0x15;
  local_18[1] = 0x16;
  local_18[2] = 0x23;
  local_18[3] = 0x17;
  local_18[4] = 0x19;
  local_18[5] = 0x18;
  local_2c[0] = '\0';
  local_2c[1] = 1;
  local_1c = 0;
  if (*(int *)(param_3 + 0xc) != 0) {
    do {
      puVar4 = (undefined4 *)FUN_0040ed20(local_1c);
      uVar3 = *puVar4;
      local_20 = 0;
      do {
        local_28 = local_18[local_20];
        switch(local_28) {
        default:
          uVar5 = 0;
          break;
        case 0x15:
        case 0x1d:
          uVar5 = 8;
          break;
        case 0x19:
          uVar5 = 1;
          break;
        case 0x1a:
          uVar5 = 4;
          break;
        case 0x1f:
        case 0x23:
          uVar5 = 2;
        }
        if ((uint)param_1[6] <= uVar5) {
          local_24 = 0;
          do {
            cVar1 = local_2c[local_24];
            if (cVar1 == '\0') {
              cVar2 = *(char *)((int)param_1 + 0x26);
            }
            else {
              cVar2 = *(char *)((int)param_1 + 0x27);
            }
            if ((cVar2 == '\0') &&
               (iVar6 = (**(code **)(*(int *)*param_1 + 0x24))
                                  ((int *)*param_1,*param_2,param_2[1],uVar3,local_28,cVar1),
               -1 < iVar6)) {
              puVar4 = (undefined4 *)FUN_00624936(0x2c);
              if (puVar4 == (undefined4 *)0x0) {
                return 0x8007000e;
              }
              iVar6 = FUN_00624936(0x14);
              if (iVar6 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = FUN_0040ec20(0,4);
              }
              puVar4[5] = uVar7;
              iVar6 = FUN_00624936(0x14);
              if (iVar6 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = FUN_0040ec20(0,4);
              }
              puVar4[6] = uVar7;
              iVar6 = FUN_00624936(0x14);
              if (iVar6 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = FUN_0040ec20(0,4);
              }
              puVar4[7] = uVar7;
              iVar6 = FUN_00624936(0x14);
              if (iVar6 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = FUN_0040ec20(0,8);
              }
              puVar4[8] = uVar7;
              iVar6 = FUN_00624936(0x14);
              if (iVar6 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = FUN_0040ec20(0,4);
              }
              puVar4[9] = uVar7;
              iVar6 = FUN_00624936(0x14);
              if (iVar6 == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = FUN_0040ec20(0,4);
              }
              puVar4[10] = iVar6;
              if (((((puVar4[5] == 0) || (puVar4[6] == 0)) || (puVar4[7] == 0)) ||
                  ((puVar4[8] == 0 || (puVar4[9] == 0)))) || (iVar6 == 0)) {
                FUN_0040a920();
                FUN_00624159(puVar4);
                return 0x8007000e;
              }
              *puVar4 = *param_2;
              puVar4[1] = param_2[1];
              puVar4[2] = uVar3;
              puVar4[3] = local_28;
              *(char *)(puVar4 + 4) = cVar1;
              if (((*(char *)(param_1 + 9) == '\0') ||
                  (FUN_0040aa50(puVar4), *(int *)(puVar4[5] + 0xc) != 0)) &&
                 (FUN_0040abb0(puVar4), *(int *)(puVar4[6] + 0xc) != 0)) {
                FUN_0040ae30(puVar4);
                FUN_0040aca0(param_2,puVar4);
                if (*(int *)(puVar4[9] + 0xc) != 0) {
                  FUN_0040ada0(param_2,puVar4);
                  FUN_0040ec60(puVar4);
                  goto LAB_0040b1d2;
                }
              }
              FUN_0040a920();
              FUN_00624159(puVar4);
            }
LAB_0040b1d2:
            local_24 = local_24 + 1;
          } while (local_24 < 2);
        }
        local_20 = local_20 + 1;
      } while (local_20 < 6);
      local_1c = local_1c + 1;
    } while (local_1c < *(uint *)(param_3 + 0xc));
  }
  return 0;
}

