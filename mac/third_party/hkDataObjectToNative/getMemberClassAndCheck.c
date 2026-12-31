// hkDataObjectToNative::getMemberClassAndCheck(hkClassMember const&, hkDataObject const&)  macOS 0x100853680

long FUN_100853680(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  undefined8 *puVar8;
  long lVar9;
  
  lVar9 = 0;
  if (*param_3 != 0) {
    lVar3 = FUN_1007fcdc0(param_2);
    plVar4 = (long *)(**(code **)(*(long *)*param_3 + 0x18))();
    pcVar5 = (char *)(**(code **)(*plVar4 + 0x18))(plVar4);
    lVar6 = 0;
    if (pcVar5 != (char *)0x0) {
      lVar6 = (**(code **)(*(long *)*param_1 + 0x30))((long *)*param_1,pcVar5);
    }
    if (lVar3 == 0) {
      lVar9 = lVar6;
    }
    else {
      lVar9 = 0;
      if (lVar6 != 0) {
        pcVar7 = (char *)FUN_10080e230(lVar3);
        iVar2 = _strcmp(pcVar7,pcVar5);
        if (iVar2 != 0) {
          cVar1 = FUN_10080e290(lVar3,lVar6);
          if (cVar1 != '\0') {
            return lVar6;
          }
          puVar8 = (undefined8 *)FUN_1007fce30(param_2,"hk.DataObjectType");
          if (puVar8 != (undefined8 *)0x0) {
            lVar3 = (**(code **)(*(long *)*param_1 + 0x30))((long *)*param_1,*(undefined8 *)*puVar8)
            ;
            cVar1 = FUN_10080e290(lVar3,lVar6);
            if (cVar1 != '\0') {
              return lVar6;
            }
          }
        }
        lVar9 = lVar3;
      }
    }
  }
  return lVar9;
}

