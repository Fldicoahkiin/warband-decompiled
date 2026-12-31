// FUN_100102110  macOS 0x100102110

void FUN_100102110(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  long *plVar5;
  undefined1 *puVar6;
  ulong uVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"startVertex");
  piVar4 = (int *)FUN_1007f3290(local_38,0);
  iVar2 = *piVar4;
  FUN_1007f31a0(local_48,param_1,"endVertex");
  piVar4 = (int *)FUN_1007f3290(local_48,0);
  iVar3 = *piVar4;
  FUN_1007f31a0(local_58,param_1,"boneInfluenceStartPerVertex");
  plVar5 = (long *)FUN_1007f3340(local_58,0);
  uVar7 = 1;
  do {
    uVar8 = (int)uVar7 - 1;
    if ((uint)(iVar3 - iVar2) <= uVar8) {
      uVar9 = 0;
      break;
    }
    uVar9 = 1;
    lVar1 = uVar7 * 2;
    uVar7 = (ulong)((int)uVar7 + 1);
  } while (*(short *)(*plVar5 + lVar1) != *(short *)(*plVar5 + (ulong)uVar8 * 2));
  FUN_1007f31a0(local_68,param_2,"partialSkinning");
  puVar6 = (undefined1 *)FUN_1007f3270(local_68,0);
  *puVar6 = uVar9;
  return;
}

