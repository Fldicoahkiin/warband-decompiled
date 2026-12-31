// FUN_100903436  macOS 0x100903436

void FUN_100903436(undefined8 param_1,float param_2,long param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar5;
  undefined8 uVar4;
  
  uVar4 = FUN_1008fe6c8(*(long *)(param_3 + 0x340) + 800);
  fVar5 = (float)((ulong)uVar4 >> 0x20);
  fVar2 = (float)uVar4;
  lVar1 = *(long *)(param_3 + 0x340);
  fVar3 = *(float *)(lVar1 + 0x2d0);
  if (fVar2 <= *(float *)(lVar1 + 0x2d0)) {
    fVar3 = fVar2;
  }
  *(float *)(lVar1 + 0x2d0) = fVar3;
  fVar3 = *(float *)(lVar1 + 0x2d4);
  if (fVar5 <= *(float *)(lVar1 + 0x2d4)) {
    fVar3 = fVar5;
  }
  *(float *)(lVar1 + 0x2d4) = fVar3;
  fVar3 = *(float *)(lVar1 + 0x2d8);
  if (param_2 <= *(float *)(lVar1 + 0x2d8)) {
    fVar3 = param_2;
  }
  *(float *)(lVar1 + 0x2d8) = fVar3;
  lVar1 = *(long *)(param_3 + 0x340);
  fVar3 = *(float *)(lVar1 + 0x2e0);
  if (*(float *)(lVar1 + 0x2e0) <= fVar2) {
    fVar3 = fVar2;
  }
  *(float *)(lVar1 + 0x2e0) = fVar3;
  fVar3 = *(float *)(lVar1 + 0x2e4);
  if (*(float *)(lVar1 + 0x2e4) <= fVar5) {
    fVar3 = fVar5;
  }
  *(float *)(lVar1 + 0x2e4) = fVar3;
  fVar3 = *(float *)(lVar1 + 0x2e8);
  if (*(float *)(lVar1 + 0x2e8) <= param_2) {
    fVar3 = param_2;
  }
  *(float *)(lVar1 + 0x2e8) = fVar3;
  return;
}

