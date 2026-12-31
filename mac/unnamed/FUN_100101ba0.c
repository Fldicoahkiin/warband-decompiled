// FUN_100101ba0  macOS 0x100101ba0

void FUN_100101ba0(long *param_1,undefined8 param_2)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  long lVar6;
  int iVar7;
  
  if (0 < (int)param_1[1]) {
    iVar7 = 0;
    lVar6 = 8;
    do {
      pcVar2 = (char *)FUN_10080e230(*(undefined8 *)(*param_1 + lVar6));
      iVar1 = _strcmp(pcVar2,"hkExtendedMeshShape");
      if (iVar1 == 0) {
        lVar3 = *param_1;
        puVar5 = &DAT_103998410;
LAB_100101c4a:
        *(undefined **)(lVar3 + lVar6) = puVar5;
      }
      else {
        iVar1 = _strcmp(pcVar2,"hkSphereShape");
        if (iVar1 == 0) {
          lVar3 = *param_1;
          puVar5 = &DAT_103998af0;
          goto LAB_100101c4a;
        }
        iVar1 = _strcmp(pcVar2,"hkMassChangerModifierConstraintAtom");
        if (iVar1 == 0) {
          lVar3 = *param_1;
          puVar5 = &DAT_1039996d0;
          goto LAB_100101c4a;
        }
      }
      lVar6 = lVar6 + 0x10;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_1[1]);
  }
  uVar4 = thunk_FUN_10024a810(DAT_103968640,"Havok-4.6.1-r1");
  FUN_1001904c0(param_1,param_2,&PTR_DAT_100e646c8,uVar4);
  return;
}

