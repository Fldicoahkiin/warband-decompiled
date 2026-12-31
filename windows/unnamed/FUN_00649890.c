// FUN_00649890  Windows 0x649890

void FUN_00649890(uint *param_1,uint *param_2,undefined4 param_3,char param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_c;
  uint local_8;
  uint local_4;
  
  puVar2 = param_2;
  puVar4 = param_1;
  if (param_1 < param_2) {
    do {
      uVar1 = *puVar4;
      if (param_4 == '\0') {
        if (uVar1 < 10) goto switchD_00649919_caseD_46;
LAB_006498f0:
        iVar3 = FUN_006556b0(uVar1,&local_c);
        if (iVar3 != 0) break;
        *puVar4 = (uint)local_c;
        switch(*local_c) {
        case 0x45:
        case 0x53:
        case 0x54:
        case 0x6c:
          puVar5 = puVar4 + 3;
          if (param_4 != '\0') {
            uVar1 = puVar4[1];
            param_2 = (uint *)CONCAT13((char)uVar1,
                                       CONCAT12((char)(uVar1 >> 8),
                                                CONCAT11((char)(uVar1 >> 0x10),(char)(uVar1 >> 0x18)
                                                        )));
            puVar4[1] = (uint)param_2;
            uVar1 = puVar4[2];
            local_1c = CONCAT13((char)uVar1,
                                CONCAT12((char)(uVar1 >> 8),
                                         CONCAT11((char)(uVar1 >> 0x10),(char)(uVar1 >> 0x18))));
            puVar4[2] = local_1c;
          }
          break;
        case 0x46:
        case 0x4e:
        case 0x50:
        case 0x70:
          goto switchD_00649919_caseD_46;
        default:
          goto switchD_00649919_caseD_47;
        case 0x4c:
          puVar5 = puVar4 + 4;
          iVar3 = FUN_006556b0(puVar4[3],&local_8);
          if (iVar3 == 0) {
            puVar4[3] = local_8;
          }
          if (param_4 != '\0') {
            uVar1 = puVar4[1];
            local_18._0_2_ = CONCAT11((char)(uVar1 >> 0x10),(char)(uVar1 >> 0x18));
            local_18 = CONCAT13((char)uVar1,CONCAT12((char)(uVar1 >> 8),(undefined2)local_18));
            puVar4[1] = local_18;
            uVar1 = puVar4[2];
            local_14 = CONCAT13((char)uVar1,
                                CONCAT12((char)(uVar1 >> 8),
                                         CONCAT11((char)(uVar1 >> 0x10),(char)(uVar1 >> 0x18))));
            puVar4[2] = local_14;
          }
          break;
        case 0x4d:
          puVar5 = puVar4 + 2;
          if (param_4 != '\0') {
            local_4 = puVar4[1];
            local_10 = CONCAT13((char)local_4,
                                CONCAT12((char)(local_4 >> 8),
                                         CONCAT11((char)(local_4 >> 0x10),(char)(local_4 >> 0x18))))
            ;
            puVar4[1] = local_10;
          }
        }
      }
      else {
        param_1 = (uint *)CONCAT13((char)uVar1,
                                   CONCAT12((char)(uVar1 >> 8),
                                            CONCAT11((char)(uVar1 >> 0x10),(char)(uVar1 >> 0x18))));
        if (9 < param_1) goto LAB_006498f0;
        *puVar4 = (uint)param_1;
switchD_00649919_caseD_46:
        puVar5 = puVar4 + 1;
      }
      puVar4 = puVar5;
    } while (puVar5 < puVar2);
switchD_00649919_caseD_47:
  }
  return;
}

