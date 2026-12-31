// Mission::calculate_region_counts(float*)  macOS 0x100a25af6

void FUN_100a25af6(undefined8 *param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  lVar3 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
  if (DAT_101464b60 == 0) {
    _memset_pattern16(param_1,&DAT_100b4d250,0x40);
  }
  else {
    uVar5 = *(ulong *)(*(long *)(DAT_101464b60 + 0x130) + 0x18);
    uVar2 = *(ulong *)(*(long *)(DAT_101464b60 + 0x130) + 0x20);
    if (uVar5 < uVar2) {
      uVar1 = *(undefined8 *)(lVar3 + 0x148);
      do {
        fVar6 = (float)*(undefined8 *)(uVar5 + 0x74) - (float)uVar1;
        fVar7 = (float)((ulong)*(undefined8 *)(uVar5 + 0x74) >> 0x20) -
                (float)((ulong)uVar1 >> 0x20);
        fVar7 = fVar7 * fVar7 + fVar6 * fVar6;
        fVar6 = 1.0;
        if (1.0 <= fVar7) {
          fVar6 = fVar7;
        }
        if ((fVar6 < 324.0) && (uVar4 = (ulong)*(int *)(uVar5 + 0x24), uVar4 < 0x10)) {
          *(float *)((long)param_1 + uVar4 * 4) =
               10.0 / fVar6 + *(float *)((long)param_1 + uVar4 * 4);
        }
        uVar5 = uVar5 + 0x90;
      } while (uVar5 < uVar2);
    }
  }
  return;
}

