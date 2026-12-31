// hkBinaryPackfileReader::getContentsWithRegistry(char const*, hkTypeInfoRegistry const*)  macOS 0x100093720

undefined8 FUN_100093720(long *param_1,long param_2,long param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  
  if (param_3 != 0) {
    FUN_10059fb90(param_1);
  }
  lVar4 = (**(code **)(*param_1 + 0x40))(param_1);
  if ((param_2 != 0) && (lVar4 != 0)) {
    plVar5 = (long *)(**(code **)(*param_1 + 0x70))(param_1);
    uVar6 = (**(code **)(*plVar5 + 0x30))(plVar5,param_2);
    uVar7 = (**(code **)(*plVar5 + 0x30))(plVar5,lVar4);
    cVar2 = FUN_10080e290(uVar6,uVar7);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  (**(code **)(*param_1 + 0x48))(param_1);
  if (param_3 == 0) {
    pcVar9 = (char *)(**(code **)(*param_1 + 0x60))(param_1);
    if (pcVar9 != (char *)0x0) {
      pcVar10 = (char *)FUN_1008495e0();
      iVar3 = _strcmp(pcVar10,pcVar9);
      if (iVar3 == 0) {
        lVar8 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
      }
      else {
        lVar8 = thunk_FUN_10024a810(DAT_103968640,pcVar9);
      }
      if (lVar8 != 0) {
        FUN_100090dd0(param_1,lVar8);
      }
    }
    lVar8 = param_1[5];
    uVar6 = (**(code **)(*param_1 + 0x70))(param_1);
    FUN_10085e340(lVar8,uVar6);
  }
  else {
    (**(code **)(*param_1 + 0x78))(param_1);
    plVar5 = (long *)param_1[5];
    pcVar1 = *(code **)(*plVar5 + 0x40);
    uVar6 = (**(code **)(*param_1 + 0x40))(param_1);
    lVar8 = (*pcVar1)(plVar5,uVar6,param_3);
    if (lVar8 == 0) {
      return 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000100093865. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (**(code **)(*(long *)param_1[5] + 0x40))((long *)param_1[5],lVar4,param_3);
  return uVar6;
}

