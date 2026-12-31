// FUN_0119be30  Linux 0x119be30

void FUN_0119be30(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"vertexInputFromVertexOutput");
  lVar3 = hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
  iVar1 = *(int *)(lVar3 + 8);
  puVar4 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
  if (iVar1 < 1) {
LAB_0119be90:
    uVar8 = 0;
  }
  else {
    if (-1 < *(int *)*puVar4) {
      piVar5 = (int *)*puVar4 + 1;
      piVar6 = piVar5;
      do {
        if (piVar6 == piVar5 + (iVar1 - 1)) goto LAB_0119be90;
        iVar2 = *piVar6;
        piVar6 = piVar6 + 1;
      } while (-1 < iVar2);
    }
    uVar8 = 1;
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"partialGather");
  puVar7 = (undefined1 *)hkClassMemberAccessor::asBool(ahStack_28,0);
  *puVar7 = uVar8;
  return;
}

