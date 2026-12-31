// FUN_0054c380  Windows 0x54c380

void __thiscall FUN_0054c380(int param_1,uint param_2)

{
  rsize_t _DstSize;
  uint uVar1;
  undefined4 *_Dst;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar5 = param_2;
  if (0xfffffff - uVar1 < param_2) {
    uVar9 = FUN_00456350();
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar1 = (uint)uVar9;
  }
  uVar4 = uVar1 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  if ((uVar5 < uVar4) && (uVar1 <= 0xfffffff - uVar4)) {
    uVar5 = uVar4;
    param_2 = uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0x18) >> 2;
  _Dst = (undefined4 *)FUN_00445340(uVar1 + uVar5,0);
  iVar3 = uVar4 * 4;
  pvVar6 = (void *)(*(int *)(param_1 + 0x10) + iVar3);
  iVar2 = (*(int *)(param_1 + 0x14) * 4 - (int)pvVar6) + *(int *)(param_1 + 0x10) >> 2;
  puVar8 = _Dst + uVar4 + iVar2;
  if (iVar2 != 0) {
    _memmove_s(_Dst + uVar4,iVar2 * 4,pvVar6,iVar2 * 4);
  }
  if (param_2 < uVar4) {
    iVar2 = (int)(param_2 * 4) >> 2;
    if (iVar2 != 0) {
      _DstSize = iVar2 * 4;
      _memmove_s(puVar8,_DstSize,*(void **)(param_1 + 0x10),_DstSize);
    }
    pvVar6 = (void *)(param_2 * 4 + *(int *)(param_1 + 0x10));
    iVar3 = (*(int *)(param_1 + 0x10) - (int)pvVar6) + iVar3 >> 2;
    puVar8 = _Dst + iVar3;
    if (iVar3 != 0) {
      _memmove_s(_Dst,iVar3 * 4,pvVar6,iVar3 * 4);
    }
    uVar4 = param_2;
    if (param_2 == 0) goto LAB_0054c4b8;
  }
  else {
    iVar3 = iVar3 >> 2;
    puVar7 = puVar8 + iVar3;
    if (iVar3 != 0) {
      _memmove_s(puVar8,iVar3 * 4,*(void **)(param_1 + 0x10),iVar3 * 4);
    }
    iVar3 = param_2 - uVar4;
    if (iVar3 != 0) {
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    if (uVar4 == 0) goto LAB_0054c4b8;
    puVar8 = _Dst;
  }
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
LAB_0054c4b8:
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x10));
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_2;
  *(undefined4 **)(param_1 + 0x10) = _Dst;
  return;
}

