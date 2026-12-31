// hkMonitorStreamAnalyzer::writeStatisticsDetails(hkOstream&, hkArrayBase<hkMonitorStreamAnalyzer::Node*>&, int, int, int, char const*, bool)  Windows 0x64c680

void FUN_0064c680(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,byte param_5,
                 undefined4 param_6,char param_7)

{
  uint uVar1;
  float *pfVar2;
  size_t sVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  char *pcVar12;
  float fVar13;
  float local_78;
  char *local_74;
  int local_6c;
  undefined4 *local_64;
  uint local_60;
  int local_5c;
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_30;
  
  FUN_00651850(param_1,"Havok version: %s\n");
  iVar11 = *(int *)*param_2;
  FUN_0064a420(0,&DAT_00832534,1);
  iVar8 = 0;
  if (0 < *(int *)(iVar11 + 0x34)) {
    do {
      FUN_0064ac30(local_58);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(iVar11 + 0x34));
  }
  iVar8 = FUN_0064a060();
  while (iVar8 != 0) {
    iVar8 = FUN_0064a0b0();
  }
  if ((param_5 & 1) != 0) {
    FUN_00651850(param_1);
    FUN_00651850(param_1,"*********************************\n");
    FUN_00651850(param_1,"********** Total Times    *******\n");
    FUN_00651850(param_1,"*********************************\n");
    FUN_00651850(param_1,"Timers are added together\n");
    FUN_00649e30(param_1,local_58,0);
  }
  FUN_0064a4b0();
  if ((param_5 & 2) != 0) {
    FUN_00651850(param_1);
    FUN_00651850(param_1,"*********************************\n");
    FUN_00651850(param_1,"********** Per Frame Time *******\n");
    FUN_00651850(param_1,"*********************************\n");
    FUN_00651850(param_1,"Ascii Art all frames overview\n");
    _memset(local_58,0x20,0x28);
    local_30 = 0;
    local_6c = 0;
    if (0 < *(int *)(iVar11 + 0x34)) {
      do {
        if (*(int *)(*(int *)(*(int *)(iVar11 + 0x30) + local_6c * 4) + 0x34) != 0) {
          local_78 = 0.0;
          local_74 = "Unknown";
          pfVar2 = (float *)FUN_0064a060();
          while (pfVar2 != (float *)0x0) {
            local_74 = (char *)pfVar2[0x13];
            local_78 = *pfVar2 + local_78;
            pfVar2 = (float *)FUN_0064a0b0();
          }
          iVar8 = FUN_00624870();
          if (iVar8 < 0) {
            iVar8 = 0;
          }
          else if (0x27 < iVar8) {
            iVar8 = 0x27;
          }
          iVar9 = 0;
          puVar10 = local_58;
          if (4 < iVar8) {
            iVar7 = 4;
            do {
              *puVar10 = 9;
              iVar7 = iVar7 + 4;
              puVar10 = puVar10 + 1;
              iVar9 = iVar9 + 4;
            } while (iVar7 < iVar8);
          }
          iVar7 = iVar9;
          if (iVar9 < iVar8) {
            sVar3 = iVar8 - iVar9;
            _memset(puVar10,0x20,sVar3);
            puVar10 = puVar10 + sVar3;
            iVar7 = iVar9 + sVar3;
          }
          *puVar10 = 0x23;
          iVar9 = iVar9 + 4;
          puVar10 = puVar10 + 1;
          if (iVar7 + 1 < iVar9) {
            sVar3 = iVar9 - (iVar7 + 1);
            _memset(puVar10,0x20,sVar3);
            puVar10 = puVar10 + sVar3;
          }
          if (iVar9 < 0x28) {
            sVar3 = (0x27U - iVar9 >> 2) + 1;
            _memset(puVar10,9,sVar3);
            puVar10 = puVar10 + sVar3;
          }
          *puVar10 = 0;
          FUN_00651850(CONCAT44(local_58,param_1));
          FUN_00651850(param_1,"%i %-12s %f\n",local_6c,local_74,(double)local_78);
        }
        local_6c = local_6c + 1;
      } while (local_6c < *(int *)(iVar11 + 0x34));
    }
  }
  if ((param_5 & 4) != 0) {
    iVar11 = param_2[1];
    if ((iVar11 == 1) || (param_7 == '\0')) {
      iVar8 = 0;
      if (0 < *(int *)(*(int *)*param_2 + 0x34)) {
        do {
          iVar9 = 0;
          if (0 < iVar11) {
            do {
              iVar11 = *(int *)(*param_2 + iVar9 * 4);
              if (iVar8 < *(int *)(iVar11 + 0x34)) {
                FUN_0064a420(0,&DAT_00832534,1);
                FUN_0064ac30(local_58);
                FUN_00651850(param_1,&DAT_007bf1fc);
                FUN_00651850(param_1,"****************************************\n");
                FUN_00651850(param_1,"****** Summary Frame:%i Thread:%i ******\n",iVar8,iVar9);
                FUN_00651850(param_1,"****************************************\n");
                FUN_00651850(param_1,&DAT_007bf8b8,
                             *(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x30) + iVar8 * 4) + 0x4c));
                FUN_00649e30(param_1,local_58);
                FUN_0064a4b0();
              }
              iVar11 = param_2[1];
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar11);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(*(int *)*param_2 + 0x34));
      }
    }
    else {
      local_78 = 0.0;
      if (0 < *(int *)(*(int *)*param_2 + 0x34)) {
        do {
          FUN_00651850(param_1);
          FUN_00651850(param_1,"****************************************\n");
          FUN_00651850(param_1,"****** Summary Frame:%i ******\n",local_78);
          FUN_00651850(param_1,"****************************************\n");
          uVar1 = param_2[1];
          local_64 = (undefined4 *)0x0;
          local_60 = 0;
          local_5c = -0x80000000;
          if (0 < (int)uVar1) {
            FUN_00645390(&local_64,((int)uVar1 < 0) - 1 & uVar1);
          }
          iVar11 = 0;
          local_60 = uVar1;
          if (0 < param_2[1]) {
            do {
              pvVar4 = TlsGetValue(DAT_02dad240);
              puVar5 = *(undefined4 **)((int)pvVar4 + 0x60);
              if (puVar5 == (undefined4 *)0x0) {
                puVar5 = (undefined4 *)FUN_00645580(5,0x1c);
              }
              else {
                *(int *)((int)pvVar4 + 100) = *(int *)((int)pvVar4 + 100) + -1;
                *(undefined4 *)((int)pvVar4 + 0x60) = *puVar5;
              }
              if (puVar5 == (undefined4 *)0x0) {
                uVar6 = 0;
              }
              else {
                uVar6 = FUN_0064a420(0,&DAT_007c0dd8,1);
              }
              local_64[iVar11] = uVar6;
              if ((int)local_78 < *(int *)(*(int *)(*param_2 + iVar11 * 4) + 0x34)) {
                FUN_0064ac30(local_64[iVar11]);
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < param_2[1]);
          }
          iVar11 = 1;
          local_50 = 4;
          local_4c = 2;
          local_54 = 0x10;
          local_48 = 0;
          if (1 < (int)local_60) {
            do {
              FUN_0064a6c0(*local_64,local_64[iVar11],iVar11,0);
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)local_60);
          }
          FUN_0064aa40(*local_64,param_3,param_4,param_1);
          iVar11 = 0;
          if (0 < param_2[1]) {
            do {
              puVar5 = (undefined4 *)local_64[iVar11];
              if (puVar5 != (undefined4 *)0x0) {
                FUN_0064a4b0();
                pvVar4 = TlsGetValue(DAT_02dad240);
                if (*(int *)((int)pvVar4 + 100) < *(int *)((int)pvVar4 + 0x34)) {
                  *(int *)((int)pvVar4 + 100) = *(int *)((int)pvVar4 + 100) + 1;
                  *puVar5 = *(undefined4 *)((int)pvVar4 + 0x60);
                  *(undefined4 **)((int)pvVar4 + 0x60) = puVar5;
                }
                else {
                  FUN_00645620(5,puVar5,0x1c);
                }
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < param_2[1]);
          }
          iVar11 = local_5c;
          if (-1 < local_5c) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(local_64,iVar11 * 4,0x18);
          }
          local_78 = (float)((int)local_78 + 1);
        } while ((int)local_78 < *(int *)(*(int *)*param_2 + 0x34));
      }
    }
  }
  if (((param_5 & 8) != 0) && (iVar11 = 0, 0 < *(int *)(*(int *)*param_2 + 0x34))) {
    do {
      iVar8 = 0;
      if (0 < param_2[1]) {
        local_78 = (float)-param_3;
        do {
          iVar9 = *(int *)(*param_2 + iVar8 * 4);
          if (iVar11 < *(int *)(iVar9 + 0x34)) {
            FUN_00651850(param_1,&DAT_007c087c);
            FUN_00651850(param_1,"***************************************\n");
            if (iVar8 < param_3) {
              pcVar12 = "***** Details Frame-%i Thread:%i ******\n";
              fVar13 = (float)iVar8;
            }
            else {
              pcVar12 = "***** Details Frame-%i Spu:%i ******\n";
              fVar13 = local_78;
            }
            FUN_00651850(param_1,pcVar12,CONCAT44(fVar13,iVar11));
            FUN_00651850(param_1);
            FUN_00651850(param_1,&DAT_007bf8b8,
                         *(undefined4 *)(*(int *)(*(int *)(iVar9 + 0x30) + iVar11 * 4) + 0x4c));
            FUN_00649e30(param_1,*(undefined4 *)(*(int *)(iVar9 + 0x30) + iVar11 * 4));
          }
          local_78 = (float)((int)local_78 + 1);
          iVar8 = iVar8 + 1;
        } while (iVar8 < param_2[1]);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(*(int *)*param_2 + 0x34));
  }
  return;
}

