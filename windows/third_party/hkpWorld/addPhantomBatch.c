// hkpWorld::addPhantomBatch(hkpPhantom* const*, int)  Windows 0x6aa570

void __thiscall FUN_006aa570(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  code *pcVar7;
  int local_40;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  int local_24 [4];
  undefined1 auStack_14 [4];
  int local_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x90) != 0) {
    local_3c[0] = 0xf;
    local_38 = param_2;
    local_34 = CONCAT22(local_34._2_2_,(undefined2)param_3);
    FUN_006a4f30(local_3c);
    return;
  }
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  pcVar7 = TlsGetValue_exref;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar1 = TlsGetValue(DAT_02dad240);
  local_4 = piVar1[8];
  uVar4 = param_3 * 4 + 0x10 & 0xfffffff0;
  uVar3 = local_4 + uVar4;
  if ((uint)piVar1[0xb] < uVar3) {
    local_4 = (**(code **)(*piVar1 + 0x14))(uVar4);
  }
  else {
    piVar1[8] = uVar3;
  }
  uVar4 = param_3 | 0x80000000;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x80000000;
  local_10 = local_4;
  local_8 = uVar4;
  piVar1 = TlsGetValue(DAT_02dad240);
  local_40 = piVar1[8];
  iVar5 = param_3 * 0x20 + 0x10;
  uVar3 = local_40 + iVar5;
  if ((uint)piVar1[0xb] < uVar3) {
    local_30 = (**(code **)(*piVar1 + 0x14))(iVar5);
  }
  else {
    piVar1[8] = uVar3;
    local_30 = local_40;
  }
  iVar5 = 0;
  local_2c = param_3;
  local_c = param_3;
  local_28 = uVar4;
  local_24[0] = local_30;
  if (0 < (int)param_3) {
    local_40 = 0;
    do {
      piVar1 = *(int **)(param_2 + iVar5 * 4);
      if (piVar1[6] == 0) {
        iVar2 = (**(code **)(*piVar1 + 0x10))();
        piVar1[6] = iVar2;
      }
      piVar1[2] = param_1;
      *(int **)(local_10 + iVar5 * 4) = piVar1 + 9;
      (**(code **)(*piVar1 + 0x18))(local_40 + local_30);
      FUN_006b39b0(local_40 + local_30);
      FUN_00644790();
      if (*(uint *)(param_1 + 0x108) == (*(uint *)(param_1 + 0x10c) & 0x3fffffff)) {
        FUN_00645410((int *)(param_1 + 0x104),4);
      }
      *(int **)(*(int *)(param_1 + 0x104) + *(int *)(param_1 + 0x108) * 4) = piVar1;
      *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
      FUN_006cf980(param_1,piVar1);
      FUN_006b3930();
      local_40 = local_40 + 0x20;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_3);
    pcVar7 = TlsGetValue_exref;
  }
  uVar4 = *(uint *)(param_1 + 0x328);
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0x80000000;
  piVar1 = (int *)(*pcVar7)(DAT_02dad240);
  iVar5 = piVar1[8];
  uVar6 = uVar4 * 8 + 0x10 & 0xfffffff0;
  uVar3 = iVar5 + uVar6;
  if ((uint)piVar1[0xb] < uVar3) {
    iVar5 = (**(code **)(*piVar1 + 0x14))(uVar6);
  }
  else {
    piVar1[8] = uVar3;
  }
  local_24[2] = uVar4 | 0x80000000;
  local_24[0] = iVar5;
  local_24[3] = iVar5;
  (**(code **)(**(int **)(param_1 + 0x54) + 0x18))(auStack_14,&local_34,local_24);
  if (*(int *)(param_1 + 0x78) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x78) + 8;
  }
  FUN_0077acc0(local_30,local_2c,iVar5);
  piVar1 = (int *)(param_1 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  iVar5 = local_24[0];
  piVar1 = (int *)(*pcVar7)(DAT_02dad240);
  piVar1[8] = iVar5;
  if (iVar5 == piVar1[10]) {
    (**(code **)(*piVar1 + 0x18))(iVar5);
  }
  uVar3 = local_2c;
  if (-1 < (int)local_2c) {
    (*pcVar7)(DAT_02dad240);
    FUN_00645b20(local_34,uVar3 * 8,0x18);
  }
  piVar1 = (int *)(*pcVar7)(DAT_02dad240);
  piVar1[8] = local_38;
  if (local_38 == piVar1[10]) {
    (**(code **)(*piVar1 + 0x18))(local_38);
  }
  if (-1 < local_40) {
    (*pcVar7)(DAT_02dad240);
    FUN_00645b20(unaff_EBX,local_40 << 5,0x18);
  }
  iVar5 = local_24[2];
  piVar1 = (int *)(*pcVar7)(DAT_02dad240);
  piVar1[8] = iVar5;
  if (iVar5 == piVar1[10]) {
    (**(code **)(*piVar1 + 0x18))(iVar5);
  }
  iVar5 = local_24[0];
  if (-1 < local_24[0]) {
    (*pcVar7)(DAT_02dad240);
    FUN_00645b20(local_30,iVar5 * 4,0x18);
  }
  return;
}

