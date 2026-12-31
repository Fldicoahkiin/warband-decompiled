// FUN_100023480  macOS 0x100023480

undefined8 FUN_100023480(long *param_1,long param_2)

{
  undefined4 in_EAX;
  float *pfVar1;
  long lVar2;
  int iVar3;
  float fVar4;
  undefined8 uStack_8;
  
  iVar3 = (int)*(char *)(*(long *)(param_2 + 0x38) + 0x20);
  fVar4 = 0.0;
  if (0 < iVar3) {
    pfVar1 = (float *)(*(long *)(param_2 + 0x98) + 0xc4);
    fVar4 = 0.0;
    lVar2 = 0;
    do {
      fVar4 = fVar4 + *pfVar1 * 60.0 * 0.15915494 * *(float *)(param_1[6] + lVar2 * 4);
      lVar2 = lVar2 + 1;
      pfVar1 = pfVar1 + 0x38;
    } while ((int)lVar2 < iVar3);
  }
  uStack_8 = CONCAT44(fVar4,in_EAX);
  (**(code **)(*param_1 + 0x50))();
  return uStack_8;
}

