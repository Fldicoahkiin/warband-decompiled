// hkpSimpleConstraintContactMgr::processContactImpl(hkpCollidable const&, hkpCollidable const&, hkpProcessCollisionInput const&, hkpProcessCollisionData&)  macOS 0x1007d4840

void FUN_1007d4840(long param_1,long param_2,long param_3,undefined8 param_4,int *param_5)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  ushort uVar10;
  long local_858;
  long local_850;
  int *local_840;
  long local_838 [256];
  long local_38;
  
  if (*(short *)(param_1 + 0x1a) == 0) {
    lVar4 = (long)*(char *)(param_2 + 0x20);
    lVar6 = (long)*(char *)(param_3 + 0x20);
    uVar1 = *(ushort *)(param_2 + 0xf6 + lVar4);
    uVar10 = *(ushort *)(param_3 + 0xf6 + lVar6);
    if (uVar1 < uVar10) {
      uVar10 = uVar1;
    }
    piVar2 = *(int **)param_5;
    local_38 = param_1;
    if (param_5 + 4 < piVar2) {
      plVar5 = local_838;
      piVar3 = param_5;
      do {
        uVar8 = (ulong)*(byte *)(*(long *)(param_1 + 0x38) + (long)piVar3[0xc]);
        lVar9 = 0;
        if (uVar8 != 0xff) {
          lVar9 = *(long *)(param_1 + 0x60);
          lVar9 = *(byte *)(lVar9 + 10) * uVar8 + 0x30 +
                  (ulong)*(ushort *)(lVar9 + 6) * 0x20 + lVar9;
        }
        *plVar5 = lVar9;
        plVar5 = plVar5 + 1;
        piVar7 = piVar3 + 0x10;
        piVar3 = piVar3 + 0xc;
      } while (piVar7 < piVar2);
    }
    local_858 = param_2;
    local_850 = param_3;
    local_840 = param_5;
    FUN_1007d11a0(*(undefined8 *)(param_1 + 0x10),&local_858);
    if (*(short *)(lVar4 + 0x298 + param_2) != 0) {
      FUN_1007c4a40(param_2 + lVar4,&local_858);
    }
    if (*(short *)(lVar6 + 0x298 + param_3) != 0) {
      FUN_1007c4a40(param_3 + lVar6,&local_858);
    }
    (**(code **)(**(long **)(param_5 + 2) + 0x38))
              (*(long **)(param_5 + 2),*(undefined8 *)(param_1 + 0x58),8);
  }
  else {
    uVar10 = *(short *)(param_1 + 0x1a) - 1;
  }
  *(ushort *)(param_1 + 0x1a) = uVar10;
  piVar2 = *(int **)param_5;
  for (param_5 = param_5 + 4; param_5 < piVar2; param_5 = param_5 + 0xc) {
    lVar4 = *(long *)(param_1 + 0x60);
    lVar6 = (ulong)*(byte *)(*(long *)(param_1 + 0x38) + (long)param_5[8]) * 0x20;
    *(int *)(lVar4 + 0x30 + lVar6) = *param_5;
    *(int *)(lVar4 + 0x34 + lVar6) = param_5[1];
    *(int *)(lVar4 + 0x38 + lVar6) = param_5[2];
    *(int *)(lVar4 + 0x3c + lVar6) = param_5[3];
    *(int *)(lVar4 + 0x40 + lVar6) = param_5[4];
    *(int *)(lVar4 + 0x44 + lVar6) = param_5[5];
    *(int *)(lVar4 + 0x48 + lVar6) = param_5[6];
    *(int *)(lVar4 + 0x4c + lVar6) = param_5[7];
  }
  return;
}

