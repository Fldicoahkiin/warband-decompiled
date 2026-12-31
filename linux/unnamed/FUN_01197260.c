// FUN_01197260  Linux 0x1197260

void FUN_01197260(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  long lVar3;
  hkClassAccessor ahStack_48 [16];
  hkClassAccessor ahStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  hkClassAccessor::hkClassAccessor(ahStack_48,param_1);
  hkClassAccessor::hkClassAccessor(ahStack_38,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_38,"startVertex");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asUint32((hkClassMemberAccessor *)&uStack_18,0);
  *puVar1 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_38,"endVertex");
  uStack_28 = uStack_18;
  uStack_20 = uStack_10;
  piVar2 = (int *)hkClassMemberAccessor::asUint32((hkClassMemberAccessor *)&uStack_28,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,
             "triangleVertexStartForVertex");
  lVar3 = hkClassMemberAccessor::asSimpleArray((hkClassMemberAccessor *)&uStack_18,0);
  *piVar2 = *(int *)(lVar3 + 8) + -2;
  return;
}

