// hkpSaveContactPointsUtil::serializeCollisionEntry(hkpSaveContactPointsUtil::SavePointsInput const&, hkpAgentNnEntry const*, hkpProcessCollisionInput const*, hkpSerializedAgentNnEntry&)  Windows 0x74b4a0

undefined4 FUN_0074b4a0(char *param_1,void *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uStack_c;
  size_t sStack_8;
  undefined4 uStack_4;
  
  iVar2 = (**(code **)(**(int **)((int)param_2 + 8) + 0x34))();
  if ((iVar2 != 0) || (*(short *)(*(int *)(*(int *)((int)param_2 + 8) + 0x3c) + 4) == 0)) {
    return 1;
  }
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  sStack_8 = 0xffffffff;
  uStack_c = 0;
  iVar2 = FUN_0074b2d0(param_2,uStack_4,param_3,&sStack_8,&uStack_c,&uStack_4,param_4 + 0xf4);
  if (iVar2 != 0) {
    return 1;
  }
  *(undefined1 *)(param_4 + 0x19) = (undefined1)uStack_c;
  if (sStack_8 != 0) {
    _memcpy((void *)(param_4 + 0x74),param_2,sStack_8);
  }
  sStack_8 = *(size_t *)((int)param_2 + 8);
  iVar2 = *(int *)(sStack_8 + 0x24);
  uVar3 = *(uint *)(param_4 + 0x70) & 0x3fffffff;
  if ((int)uVar3 < iVar2) {
    iVar4 = uVar3 * 2;
    if (iVar4 <= iVar2) {
      iVar4 = iVar2;
    }
    FUN_00645390((int *)(param_4 + 0x68),iVar4,1);
  }
  iVar4 = 0;
  *(int *)(param_4 + 0x6c) = iVar2;
  if (0 < *(int *)(param_4 + 0x6c)) {
    do {
      *(undefined1 *)(iVar4 + *(int *)(param_4 + 0x68)) =
           *(undefined1 *)(iVar4 + *(int *)(sStack_8 + 0x20));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_4 + 0x6c));
  }
  iVar2 = *(int *)(sStack_8 + 0x3c);
  uVar7 = (uint)*(byte *)(iVar2 + 10) * (uint)*(ushort *)(iVar2 + 4);
  uVar3 = *(uint *)(param_4 + 0x58) & 0x3fffffff;
  if (uVar3 < uVar7) {
    uVar3 = uVar3 * 2;
    if (uVar3 <= uVar7) {
      uVar3 = uVar7;
    }
    FUN_00645390((undefined4 *)(param_4 + 0x50),uVar3,1);
  }
  *(uint *)(param_4 + 0x54) = uVar7;
  _memcpy(*(void **)(param_4 + 0x50),(void *)((uint)*(ushort *)(iVar2 + 6) * 0x20 + 0x30 + iVar2),
          (uint)*(byte *)(iVar2 + 10) * (uint)*(ushort *)(iVar2 + 4));
  uVar7 = (uint)*(ushort *)(iVar2 + 4);
  uVar3 = *(uint *)(param_4 + 100) & 0x3fffffff;
  if (uVar3 < uVar7) {
    uVar3 = uVar3 * 2;
    if (uVar3 <= uVar7) {
      uVar3 = uVar7;
    }
    FUN_00645390((undefined4 *)(param_4 + 0x5c),uVar3,0x20);
  }
  *(uint *)(param_4 + 0x60) = uVar7;
  _memcpy(*(void **)(param_4 + 0x5c),(void *)(iVar2 + 0x30),(uint)*(ushort *)(iVar2 + 4) << 5);
  puVar6 = *(undefined4 **)(sStack_8 + 0x3c);
  puVar8 = (undefined4 *)(param_4 + 0x20);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar2 = *(int *)((int)param_2 + 0x10);
  if (*(char *)(iVar2 + 0x18) == '\x01') {
    iVar2 = *(char *)(iVar2 + 0x10) + iVar2;
  }
  else {
    iVar2 = 0;
  }
  iVar4 = *(int *)((int)param_2 + 0x14);
  if (*(char *)(iVar4 + 0x18) == '\x01') {
    iVar4 = *(char *)(iVar4 + 0x10) + iVar4;
  }
  else {
    iVar4 = 0;
  }
  cVar1 = *param_1;
  *(char *)(param_4 + 0x18) = cVar1;
  if (cVar1 == '\0') {
    *(int *)(param_4 + 8) = iVar2;
    *(int *)(param_4 + 0xc) = iVar4;
    FUN_00644790();
    FUN_00644790();
    return 0;
  }
  uVar5 = (**(code **)(param_1 + 4))(iVar2);
  *(undefined4 *)(param_4 + 0x10) = uVar5;
  uVar5 = (**(code **)(param_1 + 4))(iVar4);
  *(undefined4 *)(param_4 + 0x14) = uVar5;
  return 0;
}

