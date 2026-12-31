// hkpMeshWeldingUtility::calcBitcodeForTriangleEdge(hkpBvTreeShape const*, hkpTriangleShape const*, unsigned int, int, hkpMeshWeldingUtility::WindingConsistency, short&)  Windows 0x683250

bool FUN_00683250(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined2 *param_6)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  LPVOID this;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  undefined4 uStack_4ac;
  int local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  undefined4 *puStack_428;
  int iStack_424;
  undefined1 *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined1 local_414 [508];
  undefined1 auStack_218 [532];
  
  local_420 = local_414;
  local_4a4 = param_2 + 0x20;
  iVar4 = (param_4 % 3) * 0x10;
  local_48c = *(float *)(iVar4 + 4 + local_4a4);
  pfVar5 = (float *)(iVar4 + local_4a4);
  local_4c0 = *pfVar5 - 0.0001;
  local_4bc = local_48c - 0.0001;
  local_41c = 0;
  local_418 = 0x80000080;
  local_4b8 = pfVar5[2] - 0.0001;
  local_4c4 = pfVar5[3] + 0.0;
  local_490 = *pfVar5 + 0.0001;
  local_48c = local_48c + 0.0001;
  local_4c8 = pfVar5[2] + 0.0001;
  local_4b4 = local_4c4;
  local_4a0 = local_4c0;
  local_49c = local_4bc;
  local_498 = local_4b8;
  local_494 = local_4c4;
  local_488 = local_4c8;
  local_484 = local_4c4;
  (**(code **)(*param_1 + 0x30))(&local_4a0,&local_420);
  bVar1 = true;
  puVar2 = local_420;
  iVar4 = iStack_424;
  while (iVar4 = iVar4 + -1, local_420 = puVar2, -1 < iVar4) {
    iVar10 = puStack_428[iVar4];
    if (iVar10 != param_3) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x10))();
      iVar7 = (**(code **)(*piVar6 + 0x14))(iVar10,auStack_218);
      puVar2 = local_420;
      if ((*(int *)(iVar7 + 0xc) == 3) &&
         (iVar7 = FUN_00681da0(uStack_4ac,iVar7 + 0x20,param_4,&local_488,&local_4c8),
         puVar2 = local_420, iVar7 == 4)) {
        if ((param_5 != 0) && (local_4c8 != (float)(((int)local_4c4 + 1) % 3))) {
          if (bVar1) {
            FUN_00651c90(auStack_218,0x200);
            pcVar11 = ". One sided welding will not work.";
            pcVar9 = " and triangle ";
            iVar7 = param_3;
            FUN_00651600("Inconsistant triangle winding between at least triangle ");
            FUN_00651710(iVar7);
            FUN_00651600(pcVar9);
            FUN_00651710(iVar10);
            FUN_00651600(pcVar11);
            (**(code **)(*DAT_02dad2d0 + 0xc))
                      (1,0xabba751e,auStack_218,".\\Util\\Welding\\hkpMeshWeldingUtility.cpp",0x220)
            ;
            FUN_00651520();
          }
          bVar1 = false;
        }
        uVar8 = FUN_006825c0(&local_488);
        uVar3 = FUN_00681250(*param_6,param_4,uVar8);
        *param_6 = uVar3;
        puVar2 = local_420;
      }
    }
  }
  if (-1 < (int)puVar2) {
    this = TlsGetValue(DAT_02dad240);
    FUN_00645b20(this,puStack_428,(int)puVar2 * 4,0x18);
  }
  return !bVar1;
}

