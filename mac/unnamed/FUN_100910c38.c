// FUN_100910c38  macOS 0x100910c38

void FUN_100910c38(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 uVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  undefined8 local_28;
  
  if (*(int *)(param_1 + 0x5370) != 0) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x5360) + 8);
    iVar4 = *(int *)(param_1 + 0x535c);
    if (iVar1 != *(int *)(param_1 + 0x354 + (long)iVar4 * 4)) {
      if (-1 < iVar1) {
        lVar6 = (long)*(int *)(param_1 + 0x5358) + 1;
        if ((int)lVar6 < iVar4) {
          puVar5 = (undefined4 *)(param_1 + 0x358 + lVar6 * 4);
          local_28 = *(undefined8 *)(param_1 + 0x1358 + lVar6 * 0x10);
        }
        else {
          local_28 = *(undefined8 *)(param_1 + 0x348);
          puVar5 = (undefined4 *)(param_1 + 0x5374);
        }
        bVar8 = *(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c0 + 0x738);
        uVar7 = 10;
        if (bVar8) {
          uVar7 = 200;
        }
        fVar9 = (float)*(undefined8 *)(param_1 + 0x148) - (float)local_28;
        fVar10 = (float)((ulong)*(undefined8 *)(param_1 + 0x148) >> 0x20) -
                 (float)((ulong)local_28 >> 0x20);
        if (fVar10 * fVar10 + fVar9 * fVar9 < *(float *)(&DAT_100b4d3e8 + (ulong)bVar8 * 4)) {
          uVar2 = *puVar5;
          cVar3 = FUN_100910db8(*(undefined8 *)(DAT_101464b60 + 0x130),iVar1,uVar2,&local_28,uVar7);
          if (cVar3 != '\0') {
            FUN_100910db8(*(undefined8 *)(param_1 + 0x148),*(undefined8 *)(DAT_101464b60 + 0x130),
                          *(undefined4 *)(*(long *)(param_1 + 0x5360) + 8),uVar2,&local_28,uVar7);
            *(int *)(param_1 + 0x5358) = *(int *)(param_1 + 0x5358) + 1;
          }
        }
        iVar4 = *(int *)(param_1 + 0x535c);
      }
      if (*(int *)(param_1 + 0x5358) < iVar4) {
        *(undefined8 *)(param_1 + 0x350) =
             *(undefined8 *)(param_1 + 0x1358 + (long)*(int *)(param_1 + 0x5358) * 0x10);
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x5370) = 0;
    *(undefined4 *)(param_1 + 0x5378) = 0;
  }
  return;
}

