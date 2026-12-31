// void hkAlgorithm::quickSortRecursive<hkpTriggerVolume::EventInfo, hkBool (*)(hkpTriggerVolume::EventInfo const&, hkpTriggerVolume::EventInfo const&)>(hkpTriggerVolume::EventInfo*, int, int, hkBool (*)(hkpTriggerVolume::EventInfo const&, hkpTriggerVolume::EventInfo const&))  Linux 0x13304e0

/* void hkAlgorithm::quickSortRecursive<hkpTriggerVolume::EventInfo, hkBool
   (*)(hkpTriggerVolume::EventInfo const&, hkpTriggerVolume::EventInfo
   const&)>(hkpTriggerVolume::EventInfo*, int, int, hkBool (*)(hkpTriggerVolume::EventInfo const&,
   hkpTriggerVolume::EventInfo const&)) */

void hkAlgorithm::
     quickSortRecursive<hkpTriggerVolume::EventInfo,hkBool(*)(hkpTriggerVolume::EventInfo_const&,hkpTriggerVolume::EventInfo_const&)>
               (EventInfo *param_1,int param_2,int param_3,
               _func_hkBool_EventInfo_ptr_EventInfo_ptr *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  EventInfo *pEVar6;
  int iVar7;
  EventInfo *pEVar8;
  int local_6c;
  int local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  local_60 = param_2;
LAB_01330506:
  pEVar6 = param_1 + (long)(local_60 + param_3 >> 1) * 0x18;
  local_58 = *(undefined8 *)pEVar6;
  local_50 = *(undefined8 *)(pEVar6 + 8);
  local_48 = *(undefined4 *)(pEVar6 + 0x10);
  pEVar6 = param_1 + (long)local_60 * 0x18;
  iVar5 = param_3;
  local_6c = local_60;
  do {
    iVar7 = local_6c + 1;
    cVar4 = (*param_4)(pEVar6,(EventInfo *)&local_58);
    if (cVar4 == '\0') {
      pEVar8 = param_1 + (long)iVar5 * 0x18;
      while( true ) {
        cVar4 = (*param_4)((EventInfo *)&local_58,pEVar8);
        if (cVar4 == '\0') break;
        iVar5 = iVar5 + -1;
        pEVar8 = pEVar8 + -0x18;
      }
      if (iVar5 < local_6c) break;
      if (iVar5 != local_6c) {
        uVar2 = *(undefined8 *)pEVar8;
        uVar3 = *(undefined8 *)(pEVar8 + 8);
        uVar1 = *(undefined4 *)(pEVar8 + 0x10);
        *(undefined8 *)pEVar8 = *(undefined8 *)pEVar6;
        *(undefined8 *)(pEVar8 + 8) = *(undefined8 *)(pEVar6 + 8);
        *(undefined4 *)(pEVar8 + 0x10) = *(undefined4 *)(pEVar6 + 0x10);
        *(undefined8 *)pEVar6 = uVar2;
        *(undefined8 *)(pEVar6 + 8) = uVar3;
        *(undefined4 *)(pEVar6 + 0x10) = uVar1;
      }
      iVar5 = iVar5 + -1;
      local_6c = iVar7;
      if (iVar5 < iVar7) break;
    }
    pEVar6 = pEVar6 + 0x18;
    local_6c = iVar7;
  } while( true );
  if (local_60 < iVar5) {
    quickSortRecursive<hkpTriggerVolume::EventInfo,hkBool(*)(hkpTriggerVolume::EventInfo_const&,hkpTriggerVolume::EventInfo_const&)>
              (param_1,local_60,iVar5,param_4);
  }
  if (param_3 <= local_6c) {
    return;
  }
  local_60 = local_6c;
  goto LAB_01330506;
}

