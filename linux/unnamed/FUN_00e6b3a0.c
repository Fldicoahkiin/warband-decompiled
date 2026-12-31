// FUN_00e6b3a0  Linux 0xe6b3a0

void FUN_00e6b3a0(float param_1,long param_2,long param_3,long param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  
  if ((param_3 <= param_4) ||
     (lVar2 = (param_3 + -1) / 2, *(float *)(param_2 + 8 + lVar2 * 0xc) <= param_1)) {
    puVar4 = (undefined8 *)(param_2 + param_3 * 0xc);
  }
  else {
    while( true ) {
      lVar3 = lVar2;
      puVar4 = (undefined8 *)(param_2 + lVar3 * 0xc);
      puVar1 = (undefined8 *)(param_2 + param_3 * 0xc);
      *puVar1 = *puVar4;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar4 + 1);
      if ((lVar3 <= param_4) ||
         (lVar2 = (lVar3 + -1) / 2, *(float *)(param_2 + 8 + lVar2 * 0xc) <= param_1)) break;
      param_3 = lVar3;
    }
  }
  *puVar4 = param_5;
  *(float *)(puVar4 + 1) = param_1;
  return;
}

