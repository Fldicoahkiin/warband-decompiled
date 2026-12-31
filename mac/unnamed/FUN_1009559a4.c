// FUN_1009559a4  macOS 0x1009559a4

void FUN_1009559a4(long param_1,undefined8 param_2,undefined4 *param_3,float *param_4,
                  undefined8 param_5)

{
  int iVar1;
  long lVar2;
  float fVar3;
  
  FUN_100ab1816(param_1 + 0x3e0 + (long)*(int *)(param_1 + 0x3d8) * 0x98);
  FUN_100ab1816(param_1 + 0xd60 + (long)*(int *)(param_1 + 0x3d8) * 0x98,param_5);
  *(undefined4 *)(param_1 + 0x16e0 + (long)*(int *)(param_1 + 0x3d8) * 4) = *param_3;
  iVar1 = *(int *)(param_1 + 0x3d8);
  lVar2 = (long)iVar1;
  *(undefined1 *)(param_1 + 0x1720 + lVar2) = 1;
  if (lVar2 < 1) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = *(float *)(param_1 + 0x172c + lVar2 * 4);
  }
  *(float *)(param_1 + 0x1730 + lVar2 * 4) = fVar3 + *param_4;
  *(int *)(param_1 + 0x3d8) = iVar1 + 1;
  return;
}

