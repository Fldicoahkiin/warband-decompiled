// hkpWorldOperationUtil::removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus(hkpAgentNnTrack&, hkpEntity*, hkpAgentNnTrack&, hkpMotion::MotionType)  Windows 0x6c6130

void FUN_006c6130(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar2 = (int *)FUN_0072a170();
  iVar4 = 0;
  if (0 < piVar2[1]) {
    do {
      puVar1 = (undefined4 *)(*piVar2 + iVar4 * 8);
      iVar5 = (int)*(char *)(puVar1[1] + 0x10) + puVar1[1];
      if (*(char *)(iVar5 + 0xe8) == '\x05') {
        uVar6 = *puVar1;
        FUN_00718f80(param_3,uVar6);
LAB_006c61c4:
        FUN_00718de0(param_1,uVar6);
      }
      else if ((param_4 == 5) &&
              (iVar3 = FUN_006d2b60(*puVar1,*(undefined4 *)(param_2 + 200),
                                    *(undefined4 *)(iVar5 + 200)), iVar3 == *(int *)(param_2 + 200))
              ) {
        uVar6 = *puVar1;
        FUN_00718f80(*(int *)(iVar5 + 200) + 0x58,uVar6);
        goto LAB_006c61c4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar2[1]);
  }
  return;
}

