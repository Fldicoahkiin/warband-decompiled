// hkpWorldOperationQueue::queueOperation(hkWorldOperation::BaseOperation const&)  Windows 0x6ccb20

void __thiscall FUN_006ccb20(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  void *pvVar8;
  uint uVar9;
  
  FUN_00644710();
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    FUN_00645410(param_1,0x14);
  }
  iVar2 = param_1[1];
  iVar3 = *param_1;
  param_1[1] = iVar2 + 1;
  *(int *)(param_1[3] + 0x88) = *(int *)(param_1[3] + 0x88) + 1;
  puVar1 = (undefined4 *)(iVar3 + iVar2 * 0x14);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  uVar4 = param_2[2];
  puVar1[2] = uVar4;
  puVar1[3] = param_2[3];
  puVar1[4] = param_2[4];
  switch(*(undefined1 *)puVar1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xd:
  case 0xe:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x21:
  case 0x22:
  case 0x24:
    FUN_00644790();
    break;
  case 5:
  case 0x13:
  case 0x23:
    FUN_00644790();
    FUN_00644790();
    FUN_00644760();
    return;
  case 6:
    TlsGetValue(DAT_02dad240);
    pvVar8 = (void *)FUN_00645ab0((uVar4 & 0xffff) * 4,4);
    puVar1[1] = pvVar8;
    _memcpy(pvVar8,(void *)param_2[1],(uint)*(ushort *)(param_2 + 2) * 4);
    uVar9 = puVar1[1];
    uVar4 = uVar9 + (uint)*(ushort *)(puVar1 + 2) * 4;
    if (uVar9 < uVar4) {
      do {
        uVar9 = uVar9 + 4;
        FUN_00644790();
      } while (uVar9 < uVar4);
      FUN_00644760();
      return;
    }
    break;
  case 7:
    TlsGetValue(DAT_02dad240);
    pvVar8 = (void *)FUN_00645ab0((uVar4 & 0xffff) * 4,4);
    puVar1[1] = pvVar8;
    _memcpy(pvVar8,(void *)param_2[1],(uint)*(ushort *)(param_2 + 2) * 4);
    uVar9 = puVar1[1];
    uVar4 = uVar9 + (uint)*(ushort *)(puVar1 + 2) * 4;
    if (uVar9 < uVar4) {
      do {
        uVar9 = uVar9 + 4;
        FUN_00644790();
      } while (uVar9 < uVar4);
      FUN_00644760();
      return;
    }
    break;
  case 0xc:
    FUN_00644790();
    FUN_00644790();
    if (param_1[5] == (param_1[6] & 0x3fffffffU)) {
      FUN_00645410(param_1 + 4,0x14);
    }
    puVar7 = (undefined4 *)(param_1[4] + param_1[5] * 0x14);
    *puVar7 = *puVar1;
    puVar7[1] = puVar1[1];
    puVar7[2] = puVar1[2];
    puVar7[3] = puVar1[3];
    puVar7[4] = puVar1[4];
    param_1[5] = param_1[5] + 1;
    param_1[1] = param_1[1] + -1;
    FUN_00644760();
    return;
  case 0xf:
    TlsGetValue(DAT_02dad240);
    pvVar8 = (void *)FUN_00645ab0((uVar4 & 0xffff) * 4,4);
    puVar1[1] = pvVar8;
    _memcpy(pvVar8,(void *)param_2[1],(uint)*(ushort *)(param_2 + 2) * 4);
    uVar9 = puVar1[1];
    uVar4 = uVar9 + (uint)*(ushort *)(puVar1 + 2) * 4;
    if (uVar9 < uVar4) {
      do {
        uVar9 = uVar9 + 4;
        FUN_00644790();
      } while (uVar9 < uVar4);
      FUN_00644760();
      return;
    }
    break;
  case 0x10:
    TlsGetValue(DAT_02dad240);
    pvVar8 = (void *)FUN_00645ab0((uVar4 & 0xffff) * 4,4);
    puVar1[1] = pvVar8;
    _memcpy(pvVar8,(void *)param_2[1],(uint)*(ushort *)(param_2 + 2) * 4);
    uVar9 = puVar1[1];
    uVar4 = uVar9 + (uint)*(ushort *)(puVar1 + 2) * 4;
    if (uVar9 < uVar4) {
      do {
        uVar9 = uVar9 + 4;
        FUN_00644790();
      } while (uVar9 < uVar4);
      FUN_00644760();
      return;
    }
    break;
  case 0x11:
    FUN_00644790();
    pvVar6 = TlsGetValue(DAT_02dad240);
    puVar7 = *(undefined4 **)((int)pvVar6 + 0x48);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)FUN_00645580(2,0x28);
    }
    else {
      *(int *)((int)pvVar6 + 0x4c) = *(int *)((int)pvVar6 + 0x4c) + -1;
      *(undefined4 *)((int)pvVar6 + 0x48) = *puVar7;
    }
    if (puVar7 == (undefined4 *)0x0) {
      puVar1[2] = 0;
      FUN_00644760();
      return;
    }
    puVar5 = (undefined4 *)param_2[2];
    *puVar7 = *puVar5;
    puVar7[1] = puVar5[1];
    puVar7[2] = puVar5[2];
    puVar7[3] = puVar5[3];
    puVar7[4] = puVar5[4];
    puVar7[5] = puVar5[5];
    puVar7[6] = puVar5[6];
    puVar7[7] = puVar5[7];
    puVar1[2] = puVar7;
    FUN_00644760();
    return;
  case 0x17:
    TlsGetValue(DAT_02dad240);
    pvVar8 = (void *)FUN_00645ab0((uVar4 & 0xffff) * 4,4);
    puVar1[1] = pvVar8;
    _memcpy(pvVar8,(void *)param_2[1],(uint)*(ushort *)(param_2 + 2) * 4);
    uVar9 = puVar1[1];
    uVar4 = uVar9 + (uint)*(ushort *)(puVar1 + 2) * 4;
    if (uVar9 < uVar4) {
      do {
        uVar9 = uVar9 + 4;
        FUN_00644790();
      } while (uVar9 < uVar4);
      FUN_00644760();
      return;
    }
    break;
  case 0x1e:
    FUN_00644790();
    param_1[1] = param_1[1] + -1;
    *(int *)(param_1[3] + 0x88) = *(int *)(param_1[3] + 0x88) + -1;
    FUN_00644760();
    return;
  case 0x1f:
    FUN_00644830();
    param_1[1] = param_1[1] + -1;
    *(int *)(param_1[3] + 0x88) = *(int *)(param_1[3] + 0x88) + -1;
    FUN_00644760();
    return;
  }
  FUN_00644760();
  return;
}

