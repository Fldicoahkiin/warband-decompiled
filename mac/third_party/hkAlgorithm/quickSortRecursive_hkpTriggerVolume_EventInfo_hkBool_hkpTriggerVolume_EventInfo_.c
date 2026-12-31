// hkAlgorithm::quickSortRecursive<hkpTriggerVolume::EventInfo,hkBool(*)(hkpTriggerVolume::EventInfo_const&,hkpTriggerVolume::EventInfo_const&)>  macOS 0x100825400

/* void hkAlgorithm::quickSortRecursive<hkpTriggerVolume::EventInfo, hkBool
   (*)(hkpTriggerVolume::EventInfo const&, hkpTriggerVolume::EventInfo
   const&)>(hkpTriggerVolume::EventInfo*, int, int, hkBool (*)(hkpTriggerVolume::EventInfo const&,
   hkpTriggerVolume::EventInfo const&)) */

void hkAlgorithm::
     quickSortRecursive<hkpTriggerVolume::EventInfo,hkBool(*)(hkpTriggerVolume::EventInfo_const&,hkpTriggerVolume::EventInfo_const&)>
               (EventInfo *param_1,int param_2,int param_3,
               _func_hkBool_EventInfo_ptr_EventInfo_ptr *param_4)

{
  EventInfo *pEVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  char cVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  EventInfo *pEVar12;
  EventInfo *pEVar11;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  long local_38;
  
  uVar9 = (ulong)(uint)param_2;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  do {
    iVar3 = (int)uVar9;
    lVar6 = (long)(iVar3 + param_3 >> 1);
    local_68 = *(undefined4 *)(param_1 + lVar6 * 0x18 + 0x10);
    local_70 = *(undefined8 *)(param_1 + lVar6 * 0x18 + 8);
    local_78 = *(undefined8 *)(param_1 + lVar6 * 0x18);
    iVar8 = param_3;
    do {
      uVar4 = (long)(int)uVar9;
      iVar7 = ((int)uVar9 + -1) - iVar8;
      do {
        iVar10 = iVar7;
        uVar9 = uVar4;
        pEVar1 = param_1 + uVar9 * 0x18;
        cVar5 = (*param_4)(pEVar1,(EventInfo *)&local_78);
        uVar4 = uVar9 + 1;
        iVar7 = iVar10 + 1;
      } while (cVar5 != '\0');
      iVar7 = -iVar8;
      pEVar11 = param_1 + (long)iVar8 * 0x18 + 0x18;
      do {
        pEVar12 = pEVar11;
        pEVar11 = pEVar12 + -0x18;
        cVar5 = (*param_4)((EventInfo *)&local_78,pEVar11);
        iVar10 = iVar10 + 1;
        iVar7 = iVar7 + 1;
      } while (cVar5 != '\0');
      iVar8 = 1 - iVar7;
      if ((int)uVar9 <= iVar8) {
        if (iVar10 != 0) {
          local_48 = *(undefined4 *)(pEVar12 + -8);
          local_58 = *(undefined8 *)pEVar11;
          local_50 = *(undefined8 *)(pEVar12 + -0x10);
          *(undefined4 *)(pEVar12 + -8) = *(undefined4 *)(pEVar1 + 0x10);
          uVar2 = *(undefined8 *)pEVar1;
          *(undefined8 *)(pEVar12 + -0x10) = *(undefined8 *)(pEVar1 + 8);
          *(undefined8 *)pEVar11 = uVar2;
          *(undefined4 *)(pEVar1 + 0x10) = local_48;
          *(undefined8 *)(pEVar1 + 8) = local_50;
          *(undefined8 *)pEVar1 = local_58;
        }
        uVar9 = (ulong)((int)uVar9 + 1);
        iVar8 = -iVar7;
      }
    } while ((int)uVar9 <= iVar8);
    if (iVar3 < iVar8) {
      quickSortRecursive<hkpTriggerVolume::EventInfo,hkBool(*)(hkpTriggerVolume::EventInfo_const&,hkpTriggerVolume::EventInfo_const&)>
                (param_1,iVar3,iVar8,param_4);
    }
  } while ((int)uVar9 < param_3);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

