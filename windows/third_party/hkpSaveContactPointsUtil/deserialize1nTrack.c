// hkpSaveContactPointsUtil::deserialize1nTrack(hkpSerializedTrack1nInfo const&, hkpProcessCollisionInput const*, hkArray<hkpAgent1nSector*, hkContainerHeapAllocator>&)  Windows 0x74b940

undefined4 FUN_0074b940(int *param_1,undefined4 param_2,int *param_3)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar3 = param_1[1];
  if ((int)(param_3[2] & 0x3fffffffU) < iVar3) {
    iVar4 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar4 <= iVar3) {
      iVar4 = iVar3;
    }
    FUN_00645390(param_3,iVar4,4);
  }
  iVar4 = 0;
  param_3[1] = iVar3;
  if (0 < param_1[1]) {
    do {
      pvVar1 = TlsGetValue(DAT_02dad240);
      puVar2 = *(undefined4 **)((int)pvVar1 + 0x90);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)FUN_00645580(0xb,0x20);
      }
      else {
        *(int *)((int)pvVar1 + 0x94) = *(int *)((int)pvVar1 + 0x94) + -1;
        *(undefined4 *)((int)pvVar1 + 0x90) = *puVar2;
      }
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        *puVar2 = 0;
      }
      *(undefined4 **)(*param_3 + iVar4 * 4) = puVar2;
      puVar2 = *(undefined4 **)(*param_1 + iVar4 * 4);
      puVar5 = *(undefined4 **)(*param_3 + iVar4 * 4);
      for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[1]);
  }
  iVar3 = 0;
  if (0 < param_1[4]) {
    do {
      iVar4 = *(int *)(param_1[3] + iVar3 * 4);
      puVar2 = (undefined4 *)
               (*(int *)(*param_3 + *(int *)(iVar4 + 0x18) * 4) + 0x10 + *(int *)(iVar4 + 0x1c));
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0x80000000;
      }
      iVar4 = FUN_0074b940(iVar4,param_2,puVar2);
      if (iVar4 == 1) {
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[4]);
  }
  return 0;
}

