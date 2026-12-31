// FUN_100a857ec  macOS 0x100a857ec

void FUN_100a857ec(float param_1,float param_2,long param_3,undefined8 *param_4,uint *param_5)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  
  param_1 = param_1 / *(float *)(param_3 + 0x10);
  uVar3 = (int)(float)(~-(uint)(0.0 < param_1) & (uint)(param_1 + -0.9999999) |
                      (uint)param_1 & -(uint)(0.0 < param_1)) & *(uint *)(param_3 + 0x28);
  param_2 = param_2 / *(float *)(param_3 + 0x10);
  uVar4 = (int)(float)(~-(uint)(0.0 < param_2) & (uint)(param_2 + -0.9999999) |
                      (uint)param_2 & -(uint)(0.0 < param_2)) & *(uint *)(param_3 + 0x2c);
  if ((*param_5 != uVar3) || (param_5[1] != uVar4)) {
    FUN_100a12d8a((long)(int)param_5[1] * 8 +
                  *(long *)(*(long *)(param_3 + 0x20) + (long)(int)*param_5 * 8),
                  *(undefined8 *)(param_5 + 2));
    *(ulong *)param_5 = CONCAT44(uVar4,uVar3);
    puVar2 = *(undefined8 **)(param_3 + 0x50);
    lVar1 = *(long *)(*(long *)(param_3 + 0x20) + (long)(int)uVar3 * 8);
    if (puVar2 == (undefined8 *)0x0) {
      FUN_100a858ee(param_3 + 0x30);
      puVar2 = *(undefined8 **)(param_3 + 0x50);
    }
    *(undefined8 *)(param_3 + 0x50) = *puVar2;
    *puVar2 = *(undefined8 *)(lVar1 + (long)(int)uVar4 * 8);
    puVar2[1] = *param_4;
    *(undefined8 **)(lVar1 + (long)(int)uVar4 * 8) = puVar2;
    *(undefined8 **)(param_5 + 2) = puVar2;
  }
  return;
}

