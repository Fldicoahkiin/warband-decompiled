// FUN_0077eea0  Windows 0x77eea0

undefined4 FUN_0077eea0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *unaff_EBX;
  int *piVar9;
  int iVar10;
  int *local_86c;
  int local_868;
  int local_864;
  int local_860;
  int local_85c;
  int iStack_858;
  int iStack_854;
  undefined1 local_850;
  undefined1 uStack_84f;
  undefined1 uStack_84e;
  undefined2 uStack_84c;
  undefined2 uStack_84a;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  int iStack_828;
  int iStack_824;
  undefined1 *local_820;
  int local_81c;
  int local_818;
  undefined1 local_810 [2060];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar7 = "TtCollQueryWorldGetClosestPoints";
    uVar2 = rdtsc();
    puVar7[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar7 + 3;
  }
  local_85c = *(int *)(param_2 + 0x28);
  local_864 = *(int *)(param_2 + 0x2c);
  piVar9 = *(int **)(param_2 + 0x30);
  local_820 = local_810;
  local_81c = 0;
  local_818 = -0x7fffff00;
  *(undefined4 *)(param_2 + 0x38) = 0;
  local_860 = 0;
  if (0 < *(int *)(param_2 + 0x34)) {
    do {
      local_81c = 0;
      (**(code **)(**(int **)*piVar9 + 0x1c))
                (((undefined4 *)*piVar9)[2],
                 *(float *)(param_2 + 0x24) - *(float *)(*(int *)(param_2 + 0x18) + 4) * 0.5,
                 &local_850);
      (**(code **)(*unaff_EBX + 0x44))(&local_85c,&uStack_82c);
      iVar10 = local_81c;
      TlsGetValue(DAT_02dad240);
      iStack_854 = iVar10 << 5;
      iStack_858 = FUN_00645ab0(iStack_854,2);
      iVar10 = 0;
      local_868 = 0;
      if (0 < local_81c) {
        local_86c = (int *)(local_820 + 4);
        piVar6 = (int *)(iStack_858 + 8);
        do {
          iVar8 = (int)*(char *)(*local_86c + 5) + *local_86c;
          iVar1 = *piVar9;
          if (iVar8 != iVar1) {
            piVar6[-1] = iVar8;
            piVar6[-2] = iVar1;
            *piVar6 = piVar9[1];
            piVar6[1] = piVar9[2];
            piVar6[3] = (int)(piVar9 + 3);
            piVar6 = piVar6 + 8;
            iVar10 = iVar10 + 1;
          }
          local_86c = local_86c + 2;
          local_868 = local_868 + 1;
        } while (local_868 < local_81c);
        if (0 < iVar10) {
          uStack_830 = *(undefined4 *)(param_2 + 0x24);
          local_850 = 1;
          uStack_84f = 2;
          uStack_84e = 2;
          uStack_84c = 0x30;
          uStack_84a = 0xffff;
          uStack_840 = 0;
          uStack_834 = 0;
          uStack_83c = 0;
          uStack_838 = 0;
          if ((*(int *)(param_2 + 0x28) == 0) || (local_864 < iVar10)) {
            FUN_0077f1b0(&local_850,0,iStack_858,iVar10);
          }
          else {
            local_868 = iVar10 * 2;
            puVar7 = (undefined4 *)(local_85c + 0xc);
            puVar4 = (undefined4 *)(iStack_858 + 8);
            do {
              puVar7[-3] = puVar4[-2];
              puVar7[-2] = puVar4[-1];
              *(undefined4 *)((local_85c - iStack_858) + (int)puVar4) = *puVar4;
              *puVar7 = puVar4[1];
              local_868 = local_868 + -1;
              puVar4 = puVar4 + 4;
              puVar7 = puVar7 + 4;
            } while (0 < local_868);
            uStack_83c = *(undefined4 *)(param_2 + 0x14);
            uStack_840 = *(undefined4 *)(param_2 + 0x10);
            uStack_838 = *(undefined4 *)(param_2 + 0x18);
            iStack_828 = local_85c;
            uStack_82c = 0x100;
            uStack_84e = 1;
            iStack_824 = iVar10;
            FUN_007593e0(&local_850,1);
            local_864 = local_864 - iVar10;
            local_85c = local_85c + iVar10 * 0x20;
            *(int *)(param_2 + 0x38) = *(int *)(param_2 + 0x38) + 1;
          }
        }
      }
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(iStack_858,iStack_854,2);
      local_860 = local_860 + 1;
      piVar9 = piVar9 + 4;
    } while (local_860 < *(int *)(param_2 + 0x34));
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar7 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar7[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar7 + 3;
  }
  uVar5 = FUN_007596b0(param_2,param_2,0);
  iVar10 = local_818;
  if (-1 < local_818) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_820,iVar10 * 8,0x18);
  }
  return uVar5;
}

