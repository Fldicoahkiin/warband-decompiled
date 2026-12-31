// FUN_0118e830  Linux 0x118e830

void FUN_0118e830(hkArray *param_1,hkObjectUpdateTracker *param_2)

{
  int iVar1;
  char *pcVar2;
  hkClassNameRegistry *phVar3;
  long lVar4;
  int iVar5;
  
  iVar5 = 0;
  lVar4 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      while( true ) {
        pcVar2 = (char *)hkClass::getName(*(hkClass **)(*(long *)param_1 + 8 + lVar4));
        iVar1 = hkString::strCmp(pcVar2,"hkExtendedMeshShape");
        if (iVar1 != 0) break;
        *(undefined1 **)(*(long *)param_1 + 8 + lVar4) =
             hkHavok460r1Classes::hkExtendedMeshShapeClass;
LAB_0118e860:
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 0x10;
        if (*(int *)(param_1 + 8) <= iVar5) goto LAB_0118e8c8;
      }
      iVar1 = hkString::strCmp(pcVar2,"hkSphereShape");
      if (iVar1 != 0) {
        iVar1 = hkString::strCmp(pcVar2,"hkMassChangerModifierConstraintAtom");
        if (iVar1 == 0) {
          *(undefined1 **)(*(long *)param_1 + 8 + lVar4) =
               hkHavok460r1Classes::hkMassChangerModifierConstraintAtomClass;
        }
        goto LAB_0118e860;
      }
      iVar5 = iVar5 + 1;
      *(undefined1 **)(*(long *)param_1 + 8 + lVar4) = hkHavok460r1Classes::hkSphereShapeClass;
      lVar4 = lVar4 + 0x10;
    } while (iVar5 < *(int *)(param_1 + 8));
  }
LAB_0118e8c8:
  phVar3 = (hkClassNameRegistry *)
           hkVersionRegistry::getClassNameRegistry
                     (hkSingleton<hkVersionRegistry>::s_instance,"Havok-4.6.1-r1");
  hkVersionUtil::updateSingleVersion
            (param_1,param_2,
             (UpdateDescription *)&hkCompat_hk460r1_hk461r1::hkVersionUpdateDescription,phVar3);
  return;
}

