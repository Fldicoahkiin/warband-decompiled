// FUN_0119bed0  Linux 0x119bed0

void FUN_0119bed0(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  short *psVar8;
  undefined1 uVar9;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"startVertex");
  piVar5 = (int *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  iVar1 = *piVar5;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"endVertex");
  piVar5 = (int *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  iVar2 = *piVar5;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"boneInfluenceStartPerVertex");
  puVar6 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
  psVar3 = (short *)*puVar6;
  if (iVar2 == iVar1) {
LAB_0119bfb0:
    uVar9 = 0;
  }
  else {
    if (*psVar3 != psVar3[1]) {
      uVar4 = 1;
      psVar8 = psVar3;
      do {
        psVar8 = psVar8 + 1;
        if (uVar4 == iVar2 - iVar1) goto LAB_0119bfb0;
        uVar4 = uVar4 + 1;
      } while (*psVar8 != psVar3[uVar4]);
    }
    uVar9 = 1;
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"partialSkinning");
  puVar7 = (undefined1 *)hkClassMemberAccessor::asBool(ahStack_38,0);
  *puVar7 = uVar9;
  return;
}

