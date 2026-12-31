// hkpBvAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x69d1c0

void __thiscall FUN_0069d1c0(int param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  int iVar7;
  char unaff_DI;
  int unaff_retaddr;
  undefined1 auStack_1a [2];
  undefined **local_18;
  undefined1 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "LthkpBvAgent";
    puVar1[3] = "StcheckBvShape";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 4;
  }
  iVar2 = *param_2;
  local_4 = param_2;
  local_8 = param_2[2];
  local_10 = *(undefined4 *)(iVar2 + 0x10);
  local_c = -1;
  local_18 = hkpFlagCdBodyPairCollector::vftable;
  local_14 = 0;
  (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(&local_10,param_3,param_4,&local_18);
  if (unaff_DI == '\0') {
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(*(undefined4 *)(unaff_retaddr + 4));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  else {
    local_4 = TlsGetValue(DAT_02dad244);
    puVar1 = (undefined4 *)local_4[1];
    if (puVar1 < (undefined4 *)local_4[3]) {
      *puVar1 = "Stchild";
      uVar4 = rdtsc();
      local_c = (int)uVar4;
      puVar1[1] = local_c;
      local_4[1] = (int)(puVar1 + 3);
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      local_c = *(int *)(*param_3 + 0xc);
      iVar3 = *param_4;
      iVar7 = iVar3 + 0x5a0;
      if (param_4[4] == 0) {
        iVar7 = iVar3 + 0x1a0;
      }
      uVar6 = (**(code **)(iVar3 + 0x9a0 +
                          (uint)*(byte *)(*(int *)(*(int *)(iVar2 + 0x18) + 0xc) * 0x20 + iVar7 +
                                         local_c) * 0x14))
                        (auStack_1a + -6,param_3,param_4,*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0x10) = uVar6;
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(auStack_1a + -6,param_3,param_4,unaff_retaddr);
  }
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_007c0b54;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}

