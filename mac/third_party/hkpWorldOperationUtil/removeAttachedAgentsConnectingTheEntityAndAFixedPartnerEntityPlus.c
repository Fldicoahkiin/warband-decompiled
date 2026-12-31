// hkpWorldOperationUtil::removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus(hkpAgentNnTrack&, hkpEntity*, hkpAgentNnTrack&, hkpMotion::MotionType)  macOS 0x1007afb80

void FUN_1007afb80(long param_1,long param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  
  plVar3 = (long *)FUN_1008cc3c0(param_2 + 0x20);
  if (0 < (int)plVar3[1]) {
    iVar7 = 0;
    lVar8 = 8;
    do {
      lVar1 = *plVar3;
      lVar2 = *(long *)(lVar1 + -8 + lVar8);
      if (*(char *)(lVar2 + 0x12) == *(char *)(param_1 + 2)) {
        lVar6 = *(long *)(lVar1 + lVar8);
        lVar5 = (long)*(char *)(lVar6 + 0x20);
        if (*(char *)(lVar5 + 0x15c + lVar6) == '\x05') {
          FUN_1008bcf90(param_3,lVar2);
          FUN_1008bc530(param_1,lVar2);
        }
        else if (param_4 == 5) {
          lVar4 = FUN_1007a98a0(lVar2,*(undefined8 *)(param_2 + 0x128),
                                *(undefined8 *)(lVar5 + 0x128 + lVar6));
          if (lVar4 == *(long *)(param_2 + 0x128)) {
            lVar6 = *(long *)(lVar6 + 0x128 + lVar5);
            if (*(char *)(*(long *)(lVar1 + -8 + lVar8) + 0x12) == '\x02') {
              lVar6 = lVar6 + 0x98;
            }
            else {
              lVar6 = lVar6 + 0x78;
            }
            FUN_1008bcf90(lVar6);
            FUN_1008bc530(param_1,lVar2);
          }
        }
      }
      lVar8 = lVar8 + 0x10;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)plVar3[1]);
  }
  return;
}

