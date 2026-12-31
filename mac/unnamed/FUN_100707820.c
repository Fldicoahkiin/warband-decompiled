// FUN_100707820  macOS 0x100707820

void FUN_100707820(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  long *plVar6;
  long *plVar7;
  void *pvVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1008495f0(param_1,"hierarchy",param_2,"parentIndices");
  FUN_1007f31a0(local_38,param_1,"bones");
  FUN_1007f31a0(local_48,param_2,"referencePose");
  cVar5 = FUN_1007f3220(local_38);
  if (cVar5 != '\0') {
    cVar5 = FUN_1007f3220(local_48);
    if (cVar5 != '\0') {
      plVar6 = (long *)FUN_1007f3230(local_38);
      plVar7 = (long *)FUN_1007f3230(local_48);
      lVar9 = plVar6[1];
      *(int *)(plVar7 + 1) = (int)lVar9;
      pvVar8 = _pthread_getspecific(DAT_103b88b88);
      lVar9 = FUN_1008060a0(*(undefined8 *)((long)pvVar8 + 0x58),(int)lVar9 * 0x30);
      *plVar7 = lVar9;
      (**(code **)(*param_3 + 0x28))(param_3,lVar9);
      uVar10 = FUN_1007f3370(local_38);
      FUN_1007fcca0(uVar10);
      lVar9 = FUN_10080e550();
      if (0 < (int)plVar6[1]) {
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x1e);
        lVar9 = 0;
        lVar12 = 0;
        do {
          lVar3 = *(long *)(*plVar6 + lVar12 * 8);
          lVar4 = *plVar7;
          uVar10 = ((undefined8 *)(lVar3 + uVar11))[1];
          *(undefined8 *)(lVar4 + lVar9) = *(undefined8 *)(lVar3 + uVar11);
          ((undefined8 *)(lVar4 + lVar9))[1] = uVar10;
          puVar2 = (undefined8 *)(lVar3 + uVar11 + 0x10);
          uVar10 = puVar2[1];
          puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar9);
          *puVar1 = *puVar2;
          puVar1[1] = uVar10;
          puVar2 = (undefined8 *)(lVar3 + uVar11 + 0x20);
          uVar10 = puVar2[1];
          puVar1 = (undefined8 *)(lVar4 + 0x20 + lVar9);
          *puVar1 = *puVar2;
          puVar1[1] = uVar10;
          lVar12 = lVar12 + 1;
          lVar9 = lVar9 + 0x30;
        } while ((int)lVar12 < (int)plVar6[1]);
      }
    }
  }
  return;
}

