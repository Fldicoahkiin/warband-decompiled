// FUN_0118e160  Linux 0x118e160

void FUN_0118e160(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"elbowAxisLS");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"backHandNormalInHandSpace");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"cosineMaxElbowAngle");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"cosineMinElbowAngle");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"hands");
  plVar2 = (long *)hkClassMemberAccessor::asRaw(ahStack_28);
  *(undefined4 *)((long)plVar2 + 0xc) = 2;
  *(undefined4 *)(plVar2 + 1) = 2;
  lVar3 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
  *plVar2 = lVar3;
  puVar4 = (undefined8 *)hkClassMemberAccessor::asVector4(ahStack_68,0);
  puVar5 = (undefined8 *)*plVar2;
  uVar1 = puVar4[1];
  *puVar5 = *puVar4;
  puVar5[1] = uVar1;
  puVar5 = (undefined8 *)hkClassMemberAccessor::asVector4(ahStack_68,1);
  lVar3 = *plVar2;
  uVar1 = puVar5[1];
  *(undefined8 *)(lVar3 + 0x30) = *puVar5;
  *(undefined8 *)(lVar3 + 0x38) = uVar1;
  puVar5 = (undefined8 *)hkClassMemberAccessor::asVector4(ahStack_58,0);
  lVar3 = *plVar2;
  uVar1 = puVar5[1];
  *(undefined8 *)(lVar3 + 0x10) = *puVar5;
  *(undefined8 *)(lVar3 + 0x18) = uVar1;
  puVar5 = (undefined8 *)hkClassMemberAccessor::asVector4(ahStack_58,1);
  lVar3 = *plVar2;
  uVar1 = puVar5[1];
  *(undefined8 *)(lVar3 + 0x40) = *puVar5;
  *(undefined8 *)(lVar3 + 0x48) = uVar1;
  lVar3 = *plVar2;
  puVar6 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_48,0);
  *(undefined4 *)(lVar3 + 0x20) = *puVar6;
  lVar3 = *plVar2;
  puVar6 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_48,1);
  *(undefined4 *)(lVar3 + 0x50) = *puVar6;
  lVar3 = *plVar2;
  puVar6 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
  *(undefined4 *)(lVar3 + 0x24) = *puVar6;
  lVar3 = *plVar2;
  puVar6 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,1);
  *(undefined4 *)(lVar3 + 0x54) = *puVar6;
  *(undefined2 *)(*plVar2 + 0x28) = 0;
  *(undefined2 *)(*plVar2 + 0x58) = 1;
  (**(code **)(*param_3 + 0x30))(param_3,*plVar2,*(int *)((long)plVar2 + 0xc) * 0x30,0x1b);
  *(uint *)((long)plVar2 + 0xc) = *(uint *)((long)plVar2 + 0xc) | 0x80000000;
  return;
}

