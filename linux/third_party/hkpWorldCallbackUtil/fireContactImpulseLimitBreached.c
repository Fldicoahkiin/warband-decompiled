// hkpWorldCallbackUtil::fireContactImpulseLimitBreached(hkpWorld*, hkpContactImpulseLimitBreachedListenerInfo const*, int)  Linux 0x12747f0

/* hkpWorldCallbackUtil::fireContactImpulseLimitBreached(hkpWorld*,
   hkpContactImpulseLimitBreachedListenerInfo const*, int) */

void hkpWorldCallbackUtil::fireContactImpulseLimitBreached
               (hkpWorld *param_1,hkpContactImpulseLimitBreachedListenerInfo *param_2,int param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  undefined8 *in_FS_OFFSET;
  
  uVar4 = *(int *)(param_1 + 0x260) - 1;
  if (-1 < (int)uVar4) {
    lVar8 = (long)(int)uVar4 * 8;
    do {
      plVar9 = *(long **)(*(long *)(param_1 + 600) + lVar8);
      if (plVar9 != (long *)0x0) {
        lVar1 = *(long *)*in_FS_OFFSET;
        puVar2 = *(undefined8 **)(lVar1 + 8);
        if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
          *puVar2 = "TtimpLimitCb";
          uVar3 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
          plVar9 = *(long **)(*(long *)(param_1 + 600) + lVar8);
        }
        (**(code **)(*plVar9 + 0x10))(plVar9,param_2,param_3);
        puVar2 = *(undefined8 **)(lVar1 + 8);
        if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
          *puVar2 = &DAT_01448397;
          uVar3 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
        }
      }
      lVar8 = lVar8 + -8;
    } while (lVar8 != ((long)(int)uVar4 - (ulong)uVar4) * 8 + -8);
    iVar6 = *(int *)(param_1 + 0x260) + -1;
    if (-1 < iVar6) {
      lVar8 = (long)iVar6 << 3;
      do {
        lVar1 = *(long *)(param_1 + 600);
        plVar9 = (long *)(lVar1 + lVar8);
        if (*plVar9 == 0) {
          iVar7 = *(int *)(param_1 + 0x260);
          *(int *)(param_1 + 0x260) = iVar7 + -1;
          iVar7 = ((iVar7 + -1) - iVar6) * 8;
          if (0 < iVar7) {
            lVar5 = 0;
            do {
              *(undefined8 *)((long)plVar9 + lVar5) = *(undefined8 *)(lVar1 + 8 + lVar8 + lVar5);
              lVar5 = lVar5 + 8;
            } while ((int)lVar5 < iVar7);
          }
        }
        iVar6 = iVar6 + -1;
        lVar8 = lVar8 + -8;
      } while (iVar6 != -1);
    }
  }
  return;
}

