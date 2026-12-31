// FUN_1001021f0  macOS 0x1001021f0

void FUN_1001021f0(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined1 uVar6;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"vertexInputFromVertexOutput");
  lVar5 = 0;
  lVar2 = FUN_1007f3340(local_38,0);
  iVar1 = *(int *)(lVar2 + 8);
  plVar3 = (long *)FUN_1007f3340(local_38,0);
  uVar6 = 0;
  if (0 < iVar1) {
    do {
      uVar6 = 1;
      if (*(int *)(*plVar3 + lVar5 * 4) < 0) goto LAB_100102253;
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar1);
    uVar6 = 0;
  }
LAB_100102253:
  FUN_1007f31a0(local_48,param_2,"partialGather");
  puVar4 = (undefined1 *)FUN_1007f3270(local_48,0);
  *puVar4 = uVar6;
  return;
}

