// hkpCharacterProxy::findSurface(hkpRootCdPoint const&, hkArray<hkpRootCdPoint, hkContainerHeapAllocator>&) const  Windows 0x741060

float10 __thiscall FUN_00741060(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  fVar1 = *(float *)(param_1 + 0x60);
  fVar2 = *(float *)(param_3 + 0x14);
  iVar8 = *(int *)(param_2 + 0x28);
  fVar3 = *(float *)(param_2 + 0x14);
  fVar4 = *(float *)(param_3 + 0x10);
  fVar5 = *(float *)(param_2 + 0x10);
  fVar6 = *(float *)(param_3 + 0x18);
  fVar7 = *(float *)(param_2 + 0x18);
  fVar9 = *(float *)(param_2 + 0x1c) - *(float *)(param_3 + 0x1c);
  local_34 = 0;
  local_38 = 0.0;
  local_3c = 0.0;
  local_40 = 0.0;
  if ((*(char *)(iVar8 + 0x18) == '\x01') && (*(char *)(iVar8 + 0x10) + iVar8 != 0)) {
    FUN_006ce330(param_2,&local_40);
  }
  iVar8 = *(int *)(param_3 + 0x28);
  local_24 = 0;
  local_28 = 0.0;
  local_2c = 0.0;
  local_30 = 0.0;
  if ((*(char *)(iVar8 + 0x18) == '\x01') && (*(char *)(iVar8 + 0x10) + iVar8 != 0)) {
    FUN_006ce330(param_3,&local_30);
  }
  return (float10)(fVar1 * fVar1 * (1.0 - (fVar6 * fVar7 + fVar4 * fVar5 + fVar2 * fVar3)) * 10.0 +
                   ((local_38 - local_28) * (local_38 - local_28) +
                   (local_40 - local_30) * (local_40 - local_30) +
                   (local_3c - local_2c) * (local_3c - local_2c)) * 0.1 + fVar9 * fVar9);
}

