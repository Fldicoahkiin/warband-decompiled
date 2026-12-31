// hkCompatUtil::updateNamedVariantClassName(hkArray<hkVariant, hkContainerHeapAllocator>&, hkVersionRegistry::ClassRename const*, hkObjectUpdateTracker&)  macOS 0x10072d6e0

void FUN_10072d6e0(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 extraout_RDX;
  long *plVar11;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  long local_50;
  undefined8 local_48;
  undefined1 local_40 [16];
  
  if ((*param_2 != 0) && (0 < (int)param_1[1])) {
    lVar10 = 0;
    do {
      lVar9 = lVar10 * 0x10;
      uVar8 = *(undefined8 *)(*param_1 + 8 + lVar9);
      pcVar4 = (char *)FUN_10080e230();
      iVar2 = _strcmp(pcVar4,"hkRootLevelContainer");
      if (iVar2 == 0) {
        FUN_1007f31a0(local_70,*param_1 + lVar9,"namedVariants");
        plVar5 = (long *)FUN_1007f3340(local_70,0);
        FUN_1007f33c0(local_70);
        if (0 < (int)plVar5[1]) {
          iVar2 = 0;
          do {
            lVar1 = *plVar5;
            iVar3 = FUN_10080e760(extraout_RDX);
            local_50 = iVar3 * iVar2 + lVar1;
            local_48 = extraout_RDX;
            FUN_1007f31a0(local_40,&local_50,"className");
            puVar6 = (undefined8 *)FUN_1007f3260(local_40,0);
            pcVar4 = (char *)*param_2;
            if (pcVar4 != (char *)0x0) {
              plVar11 = param_2 + 2;
              do {
                if ((char *)*puVar6 == (char *)0x0) break;
                iVar3 = _strcmp((char *)*puVar6,pcVar4);
                if (iVar3 == 0) {
                  uVar7 = FUN_10080c460(plVar11[-1]);
                  (**(code **)(*param_3 + 0x28))(param_3,uVar7);
                  *puVar6 = uVar7;
                  break;
                }
                pcVar4 = (char *)*plVar11;
                plVar11 = plVar11 + 2;
              } while (pcVar4 != (char *)0x0);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)plVar5[1]);
        }
      }
      pcVar4 = (char *)FUN_10080e230(uVar8);
      iVar2 = _strcmp(pcVar4,"hkRootLevelContainerNamedVariant");
      if (iVar2 == 0) {
        FUN_1007f31a0(local_60,lVar9 + *param_1,"className");
        puVar6 = (undefined8 *)FUN_1007f3260(local_60,0);
        pcVar4 = (char *)*param_2;
        if (pcVar4 != (char *)0x0) {
          plVar5 = param_2 + 2;
          do {
            if ((char *)*puVar6 == (char *)0x0) break;
            iVar2 = _strcmp((char *)*puVar6,pcVar4);
            if (iVar2 == 0) {
              uVar8 = FUN_10080c460(plVar5[-1]);
              (**(code **)(*param_3 + 0x28))(param_3,uVar8);
              *puVar6 = uVar8;
              break;
            }
            pcVar4 = (char *)*plVar5;
            plVar5 = plVar5 + 2;
          } while (pcVar4 != (char *)0x0);
        }
      }
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < (int)param_1[1]);
  }
  return;
}

