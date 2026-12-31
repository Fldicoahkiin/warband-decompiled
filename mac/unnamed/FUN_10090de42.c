// FUN_10090de42  macOS 0x10090de42

undefined8 FUN_10090de42(long param_1,float *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  bool bVar3;
  undefined8 *puVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  
  if (0.04 < *(float *)(param_1 + 0xd8) || *(float *)(param_1 + 0xd8) == 0.04) {
    puVar4 = (undefined8 *)(param_1 + 0x50);
    uVar5 = 0;
    bVar3 = true;
    do {
      if ((long)*(int *)(param_1 + 0x120) <= (long)uVar5) {
        return 1;
      }
      uVar5 = uVar5 + 1;
      uVar1 = *(undefined8 *)
               (param_1 + 0x50 +
               (long)(int)((long)((ulong)(uint)((int)uVar5 >> 0x1f) << 0x20 | uVar5 & 0xffffffff) %
                          (long)*(int *)(param_1 + 0x120)) * 0x10);
      fVar6 = (float)*puVar4;
      fVar7 = (float)((ulong)*puVar4 >> 0x20);
      bVar2 = false;
      if (0.0 <= (param_2[1] - fVar7) * ((float)uVar1 - fVar6) -
                 (*param_2 - fVar6) * ((float)((ulong)uVar1 >> 0x20) - fVar7)) {
        bVar2 = bVar3;
      }
      puVar4 = puVar4 + 2;
      bVar3 = bVar2;
    } while (bVar2);
  }
  return 0;
}

