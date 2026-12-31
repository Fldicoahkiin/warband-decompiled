// hkMonitorStreamAnalyzer::writeStatisticsDetailsToTexture(hkArrayBase<hkMonitorStreamAnalyzer::Node*> const&, hkMonitorStreamAnalyzer::ThreadDrawInput const&, hkArray<hkArray<hkMonitorStreamFrameInfo, hkContainerHeapAllocator>, hkContainerHeapAllocator>&, int*&, int&, hkMonitorStreamAnalyzer::SampleInfo*)  Windows 0x64b650

void FUN_0064b650(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,float *param_6)

{
  size_t _Size;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float10 extraout_ST0;
  int local_3c;
  int local_38;
  float local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  float local_1c;
  int local_18 [5];
  int local_4;
  
  iVar2 = param_1[1];
  if (0 < iVar2) {
    local_34 = -1.0;
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = -0x80000000;
    local_20 = iVar2;
    FUN_0064b2a0(param_1,param_2,param_3,&local_34,local_18);
    local_2c = param_2[1];
    iVar1 = *(int *)(*param_3 + 4) - *param_2;
    if (iVar1 < local_2c) {
      local_2c = iVar1;
    }
    local_24 = param_2[3] + param_2[2];
    local_1c = (float)(*param_2 + local_2c);
    iVar1 = (local_24 * iVar2 + param_2[4]) * local_2c;
    iVar2 = param_2[5];
    local_30 = (local_2c < 2) - 1 & 0x20;
    local_28 = iVar2 - local_30;
    TlsGetValue(DAT_02dad240);
    _Size = iVar2 * iVar1 * 4;
    iVar2 = FUN_00645cf0(_Size,0x14);
    *param_4 = iVar2;
    *param_5 = iVar1;
    _memset((void *)*param_4,0,_Size);
    if (param_6 != (float *)0x0) {
      *param_6 = local_34;
    }
    FUN_00655ad0();
    local_38 = *param_2;
    local_3c = iVar1;
    if (local_38 < (int)local_1c) {
      do {
        local_3c = local_3c - param_2[4];
        if (1 < local_2c) {
          FUN_00649750(local_38);
        }
        iVar2 = 0;
        if (0 < local_20) {
          do {
            local_3c = local_3c - local_24;
            FUN_0064b0b0(local_38,*(int *)(*param_1 + iVar2 * 4) + 0x30,
                         *param_4 + (param_2[5] * local_3c + local_30) * 4,param_2[2],param_2[9],
                         param_2[5],local_28,local_34,
                         *(undefined4 *)(local_18[0] + (local_38 - *param_2) * 4),local_18 + 3);
            iVar2 = iVar2 + 1;
          } while (iVar2 < local_20);
        }
        local_38 = local_38 + 1;
      } while (local_38 < (int)local_1c);
    }
    local_1c = (float)(local_28 * 1000) / local_34;
    FUN_00624870();
    local_1c = (float)FUN_00624870();
    uVar6 = local_30;
    if (((float10)5.0 < extraout_ST0) && (iVar2 = local_30 - (int)local_1c, iVar2 < param_2[5])) {
      do {
        if (-1 < iVar2) {
          iVar4 = 0;
          if (0 < iVar1) {
            do {
              iVar5 = param_2[5] * iVar4;
              iVar4 = iVar4 + 1;
              *(undefined4 *)(*param_4 + (iVar5 + iVar2) * 4) = 0xff0000ff;
            } while (iVar4 < iVar1);
            uVar6 = local_30;
          }
        }
        iVar2 = FUN_00624870();
        iVar2 = (iVar2 - (int)local_1c) + uVar6;
      } while (iVar2 < param_2[5]);
    }
    iVar2 = FUN_00624870();
    if ((0 < iVar2) && (iVar4 = uVar6 - (int)local_1c, iVar4 < param_2[5])) {
      do {
        if ((-1 < iVar4) && (iVar5 = 0, 0 < iVar1)) {
          do {
            *(undefined4 *)(*param_4 + (param_2[5] * iVar5 + iVar4) * 4) = 0xff00ff00;
            iVar3 = param_2[5] * iVar5;
            iVar5 = iVar5 + 1;
            *(undefined4 *)(*param_4 + 4 + (iVar3 + iVar4) * 4) = 0xff00ff00;
          } while (iVar5 < iVar1);
        }
        iVar4 = iVar4 + iVar2;
      } while (iVar4 < param_2[5]);
    }
    if ((char)param_2[8] != '\0') {
      iVar2 = 0;
      if (-1 < local_4) {
        do {
          if (*(int *)(local_18[3] + iVar2 * 8) != -1) break;
          iVar2 = iVar2 + 1;
        } while (iVar2 <= local_4);
      }
      do {
        if ((local_4 < iVar2) || (iVar2 = iVar2 + 1, local_4 < iVar2)) break;
        do {
          if (*(int *)(local_18[3] + iVar2 * 8) != -1) break;
          iVar2 = iVar2 + 1;
        } while (iVar2 <= local_4);
      } while( true );
    }
    FUN_00655b10();
    iVar2 = local_18[2];
    if (-1 < local_18[2]) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_18[0],iVar2 * 4,0x18);
    }
  }
  return;
}

