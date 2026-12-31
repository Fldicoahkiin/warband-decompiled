// hkMonitorStreamAnalyzer::showCombinedThreadSummaryRec(hkOstream&, hkMonitorStreamAnalyzer::Node*, int, int, int, hkMonitorStreamAnalyzer::CombinedThreadSummaryOptions const&)  Windows 0x64a700

void FUN_0064a700(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  float fVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float local_28;
  int local_24;
  float local_20;
  int local_1c;
  undefined1 local_18 [12];
  undefined4 local_c;
  int local_8;
  uint local_4;
  
  piVar2 = param_6;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  FUN_006519a0(&local_c);
  iVar10 = param_4 + param_5;
  if (param_3 != 0) {
    if ((char)param_6[4] != '\0') {
      if (param_6[5] == param_2) {
        uVar3 = (undefined1)param_6[6];
      }
      else {
        uVar3 = 0x20;
      }
      FUN_006515e0(uVar3);
    }
    iVar4 = param_6[2] * (param_3 + -1);
    if (0 < iVar4) {
      do {
        FUN_006515e0(0x20);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if ((char)param_6[4] != '\0') {
      if (*(int *)(param_2 + 0x34) < 1) {
        uVar3 = 0x20;
      }
      else if ((*(byte *)(param_2 + 0x50) & 1) == 0) {
        uVar3 = (undefined1)param_6[6];
      }
      else {
        uVar3 = *(undefined1 *)((int)param_6 + 0x19);
      }
      FUN_006515e0(uVar3);
    }
    iVar8 = 0;
    iVar9 = 0;
    iVar4 = 0;
    if (1 < iVar10) {
      iVar7 = (iVar10 - 2U >> 1) + 1;
      iVar4 = iVar7 * 2;
      puVar5 = (ushort *)(param_2 + 0x22);
      do {
        iVar8 = iVar8 + (uint)puVar5[-1];
        iVar9 = iVar9 + (uint)*puVar5;
        puVar5 = puVar5 + 2;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    uVar6 = 0;
    if (iVar4 < iVar10) {
      uVar6 = (uint)*(ushort *)(param_2 + 0x20 + iVar4 * 2);
    }
    FUN_00651850(local_18,"%s (%i) ",*(undefined4 *)(param_2 + 0x4c),iVar9 + iVar8 + uVar6);
    iVar4 = 0;
    local_28 = 0.0;
    local_20 = 0.0;
    param_6 = (int *)0x0;
    local_24 = 0;
    if (0 < iVar10) {
      puVar5 = (ushort *)(param_2 + 0x20);
      do {
        local_1c = ((piVar2[1] * iVar4 + piVar2[3] * (param_3 + -1)) - local_8) + *piVar2;
        if (0 < local_1c) {
          do {
            FUN_006515e0(0x20);
            local_1c = local_1c + -1;
          } while (local_1c != 0);
        }
        FUN_00651850(local_18,"%-6.3f (%i)",(double)*(float *)(param_2 + iVar4 * 4),*puVar5);
        fVar1 = *(float *)(param_2 + iVar4 * 4);
        if (iVar4 < param_4) {
          local_28 = fVar1 + local_28;
          param_6 = (int *)((int)param_6 + (uint)*puVar5);
        }
        else {
          local_20 = fVar1 + local_20;
          local_24 = local_24 + (uint)*puVar5;
        }
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar4 < iVar10);
    }
    if (1 < param_4) {
      iVar4 = ((piVar2[3] * (param_3 + -1) + piVar2[1] * iVar10) - local_8) + *piVar2;
      if (0 < iVar4) {
        do {
          FUN_006515e0(0x20);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar10 = iVar10 + 1;
      FUN_00651850(local_18,"%-6.3f (%i)",(double)(local_28 / (float)param_4),param_6);
    }
    if (1 < param_5) {
      iVar10 = ((piVar2[3] * (param_3 + -1) + piVar2[1] * iVar10) - local_8) + *piVar2;
      if (0 < iVar10) {
        do {
          FUN_006515e0(0x20);
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      FUN_00651850(local_18,"%-6.3f (%i)",(double)(local_20 / (float)param_5),local_24);
    }
    FUN_00651600(local_c);
    FUN_006515e0(10);
  }
  if ((((char)piVar2[4] == '\0') || ((*(byte *)(param_2 + 0x50) & 1) != 0)) &&
     (iVar10 = 0, 0 < *(int *)(param_2 + 0x34))) {
    do {
      FUN_0064a700(param_1,*(undefined4 *)(*(int *)(param_2 + 0x30) + iVar10 * 4),param_3 + 1,
                   param_4,param_5,piVar2);
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(param_2 + 0x34));
  }
  FUN_00651520();
  if (-1 < (int)local_4) {
    uVar6 = local_4 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,uVar6,0x18);
  }
  return;
}

