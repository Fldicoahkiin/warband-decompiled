// hkCpuSolveConstraintsJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Windows 0x6dce90

void FUN_006dce90(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_60;
  undefined2 local_5c;
  undefined2 local_5a;
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar7 = "LtIntegrate";
    puVar7[3] = "StSolve";
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar7 + 4;
  }
  iVar1 = *(int *)(param_3 + 0x20);
  iVar2 = *(int *)(param_3 + 0x28);
  iVar3 = *(int *)(param_3 + 0x2c);
  iVar8 = *(int *)(param_3 + 0x30) + iVar1;
  uVar6 = *(int *)(param_3 + 0x38) * 4 + 0xfU >> 4;
  if (uVar6 != 0) {
    puVar7 = (undefined4 *)(iVar8 + 8);
    do {
      puVar7[-2] = 0;
      puVar7[-1] = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7 = puVar7 + 4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  FUN_0079a6f0(*param_1 + 0x1d0,iVar3 + iVar1,iVar2 + iVar1,iVar8);
  iVar1 = *(int *)(param_3 + 0x18);
  local_80 = *(undefined2 *)(param_3 + 0x10);
  local_8c = 0x40;
  local_7c = *(undefined4 *)(param_3 + 0x14);
  local_70 = *(undefined4 *)(iVar1 + 0x78);
  local_8a = 0xffff;
  local_74 = *(undefined4 *)(param_3 + 0x1c);
  local_60 = *(undefined4 *)(iVar1 + 0x14);
  local_5a = 0;
  local_5c = *(undefined2 *)(iVar1 + 0x54);
  local_90 = 0xb;
  local_8f = 0;
  local_8e = 2;
  local_78 = iVar1;
  FUN_007593a0(&local_90,0);
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar7 = "StSolverExport";
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar7 + 3;
  }
  thunk_FUN_007a9790(*param_1 + 0x1d0,*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x3c),
                     *(undefined4 *)(iVar1 + 0x30));
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar7 = &DAT_007c0b54;
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar7 + 3;
  }
  FUN_007596b0(param_3,param_3,0);
  return;
}

