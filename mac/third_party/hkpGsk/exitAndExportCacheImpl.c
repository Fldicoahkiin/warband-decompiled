// hkpGsk::exitAndExportCacheImpl(hkpGskCache&) const  macOS 0x100785dc0

void FUN_100785dc0(int *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  byte bVar6;
  ushort uVar7;
  
  *(char *)(param_2 + 4) = (char)*param_1;
  *(char *)((long)param_2 + 9) = (char)param_1[1];
  uVar5 = *(ushort *)(param_1 + 0xb);
  if (1 < *param_1) {
    uVar1 = *(ushort *)(param_1 + 0xf);
    if (uVar5 < uVar1) {
      uVar7 = uVar5;
      uVar4 = uVar1;
    }
    else {
      uVar7 = uVar1;
      uVar4 = uVar5;
    }
    if (2 < *param_1) {
      uVar2 = *(ushort *)(param_1 + 0x13);
      bVar6 = (uVar5 < uVar1) + 1;
      uVar3 = uVar4;
      if (uVar2 <= uVar4) {
        uVar3 = uVar2;
        uVar2 = uVar4;
        bVar6 = -(uVar5 < uVar1) & 1;
      }
      uVar5 = uVar3;
      if (bVar6 == 1) {
        uVar5 = uVar7;
        uVar7 = uVar3;
      }
      param_2[2] = uVar5;
      uVar4 = uVar2;
    }
    uVar5 = uVar4;
    param_2[1] = uVar7;
  }
  *param_2 = uVar5;
  uVar5 = *(ushort *)(param_1 + 0x3b);
  if (1 < param_1[1]) {
    uVar1 = *(ushort *)(param_1 + 0x3f);
    if (uVar5 < uVar1) {
      uVar7 = uVar5;
      uVar4 = uVar1;
    }
    else {
      uVar7 = uVar1;
      uVar4 = uVar5;
    }
    if (2 < param_1[1]) {
      uVar2 = *(ushort *)(param_1 + 0x43);
      bVar6 = (uVar5 < uVar1) + 1;
      uVar3 = uVar4;
      if (uVar2 <= uVar4) {
        uVar3 = uVar2;
        uVar2 = uVar4;
        bVar6 = -(uVar5 < uVar1) & 1;
      }
      uVar5 = uVar3;
      if (bVar6 == 1) {
        uVar5 = uVar7;
        uVar7 = uVar3;
      }
      param_2[*param_1 + 2] = uVar5;
      uVar4 = uVar2;
    }
    uVar5 = uVar4;
    param_2[*param_1 + 1] = uVar7;
  }
  param_2[*param_1] = uVar5;
  return;
}

