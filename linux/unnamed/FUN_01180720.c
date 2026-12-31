// FUN_01180720  Linux 0x1180720

undefined8 FUN_01180720(hkArray *param_1,hkObjectUpdateTracker *param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  hkClassNameRegistry *phVar4;
  char *pcVar5;
  hkClassMember *this;
  hkClass *this_00;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lStack_80;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  phVar4 = (hkClassNameRegistry *)
           hkVersionRegistry::getClassNameRegistry
                     (hkSingleton<hkVersionRegistry>::s_instance,"Havok-4.0.0-b1");
  iVar3 = hkVersionUtil::updateSingleVersion
                    (param_1,param_2,
                     (UpdateDescription *)&hkCompat_hk330r1_hk400b1::hkVersionUpdateDescription,
                     phVar4);
  uVar9 = 1;
  if (iVar3 == 0) {
    lStack_80 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        pcVar5 = (char *)hkClass::getName(*(hkClass **)(*(long *)param_1 + 8 + lStack_80 * 0x10));
        iVar3 = hkString::strCmp(pcVar5,"hkRootLevelContainer");
        if (iVar3 == 0) {
          lVar10 = 0;
          hkClassMemberAccessor::hkClassMemberAccessor
                    (ahStack_68,(hkVariant *)(*(long *)param_1 + lStack_80 * 0x10),"namedVariants");
          this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_68);
          this_00 = (hkClass *)hkClassMember::getStructClass(this);
          iVar3 = hkClass::getObjectSize(this_00);
          plVar6 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_68,0);
          iVar12 = 0;
          if (0 < (int)plVar6[1]) {
            do {
              lVar11 = *plVar6;
              hkClassMemberAccessor::hkClassMemberAccessor
                        (ahStack_58,(void *)(lVar11 + lVar10),this_00,"variant");
              hkClassMemberAccessor::hkClassMemberAccessor
                        (ahStack_48,(void *)(lVar11 + lVar10),this_00,"className");
              plVar7 = (long *)hkClassMemberAccessor::asVariant(ahStack_58,0);
              plVar8 = (long *)hkClassMemberAccessor::asCstring(ahStack_48,0);
              if ((*plVar8 == 0) && (plVar7[1] == 0)) {
                if (*(int *)(param_1 + 8) < 1) {
LAB_011808ea:
                  lVar11 = 0;
                }
                else {
                  plVar8 = *(long **)param_1;
                  if (*plVar7 != *plVar8) {
                    plVar1 = plVar8 + 2;
                    plVar2 = plVar1;
                    do {
                      plVar8 = plVar2;
                      if (plVar8 == plVar1 + (ulong)(*(int *)(param_1 + 8) - 1) * 2)
                      goto LAB_011808ea;
                      plVar2 = plVar8 + 2;
                    } while (*plVar7 != *plVar8);
                  }
                  lVar11 = plVar8[1];
                }
                plVar7[1] = lVar11;
                (**(code **)(*(long *)param_2 + 0x38))(param_2,lVar11,plVar7 + 1);
              }
              iVar12 = iVar12 + 1;
              lVar10 = lVar10 + iVar3;
            } while (iVar12 < (int)plVar6[1]);
          }
        }
        iVar3 = (int)lStack_80 + 1;
        lStack_80 = lStack_80 + 1;
      } while (iVar3 < *(int *)(param_1 + 8));
    }
    uVar9 = 0;
  }
  return uVar9;
}

