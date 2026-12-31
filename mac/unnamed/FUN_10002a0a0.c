// FUN_10002a0a0  macOS 0x10002a0a0

ulong FUN_10002a0a0(long param_1,long param_2,long param_3)

{
  uint uVar1;
  float fVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_2 + 0xe8) == '\0') {
    fVar2 = *(float *)(param_3 + 0x10);
    uVar3 = 0;
  }
  else {
    fVar2 = *(float *)(param_3 + 0x10);
    uVar3 = 0;
    if (*(char *)(param_1 + 0x18) == '\0') {
      if (*(char *)(param_2 + 0xe8) != '\0') {
        uVar1 = 0x3f800000;
        goto LAB_10002a0db;
      }
    }
    else {
      uVar3 = 0x80000000;
      fVar2 = -fVar2;
    }
  }
  uVar1 = 0;
  if (fVar2 <= 0.0) {
    return CONCAT44(uVar3,fVar2) ^ 0x8000000080000000;
  }
LAB_10002a0db:
  return (ulong)uVar1;
}

