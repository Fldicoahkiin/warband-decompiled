// hkpWorld::removePhantomBatch(hkpPhantom* const*, int)  Windows 0x6aa8f0

void __thiscall FUN_006aa8f0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x90) != 0) {
    local_20 = CONCAT31(local_20._1_3_,0x10);
    local_1c = param_2;
    local_18 = CONCAT22(local_18._2_2_,(undefined2)param_3);
    FUN_006a4f30(&local_20);
    return;
  }
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  iVar7 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_02dad240);
  local_4 = piVar2[8];
  uVar4 = param_3 * 4 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_8 = param_3 | 0x80000000;
  local_10 = local_4;
  if (0 < (int)param_3) {
    do {
      iVar3 = *(int *)(param_2 + iVar7 * 4);
      *(int *)(local_10 + local_c * 4) = iVar3 + 0x24;
      local_c = local_c + 1;
      FUN_006cfa30(param_1,iVar3);
      FUN_006b38f0();
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_3);
  }
  if (local_c != 0) {
    uVar4 = *(uint *)(param_1 + 0x328);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0x80000000;
    piVar2 = TlsGetValue(DAT_02dad240);
    local_14 = piVar2[8];
    uVar5 = uVar4 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_14 + uVar5;
    if ((uint)piVar2[0xb] < uVar1) {
      local_14 = (**(code **)(*piVar2 + 0x14))(uVar5);
    }
    else {
      piVar2[8] = uVar1;
    }
    local_18 = uVar4 | 0x80000000;
    local_20 = local_14;
    (**(code **)(**(int **)(param_1 + 0x54) + 0x20))(&local_10,&local_20);
    FUN_0077ad30(local_20,local_1c);
    iVar7 = local_14;
    piVar2 = TlsGetValue(DAT_02dad240);
    piVar2[8] = iVar7;
    if (iVar7 == piVar2[10]) {
      (**(code **)(*piVar2 + 0x18))(iVar7);
    }
    uVar1 = local_18;
    if (-1 < (int)local_18) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_20,uVar1 * 8,0x18);
    }
  }
  iVar7 = 0;
  if (0 < (int)param_3) {
    do {
      piVar2 = *(int **)(param_2 + iVar7 * 4);
      iVar3 = 0;
      piVar2[2] = 0;
      if (0 < *(int *)(param_1 + 0x108)) {
        piVar6 = *(int **)(param_1 + 0x104);
        do {
          if ((int *)*piVar6 == piVar2) goto LAB_006aaadf;
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar3 < *(int *)(param_1 + 0x108));
      }
      iVar3 = -1;
LAB_006aaadf:
      *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -1;
      *(undefined4 *)(*(int *)(param_1 + 0x104) + iVar3 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x104) + *(int *)(param_1 + 0x108) * 4);
      if ((short)piVar2[1] == 0) {
        (**(code **)(*piVar2 + 0x34))();
      }
      FUN_00644830();
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_3);
  }
  piVar2 = (int *)(param_1 + 0x90);
  *piVar2 = *piVar2 + -1;
  if ((*piVar2 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  iVar7 = local_4;
  piVar2 = TlsGetValue(DAT_02dad240);
  piVar2[8] = iVar7;
  if (iVar7 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar7);
  }
  uVar1 = local_8;
  if (-1 < (int)local_8) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_10,uVar1 * 4,0x18);
  }
  return;
}

