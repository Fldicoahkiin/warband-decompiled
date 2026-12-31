// hkpEntityCallbackUtil::fireEntitySetMotionType(hkpEntity*)  Linux 0x1255ce0

/* hkpEntityCallbackUtil::fireEntitySetMotionType(hkpEntity*) */

void hkpEntityCallbackUtil::fireEntitySetMotionType(hkpEntity *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong extraout_RDX;
  long lVar8;
  long *plVar9;
  undefined8 *in_FS_OFFSET;
  
  lVar2 = *(long *)(param_1 + 0x2b8);
  if (lVar2 != 0) {
    uVar6 = *(ushort *)(lVar2 + 0x18) - 1;
    if (uVar6 != 0xffffffff) {
      lVar8 = (long)(int)uVar6 * 8;
      uVar7 = (long)(int)uVar6 - (ulong)uVar6;
      lVar1 = uVar7 * 8;
      do {
        plVar9 = *(long **)(*(long *)(lVar2 + 0x10) + lVar8);
        if (plVar9 != (long *)0x0) {
          lVar3 = *(long *)*in_FS_OFFSET;
          puVar4 = *(undefined8 **)(lVar3 + 8);
          if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
            *puVar4 = "TtsetMotionTypeCb";
            uVar5 = rdtsc();
            uVar7 = uVar5 >> 0x20;
            *(int *)(puVar4 + 1) = (int)uVar5;
            *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
            plVar9 = *(long **)(*(long *)(lVar2 + 0x10) + lVar8);
          }
          (**(code **)(*plVar9 + 0x28))(plVar9,param_1,uVar7);
          puVar4 = *(undefined8 **)(lVar3 + 8);
          uVar7 = extraout_RDX;
          if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
            *puVar4 = &DAT_01448397;
            uVar5 = rdtsc();
            uVar7 = uVar5 >> 0x20;
            *(int *)(puVar4 + 1) = (int)uVar5;
            *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
          }
        }
        lVar8 = lVar8 + -8;
      } while (lVar8 != lVar1 + -8);
    }
  }
  return;
}

