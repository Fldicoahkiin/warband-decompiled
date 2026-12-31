// hkpBvAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x69d360

void __thiscall
FUN_0069d360(int param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBX;
  int aiStack_64 [4];
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int *local_44;
  undefined **local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined4 local_14;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LthkpBvAgent";
    puVar1[3] = "StcheckBvShape";
    uVar3 = rdtsc();
    aiStack_64[2] = (int)uVar3;
    puVar1[1] = aiStack_64[2];
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  local_54 = *param_2;
  local_44 = param_2;
  local_48 = param_2[2];
  local_50 = *(undefined4 *)(local_54 + 0x10);
  local_14 = 0x7f7fffee;
  local_3c = 0x7f7fffee;
  local_4c = 0xffffffff;
  local_40 = hkpSimpleClosestContactCollector::vftable;
  local_38 = 0;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(&local_50,param_3,param_4,&local_40,&local_40);
  if ((char)local_4c != '\0') {
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = "Stchild";
      uVar3 = rdtsc();
      puVar1[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
    }
    aiStack_64[0] = *(int *)(unaff_EBX + 0x18);
    aiStack_64[1] = 0;
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar2 = *param_4;
      iVar6 = iVar2 + 0x5a0;
      if (param_4[4] == 0) {
        iVar6 = iVar2 + 0x1a0;
      }
      uVar5 = (**(code **)(iVar2 + 0x9a0 +
                          (uint)*(byte *)(*(int *)(aiStack_64[0] + 0xc) * 0x20 + iVar6 +
                                         *(int *)(*param_3 + 0xc)) * 0x14))
                        (aiStack_64,param_3,param_4,*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0x10) = uVar5;
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(aiStack_64,param_3,param_4,param_5,param_6);
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_007c0b54;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}

