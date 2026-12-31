// FUN_004565d0  Windows 0x4565d0

void __thiscall FUN_004565d0(int param_1,uint param_2)

{
  void *pvVar1;
  rsize_t _DstSize;
  uint uVar2;
  undefined4 *_Dst;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar6 = param_2;
  if (0x5555555 - uVar2 < param_2) {
    uVar9 = FUN_00456350();
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar5 = uVar2 >> 1;
  if (uVar5 < 8) {
    uVar5 = 8;
  }
  if ((uVar6 < uVar5) && (uVar2 <= 0x5555555 - uVar5)) {
    uVar6 = uVar5;
    param_2 = uVar5;
  }
  uVar5 = *(uint *)(param_1 + 0x18);
  _Dst = (undefined4 *)FUN_00445340(uVar2 + uVar6,0);
  iVar4 = uVar5 * 4;
  pvVar1 = (void *)(*(int *)(param_1 + 0x10) + iVar4);
  iVar3 = (*(int *)(param_1 + 0x14) * 4 - (int)pvVar1) + *(int *)(param_1 + 0x10) >> 2;
  puVar8 = _Dst + uVar5 + iVar3;
  if (iVar3 != 0) {
    _memmove_s(_Dst + uVar5,iVar3 * 4,pvVar1,iVar3 * 4);
  }
  if (param_2 < uVar5) {
    iVar3 = (int)(param_2 * 4) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      _memmove_s(puVar8,_DstSize,*(void **)(param_1 + 0x10),_DstSize);
    }
    pvVar1 = (void *)(param_2 * 4 + *(int *)(param_1 + 0x10));
    iVar4 = (*(int *)(param_1 + 0x10) - (int)pvVar1) + iVar4 >> 2;
    puVar8 = _Dst + iVar4;
    if (iVar4 != 0) {
      _memmove_s(_Dst,iVar4 * 4,pvVar1,iVar4 * 4);
    }
    uVar5 = param_2;
    if (param_2 == 0) goto LAB_00456703;
  }
  else {
    iVar4 = iVar4 >> 2;
    puVar7 = puVar8 + iVar4;
    if (iVar4 != 0) {
      _memmove_s(puVar8,iVar4 * 4,*(void **)(param_1 + 0x10),iVar4 * 4);
    }
    iVar4 = param_2 - uVar5;
    if (iVar4 != 0) {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    if (uVar5 == 0) goto LAB_00456703;
    puVar8 = _Dst;
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
LAB_00456703:
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x10));
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_2;
  *(undefined4 **)(param_1 + 0x10) = _Dst;
  return;
}

