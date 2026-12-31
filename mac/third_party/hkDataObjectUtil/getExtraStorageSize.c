// hkDataObjectUtil::getExtraStorageSize(hkClass const*, hkDataObject const&)  macOS 0x100847300

int FUN_100847300(undefined8 param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  int iVar7;
  undefined1 auVar8 [16];
  
  iVar2 = FUN_10080e440();
  iVar7 = 0;
  if (0 < iVar2) {
    iVar7 = 0;
    iVar2 = 0;
    do {
      puVar5 = (undefined8 *)FUN_10080e460(param_1,iVar2);
      if (*(char *)(puVar5 + 3) == '\"') {
        auVar8 = (**(code **)(*(long *)*param_2 + 0x20))((long *)*param_2,*puVar5);
        plVar6 = (long *)(**(code **)(*auVar8._0_8_ + 0x58))(auVar8._0_8_,auVar8._8_8_);
        if (plVar6 != (long *)0x0) {
          *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
          *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
        }
        iVar3 = (**(code **)(*plVar6 + 0x30))(plVar6);
        iVar4 = FUN_1007fcd80(puVar5);
        iVar7 = (iVar4 * iVar3 + 0xfU & 0xfffffff0) + iVar7;
        if (plVar6 != (long *)0x0) {
          *(short *)(plVar6 + 1) = (short)plVar6[1] + -1;
          piVar1 = (int *)((long)plVar6 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar3 = FUN_10080e440(param_1);
    } while (iVar2 < iVar3);
  }
  return iVar7;
}

