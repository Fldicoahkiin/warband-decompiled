// hkDataWorldCloner::copyValue(hkDataObject&, hkDataObject const&, hkDataClass_MemberInfo const&)  Linux 0x135f550

/* hkDataWorldCloner::copyValue(hkDataObject&, hkDataObject const&, hkDataClass_MemberInfo const&)
    */

void hkDataWorldCloner::copyValue
               (hkDataObject *param_1,hkDataObject *param_2,hkDataClass_MemberInfo *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *in_RCX;
  undefined8 uVar5;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined1 auVar6 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  iVar3 = *(int *)in_RCX[2];
  if (iVar3 == 9) {
    if (**(int **)((int *)in_RCX[2] + 2) == 3) {
LAB_0135f788:
      local_48 = (**(code **)(**(long **)param_2 + 0x20))(*(long **)param_2,*in_RCX);
      uVar5 = local_48._8_8_;
      uVar4 = local_48._0_8_;
      local_38 = (**(code **)(**(long **)param_3 + 0x20))(*(long **)param_3,*in_RCX);
      local_58 = local_38;
      copySimpleValue<hkDataObject_Value>(param_1,uVar4,uVar5,local_58,in_R8,in_R9,local_38);
      return;
    }
    auVar6 = (**(code **)(**(long **)param_3 + 0x20))(*(long **)param_3,*in_RCX);
    local_48._0_8_ = (**(code **)(*auVar6._0_8_ + 0x58))(auVar6._0_8_,auVar6._8_8_);
    if ((long *)local_48._0_8_ != (long *)0x0) {
      *(int *)(local_48._0_8_ + 0xc) = *(int *)(local_48._0_8_ + 0xc) + 1;
      *(uint *)(local_48._0_8_ + 8) =
           *(uint *)(local_48._0_8_ + 8) + 1 & 0xffff | *(uint *)(local_48._0_8_ + 8) & 0xffff0000;
    }
    auVar6 = (**(code **)(**(long **)param_2 + 0x20))(*(long **)param_2,*in_RCX);
    local_38._0_8_ = (**(code **)(*auVar6._0_8_ + 0x58))(auVar6._0_8_,auVar6._8_8_);
    if ((long *)local_38._0_8_ != (long *)0x0) {
      *(int *)(local_38._0_8_ + 0xc) = *(int *)(local_38._0_8_ + 0xc) + 1;
      *(uint *)(local_38._0_8_ + 8) =
           *(uint *)(local_38._0_8_ + 8) + 1 & 0xffff | *(uint *)(local_38._0_8_ + 8) & 0xffff0000;
    }
    uVar2 = hkTypeManager::Type::getTupleSize((Type *)in_RCX[2]);
    (**(code **)(*(long *)local_38._0_8_ + 0x28))(local_38._0_8_,uVar2);
    iVar3 = hkTypeManager::Type::getTupleSize((Type *)in_RCX[2]);
  }
  else {
    if (iVar3 != 8) goto LAB_0135f788;
    auVar6 = (**(code **)(**(long **)param_3 + 0x20))(*(long **)param_3,*in_RCX);
    local_48._0_8_ = (**(code **)(*auVar6._0_8_ + 0x58))(auVar6._0_8_,auVar6._8_8_);
    if ((long *)local_48._0_8_ != (long *)0x0) {
      *(int *)(local_48._0_8_ + 0xc) = *(int *)(local_48._0_8_ + 0xc) + 1;
      *(uint *)(local_48._0_8_ + 8) =
           *(uint *)(local_48._0_8_ + 8) + 1 & 0xffff | *(uint *)(local_48._0_8_ + 8) & 0xffff0000;
    }
    local_58 = (**(code **)(**(long **)param_2 + 0x20))(*(long **)param_2,*in_RCX);
    local_38._0_8_ = (**(code **)(*local_58._0_8_ + 0x58))(local_58._0_8_,local_58._8_8_);
    if ((long *)local_38._0_8_ != (long *)0x0) {
      *(int *)(local_38._0_8_ + 0xc) = *(int *)(local_38._0_8_ + 0xc) + 1;
      *(uint *)(local_38._0_8_ + 8) =
           *(uint *)(local_38._0_8_ + 8) + 1 & 0xffff | *(uint *)(local_38._0_8_ + 8) & 0xffff0000;
    }
    uVar2 = (**(code **)(*(long *)local_48._0_8_ + 0x30))();
    (**(code **)(*(long *)local_38._0_8_ + 0x28))(local_38._0_8_,uVar2);
    iVar3 = (**(code **)(*(long *)local_48._0_8_ + 0x30))();
  }
  copyArray((hkDataWorldCloner *)param_1,(hkDataArray *)local_38,(hkDataArray *)local_48,iVar3);
  if ((long *)local_38._0_8_ != (long *)0x0) {
    piVar1 = (int *)(local_38._0_8_ + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(local_38._0_8_ + 8) =
         *(uint *)(local_38._0_8_ + 8) - 1 & 0xffff | *(uint *)(local_38._0_8_ + 8) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*(long *)local_38._0_8_ + 8))();
    }
  }
  if ((long *)local_48._0_8_ != (long *)0x0) {
    piVar1 = (int *)(local_48._0_8_ + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(local_48._0_8_ + 8) =
         *(uint *)(local_48._0_8_ + 8) - 1 & 0xffff | *(uint *)(local_48._0_8_ + 8) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*(long *)local_48._0_8_ + 8))();
    }
  }
  return;
}

