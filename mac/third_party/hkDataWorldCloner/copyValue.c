// hkDataWorldCloner::copyValue(hkDataObject&, hkDataObject const&, hkDataClass_MemberInfo const&)  macOS 0x10084a260

void FUN_10084a260(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 local_58 [16];
  long *local_48;
  long *local_40;
  long *local_38;
  long *local_30;
  
  iVar2 = *(int *)param_4[2];
  if (iVar2 == 9) {
    uVar6 = *param_4;
    if (**(int **)((int *)param_4[2] + 2) == 3) {
LAB_10084a3fe:
      auVar7 = (**(code **)(*(long *)*param_2 + 0x20))((long *)*param_2,uVar6);
      local_58 = (**(code **)(*(long *)*param_3 + 0x20))((long *)*param_3,*param_4);
      hkDataWorldCloner::copySimpleValue<hkDataObject_Value>
                (param_1,auVar7._0_8_,auVar7._8_8_,local_58);
      return;
    }
    auVar7 = (**(code **)(*(long *)*param_3 + 0x20))();
    plVar4 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
    if (plVar4 != (long *)0x0) {
      *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
      *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    }
    local_30 = plVar4;
    auVar7 = (**(code **)(*(long *)*param_2 + 0x20))((long *)*param_2,*param_4);
    plVar5 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
    local_38 = plVar5;
    if (plVar5 == (long *)0x0) {
      uVar3 = FUN_100851040(param_4[2]);
      (**(code **)(lRam0000000000000000 + 0x28))(0,uVar3);
      uVar3 = FUN_100851040(param_4[2]);
      FUN_1008497f0(param_1,&local_38,&local_30,uVar3);
      goto LAB_10084a469;
    }
    *(short *)(plVar5 + 1) = (short)plVar5[1] + 1;
    *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
    uVar3 = FUN_100851040(param_4[2]);
    (**(code **)(*plVar5 + 0x28))(plVar5,uVar3);
    uVar3 = FUN_100851040(param_4[2]);
    FUN_1008497f0(param_1,&local_38,&local_30,uVar3);
  }
  else {
    uVar6 = *param_4;
    if (iVar2 != 8) goto LAB_10084a3fe;
    auVar7 = (**(code **)(*(long *)*param_3 + 0x20))((long *)*param_3,uVar6);
    plVar4 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
    if (plVar4 != (long *)0x0) {
      *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
      *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    }
    local_40 = plVar4;
    auVar7 = (**(code **)(*(long *)*param_2 + 0x20))((long *)*param_2,*param_4);
    plVar5 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
    if (plVar5 != (long *)0x0) {
      *(short *)(plVar5 + 1) = (short)plVar5[1] + 1;
      *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
    }
    local_48 = plVar5;
    uVar3 = (**(code **)(*plVar4 + 0x30))(plVar4);
    (**(code **)(*plVar5 + 0x28))(plVar5,uVar3);
    uVar3 = (**(code **)(*plVar4 + 0x30))(plVar4);
    FUN_1008497f0(param_1,&local_48,&local_40,uVar3);
    if (plVar5 == (long *)0x0) goto LAB_10084a469;
  }
  *(short *)(plVar5 + 1) = (short)plVar5[1] + -1;
  piVar1 = (int *)((long)plVar5 + 0xc);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)(*plVar5 + 8))(plVar5);
  }
LAB_10084a469:
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + -1;
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  return;
}

