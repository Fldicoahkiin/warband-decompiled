// rglString::append(char)  macOS 0x100ab15ea

void FUN_100ab15ea(long param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x10);
    uVar5 = param_2 + 1;
    if (uVar1 < uVar5) {
      uVar4 = (uint)(long)((float)(int)uVar1 + (float)(int)uVar1);
      uVar6 = uVar1 + 0x80;
      if (uVar1 + 0x80 < uVar4) {
        uVar6 = uVar4;
      }
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      uVar6 = (8 - (uVar6 & 7)) + uVar6;
      pvVar3 = _malloc((ulong)uVar6);
      pvVar2 = *(void **)(param_1 + 8);
      _memcpy(pvVar3,pvVar2,(long)*(int *)(param_1 + 0x14) + 1);
      if (pvVar2 != (void *)(param_1 + 0x18)) {
        _free(pvVar2);
      }
      *(void **)(param_1 + 8) = pvVar3;
      *(uint *)(param_1 + 0x10) = uVar6;
    }
  }
  return;
}

