// hkMonitorStreamAnalyzer::showCombinedThreadSummaryForSingleFrame(hkMonitorStreamAnalyzer::Node*, int, int, hkOstream&, hkMonitorStreamAnalyzer::CombinedThreadSummaryOptions&)  Windows 0x64aa40

void FUN_0064aa40(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_18 [12];
  undefined4 local_c;
  int local_8;
  uint local_4;
  
  iVar3 = 0;
  iVar1 = FUN_00649db0(param_1,0,param_5[2],(char)param_5[4]);
  *param_5 = iVar1;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  FUN_006519a0(&local_c);
  FUN_00651850(local_18,"Timer Name");
  if ((1 < param_2) || (0 < param_3)) {
    if (0 < param_2) {
      do {
        iVar1 = (param_5[1] * iVar3 - local_8) + *param_5;
        if (0 < iVar1) {
          do {
            FUN_006515e0(0x20);
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        FUN_00651850(local_18,"Thread %d",iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_2);
    }
    iVar1 = 0;
    if (0 < param_3) {
      do {
        iVar3 = ((iVar1 + param_2) * param_5[1] - local_8) + *param_5;
        if (0 < iVar3) {
          do {
            FUN_006515e0(0x20);
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        FUN_00651850(local_18,"Spu %d",iVar1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_3);
    }
    iVar1 = param_3 + param_2;
    if (1 < param_2) {
      iVar3 = (param_5[1] * iVar1 - local_8) + *param_5;
      if (0 < iVar3) {
        do {
          FUN_006515e0(0x20);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar1 = iVar1 + 1;
      FUN_00651850(local_18,"Average Cpu");
    }
    if (1 < param_3) {
      iVar1 = (param_5[1] * iVar1 - local_8) + *param_5;
      if (0 < iVar1) {
        do {
          FUN_006515e0(0x20);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      FUN_00651850(local_18,"Average Spu");
    }
  }
  FUN_00651600(local_c);
  FUN_00651850(param_4,&DAT_007c087c);
  FUN_0064a700(param_4,param_1,0,param_2,param_3,param_5);
  FUN_00651520();
  if (-1 < (int)local_4) {
    uVar2 = local_4 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,uVar2,0x18);
  }
  return;
}

