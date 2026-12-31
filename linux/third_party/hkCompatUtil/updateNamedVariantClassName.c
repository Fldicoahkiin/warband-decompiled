// hkCompatUtil::updateNamedVariantClassName(hkArray<hkVariant, hkContainerHeapAllocator>&, hkVersionRegistry::ClassRename const*, hkObjectUpdateTracker&)  Linux 0x11cadf0

/* hkCompatUtil::updateNamedVariantClassName(hkArray<hkVariant, hkContainerHeapAllocator>&,
   hkVersionRegistry::ClassRename const*, hkObjectUpdateTracker&) */

void hkCompatUtil::updateNamedVariantClassName
               (hkArray *param_1,ClassRename *param_2,hkObjectUpdateTracker *param_3)

{
  hkClass *this;
  int iVar1;
  int iVar2;
  char *pcVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ClassRename *pCVar8;
  char *pcVar9;
  undefined1 auVar10 [16];
  long local_b0;
  int local_9c;
  hkClassMemberAccessor local_78 [16];
  undefined1 local_68 [16];
  long local_58;
  hkClass *local_50;
  hkClassMemberAccessor local_48 [24];
  
  if ((*(long *)param_2 != 0) && (0 < *(int *)(param_1 + 8))) {
    local_b0 = 0;
    local_9c = 0;
    do {
      this = *(hkClass **)(*(long *)param_1 + 8 + local_b0);
      pcVar3 = (char *)hkClass::getName(this);
      iVar1 = hkString::strCmp(pcVar3,"hkRootLevelContainer");
      if (iVar1 == 0) {
        iVar1 = 0;
        hkClassMemberAccessor::hkClassMemberAccessor
                  (local_78,(hkVariant *)(local_b0 + *(long *)param_1),"namedVariants");
        plVar4 = (long *)hkClassMemberAccessor::asSimpleArray(local_78,0);
        auVar10 = hkClassMemberAccessor::object(local_78);
        local_68 = auVar10;
        if (0 < (int)plVar4[1]) {
LAB_011caf10:
          do {
            lVar7 = *plVar4;
            iVar2 = hkClass::getObjectSize(auVar10._8_8_);
            local_58 = lVar7 + iVar2 * iVar1;
            local_50 = auVar10._8_8_;
            hkClassMemberAccessor::hkClassMemberAccessor
                      (local_48,(hkVariant *)&local_58,"className");
            puVar5 = (undefined8 *)hkClassMemberAccessor::asCstring(local_48,0);
            pcVar3 = *(char **)param_2;
            if (pcVar3 != (char *)0x0) {
              pcVar9 = (char *)*puVar5;
              pCVar8 = param_2;
              while (pcVar9 != (char *)0x0) {
                iVar2 = hkString::strCmp(pcVar9,pcVar3);
                if (iVar2 == 0) {
                  iVar1 = iVar1 + 1;
                  uVar6 = hkString::strDup(*(char **)(pCVar8 + 8));
                  (**(code **)(*(long *)param_3 + 0x28))(param_3,uVar6);
                  *puVar5 = uVar6;
                  if (iVar1 < (int)plVar4[1]) goto LAB_011caf10;
                  goto LAB_011cae40;
                }
                pCVar8 = pCVar8 + 0x10;
                pcVar3 = *(char **)pCVar8;
                if (pcVar3 == (char *)0x0) break;
                pcVar9 = (char *)*puVar5;
              }
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < (int)plVar4[1]);
        }
      }
LAB_011cae40:
      pcVar3 = (char *)hkClass::getName(this);
      iVar1 = hkString::strCmp(pcVar3,"hkRootLevelContainerNamedVariant");
      if (iVar1 == 0) {
        hkClassMemberAccessor::hkClassMemberAccessor
                  (local_48,(hkVariant *)(local_b0 + *(long *)param_1),"className");
        plVar4 = (long *)hkClassMemberAccessor::asCstring(local_48,0);
        pcVar3 = *(char **)param_2;
        if ((pcVar3 != (char *)0x0) &&
           (pcVar9 = (char *)*plVar4, pCVar8 = param_2, pcVar9 != (char *)0x0)) {
          while( true ) {
            iVar1 = hkString::strCmp(pcVar9,pcVar3);
            if (iVar1 == 0) break;
            pCVar8 = pCVar8 + 0x10;
            pcVar3 = *(char **)pCVar8;
            if ((pcVar3 == (char *)0x0) || (pcVar9 = (char *)*plVar4, pcVar9 == (char *)0x0))
            goto LAB_011cae61;
          }
          lVar7 = hkString::strDup(*(char **)(pCVar8 + 8));
          (**(code **)(*(long *)param_3 + 0x28))(param_3,lVar7);
          *plVar4 = lVar7;
        }
      }
LAB_011cae61:
      local_9c = local_9c + 1;
      local_b0 = local_b0 + 0x10;
    } while (local_9c < *(int *)(param_1 + 8));
  }
  return;
}

