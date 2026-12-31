// hkCpuBuildJacobiansJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Windows 0x6dd130

void FUN_006dd130(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  undefined8 uVar4;
  bool bVar5;
  LPVOID pvVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *local_98;
  undefined4 local_94;
  undefined4 local_90 [12];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_1c;
  
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = "LtIntegrate";
    puVar8[3] = "StBuildJacobians";
    uVar4 = rdtsc();
    puVar8[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 4;
  }
  piVar1 = *(int **)(param_3 + 0x20);
  puVar8 = (undefined4 *)(param_1 + 0x10);
  puVar10 = local_90;
  for (iVar7 = 0x18; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  local_1c = piVar1[4];
  iVar7 = piVar1[5];
  iVar2 = piVar1[2];
  local_98 = (float *)piVar1[3];
  piVar9 = piVar1 + 6;
  if ((*(char *)(param_3 + 0x28) == '\0') || (bVar5 = true, *piVar1 == 0)) {
    bVar5 = false;
  }
  if (0 < iVar7) {
    do {
      local_58 = piVar9[3];
      local_54 = piVar9[4];
      local_60 = (uint)*(ushort *)(piVar9 + 6) * 0x80 + iVar2;
      local_5c = (uint)*(ushort *)((int)piVar9 + 0x1a) * 0x80 + iVar2;
      local_40 = (uint)*(ushort *)(piVar9 + 6);
      local_3c = (uint)*(ushort *)((int)piVar9 + 0x1a);
      local_48 = piVar9[1];
      local_44 = piVar9[2];
      local_38 = piVar9[2];
      piVar1 = piVar9 + 5;
      psVar3 = (short *)*piVar9;
      piVar9 = piVar9 + 7;
      if (*psVar3 == 0x16) {
        local_94 = CONCAT31(local_94._1_3_,1);
        FUN_007a7e30(psVar3,local_90,local_94);
      }
      else {
        FUN_00788830(psVar3,(short)*piVar1,local_90,&local_98);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (bVar5) {
    if (0 < local_1c - (int)local_98) {
      local_98[1] = (float)(local_1c - (int)local_98);
      *local_98 = *local_98 + 1.1920929e-07;
      *(undefined1 *)local_98 = 2;
    }
  }
  else {
    *local_98 = 0.0;
  }
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = &DAT_007c0b54;
    uVar4 = rdtsc();
    local_98 = (float *)uVar4;
    puVar8[1] = local_98;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
  }
  FUN_007596b0(param_3,param_3,0);
  return;
}

