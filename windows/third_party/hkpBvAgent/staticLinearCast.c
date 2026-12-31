// hkpBvAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x69d500

void FUN_0069d500(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int local_50 [3];
  int *local_44;
  undefined **local_40;
  undefined4 local_3c;
  char local_38;
  undefined4 local_14;
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "LthkpBvAgent";
    puVar1[3] = "StcheckBvShape";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 4;
  }
  iVar2 = *param_1;
  local_44 = param_1;
  local_50[2] = param_1[2];
  local_50[0] = *(int *)(iVar2 + 0x10);
  local_50[1] = 0xffffffff;
  iVar3 = *(int *)(*param_2 + 0xc);
  local_14 = 0x7f7fffee;
  local_3c = 0x7f7fffee;
  local_40 = hkpSimpleClosestContactCollector::vftable;
  local_38 = '\0';
  (**(code **)(*param_3 + 0x9ac +
              (uint)*(byte *)((*(int *)(local_50[0] + 0xc) + 0xd) * 0x20 + *param_3 + iVar3) * 0x14)
  )(local_50,param_2,param_3,&local_40,&local_40);
  if (local_38 != '\0') {
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar1 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar1 = "Stchild";
      uVar4 = rdtsc();
      puVar1[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
    }
    local_50[0] = *(int *)(iVar2 + 0x18);
    local_50[1] = 0;
    (**(code **)(*param_3 + 0x9ac +
                (uint)*(byte *)((*(int *)(local_50[0] + 0xc) + 0xd) * 0x20 + *param_3 + iVar3) *
                0x14))(local_50,param_2,param_3,param_4,param_5);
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

