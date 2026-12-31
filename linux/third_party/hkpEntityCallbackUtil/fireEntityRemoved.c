// hkpEntityCallbackUtil::fireEntityRemoved(hkpEntity*)  Linux 0x1255990

/* hkpEntityCallbackUtil::fireEntityRemoved(hkpEntity*) */

void hkpEntityCallbackUtil::fireEntityRemoved(hkpEntity *param_1)

{
  long lVar1;
  short sVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  ulong extraout_RDX_01;
  ulong extraout_RDX_02;
  long lVar10;
  long *plVar11;
  undefined8 *in_FS_OFFSET;
  
  lVar3 = *(long *)(param_1 + 0x2b8);
  if (lVar3 != 0) {
    uVar8 = *(ushort *)(lVar3 + 0x18) - 1;
    if (uVar8 != 0xffffffff) {
      lVar10 = (long)(int)uVar8 * 8;
      uVar9 = (long)(int)uVar8 - (ulong)uVar8;
      lVar1 = uVar9 * 8;
      do {
        plVar11 = *(long **)(*(long *)(lVar3 + 0x10) + lVar10);
        if (plVar11 != (long *)0x0) {
          lVar4 = *(long *)*in_FS_OFFSET;
          puVar5 = *(undefined8 **)(lVar4 + 8);
          if (puVar5 < *(undefined8 **)(lVar4 + 0x18)) {
            *puVar5 = "TtentRemCb";
            uVar6 = rdtsc();
            uVar9 = uVar6 >> 0x20;
            *(int *)(puVar5 + 1) = (int)uVar6;
            *(undefined8 **)(lVar4 + 8) = puVar5 + 2;
            plVar11 = *(long **)(*(long *)(lVar3 + 0x10) + lVar10);
          }
          (**(code **)(*plVar11 + 0x18))(plVar11,param_1,uVar9);
          puVar5 = *(undefined8 **)(lVar4 + 8);
          uVar9 = extraout_RDX;
          if (puVar5 < *(undefined8 **)(lVar4 + 0x18)) {
            *puVar5 = &DAT_01448397;
            uVar6 = rdtsc();
            uVar9 = uVar6 >> 0x20;
            *(int *)(puVar5 + 1) = (int)uVar6;
            *(undefined8 **)(lVar4 + 8) = puVar5 + 2;
          }
        }
        lVar10 = lVar10 + -8;
      } while (lVar10 != lVar1 + -8);
    }
  }
  while (*(short *)(param_1 + 0x100) != 0) {
    while( true ) {
      lVar3 = *(long *)*in_FS_OFFSET;
      puVar5 = *(undefined8 **)(lVar3 + 8);
      if (puVar5 < *(undefined8 **)(lVar3 + 0x18)) {
        *puVar5 = "TtentRemCb";
        uVar7 = rdtsc();
        *(int *)(puVar5 + 1) = (int)uVar7;
        *(undefined8 **)(lVar3 + 8) = puVar5 + 2;
      }
      (**(code **)(*(long *)**(undefined8 **)(param_1 + 0xf8) + 0x30))
                ((long *)**(undefined8 **)(param_1 + 0xf8),param_1);
      puVar5 = *(undefined8 **)(lVar3 + 8);
      if (*(undefined8 **)(lVar3 + 0x18) <= puVar5) break;
      *puVar5 = &DAT_01448397;
      uVar7 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar7;
      *(undefined8 **)(lVar3 + 8) = puVar5 + 2;
      if (*(short *)(param_1 + 0x100) == 0) goto LAB_01255ae0;
    }
  }
LAB_01255ae0:
  hkpEntity::sortConstraintsSlavesDeterministically(param_1);
  uVar9 = extraout_RDX_00;
  while (*(int *)(param_1 + 0x110) != 0) {
    while( true ) {
      lVar3 = *(long *)*in_FS_OFFSET;
      puVar5 = *(undefined8 **)(lVar3 + 8);
      if (puVar5 < *(undefined8 **)(lVar3 + 0x18)) {
        *puVar5 = "TtentRemCb";
        uVar6 = rdtsc();
        uVar9 = uVar6 >> 0x20;
        *(int *)(puVar5 + 1) = (int)uVar6;
        *(undefined8 **)(lVar3 + 8) = puVar5 + 2;
      }
      (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x108) + 0x30))
                ((long *)**(undefined8 **)(param_1 + 0x108),param_1,uVar9);
      puVar5 = *(undefined8 **)(lVar3 + 8);
      uVar9 = extraout_RDX_01;
      if (*(undefined8 **)(lVar3 + 0x18) <= puVar5) break;
      *puVar5 = &DAT_01448397;
      uVar6 = rdtsc();
      uVar9 = uVar6 >> 0x20;
      *(int *)(puVar5 + 1) = (int)uVar6;
      *(undefined8 **)(lVar3 + 8) = puVar5 + 2;
      if (*(int *)(param_1 + 0x110) == 0) goto LAB_01255b70;
    }
  }
LAB_01255b70:
  do {
    sVar2 = *(short *)(param_1 + 0x2a8);
    while( true ) {
      if (sVar2 == 0) {
        return;
      }
      lVar3 = *(long *)*in_FS_OFFSET;
      puVar5 = *(undefined8 **)(lVar3 + 8);
      if (puVar5 < *(undefined8 **)(lVar3 + 0x18)) {
        *puVar5 = "TtentRemCb";
        uVar6 = rdtsc();
        uVar9 = uVar6 >> 0x20;
        *(int *)(puVar5 + 1) = (int)uVar6;
        *(undefined8 **)(lVar3 + 8) = puVar5 + 2;
      }
      (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x2a0) + 0x40))
                ((long *)**(undefined8 **)(param_1 + 0x2a0),param_1,uVar9);
      puVar5 = *(undefined8 **)(lVar3 + 8);
      uVar9 = extraout_RDX_02;
      if (*(undefined8 **)(lVar3 + 0x18) <= puVar5) break;
      *puVar5 = &DAT_01448397;
      uVar6 = rdtsc();
      uVar9 = uVar6 >> 0x20;
      *(int *)(puVar5 + 1) = (int)uVar6;
      *(undefined8 **)(lVar3 + 8) = puVar5 + 2;
      sVar2 = *(short *)(param_1 + 0x2a8);
    }
  } while( true );
}

