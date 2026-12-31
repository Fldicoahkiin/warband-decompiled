// hkpBvAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x69dad0

void FUN_0069dad0(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined **local_18;
  char local_14;
  int local_10 [3];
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
  local_4 = param_1;
  iVar2 = *param_1;
  local_10[2] = param_1[2];
  local_10[0] = *(int *)(iVar2 + 0x10);
  local_10[1] = 0xffffffff;
  iVar3 = *(int *)(*param_2 + 0xc);
  local_18 = hkpFlagCdBodyPairCollector::vftable;
  local_14 = '\0';
  (**(code **)(*param_3 + 0x9a4 +
              (uint)*(byte *)((*(int *)(local_10[0] + 0xc) + 0xd) * 0x20 + *param_3 + iVar3) * 0x14)
  )(local_10,param_2,param_3,&local_18);
  if (local_14 != '\0') {
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar1 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar1 = "Stchild";
      uVar4 = rdtsc();
      puVar1[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
    }
    local_10[0] = *(int *)(iVar2 + 0x18);
    local_10[1] = 0;
    (**(code **)(*param_3 + 0x9a4 +
                (uint)*(byte *)((*(int *)(local_10[0] + 0xc) + 0xd) * 0x20 + *param_3 + iVar3) *
                0x14))(local_10,param_2,param_3,param_4);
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

