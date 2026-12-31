// hkpConvexListAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x68c710

void FUN_0068c710(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  undefined4 local_8c;
  undefined **local_88;
  char local_84;
  undefined1 local_80 [32];
  undefined4 local_60;
  int *local_5c;
  undefined **local_50;
  undefined4 local_4c;
  undefined1 local_40 [28];
  float local_24;
  int local_20;
  
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar3 = "LtCvxList";
    puVar3[3] = "StcheckHull";
    uVar1 = rdtsc();
    puVar3[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar3 + 4;
  }
  local_88 = hkpFlagCdBodyPairCollector::vftable;
  local_84 = '\0';
  FUN_0069fef0(param_1,param_2,param_3,&local_88);
  if (local_84 == '\0') {
    local_24 = 3.40282e+38;
    local_4c = 0x7f7fffee;
    local_50 = hkpClosestCdPointCollector::vftable;
    local_20 = 0;
    FUN_006a0090(param_1,param_2,param_3,&local_50);
    if (local_20 == 0) goto LAB_0068c866;
    if (*(float *)(*param_2 + 0x18) < local_24) {
      local_60 = param_1;
      local_5c = param_2;
      FUN_00455f20(local_40);
      (**(code **)(*param_4 + 4))(local_80);
      goto LAB_0068c866;
    }
    pvVar2 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar2 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar2 + 0xc)) {
      *puVar3 = "Stchildren";
      uVar1 = rdtsc();
      local_8c = (undefined4)uVar1;
      goto LAB_0068c847;
    }
  }
  else {
    pvVar2 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar2 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar2 + 0xc)) {
      *puVar3 = "Stchildren";
      uVar1 = rdtsc();
      local_8c = (undefined4)uVar1;
LAB_0068c847:
      puVar3[1] = local_8c;
      *(undefined4 **)((int)pvVar2 + 4) = puVar3 + 3;
    }
  }
  FUN_0068d700(param_1,param_2,param_3,param_4);
LAB_0068c866:
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar3 = &DAT_007c0b54;
    uVar1 = rdtsc();
    puVar3[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar3 + 3;
  }
  return;
}

