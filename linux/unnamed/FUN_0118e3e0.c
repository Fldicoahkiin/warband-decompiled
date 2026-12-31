// FUN_0118e3e0  Linux 0x118e3e0

void FUN_0118e3e0(undefined8 param_1,hkVariant *param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"rigidBodies");
  lVar2 = hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
  iVar1 = *(int *)(lVar2 + 8);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"boneToRigidBodyMap");
  plVar3 = (long *)hkClassMemberAccessor::asRaw(ahStack_28);
  *(int *)((long)plVar3 + 0xc) = iVar1;
  *(int *)(plVar3 + 1) = iVar1;
  lVar2 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar1 * 4);
  *plVar3 = lVar2;
  if (0 < iVar1) {
    lVar4 = 0;
    do {
      *(int *)(lVar2 + lVar4 * 4) = (int)lVar4;
      lVar4 = lVar4 + 1;
      lVar2 = *plVar3;
    } while ((int)lVar4 < iVar1);
  }
  (**(code **)(*param_3 + 0x30))(param_3,lVar2,*(int *)((long)plVar3 + 0xc) << 2,0x1b);
  *(uint *)((long)plVar3 + 0xc) = *(uint *)((long)plVar3 + 0xc) | 0x80000000;
  return;
}

