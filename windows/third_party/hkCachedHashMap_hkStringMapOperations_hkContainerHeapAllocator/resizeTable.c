// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::resizeTable(int)  Windows 0x7562c0

void __thiscall FUN_007562c0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar3 = param_1[2] + 1;
  TlsGetValue(DAT_02dad240);
  _Dst = (void *)FUN_00645ab0((int)param_2 * 0xc,0x18);
  *param_1 = (int)_Dst;
  _memset(_Dst,0xff,(int)param_2 * 4);
  param_1[2] = (int)param_2 + -1;
  iVar2 = 0;
  param_1[1] = 0;
  if (0 < iVar3) {
    param_2 = (undefined4 *)(iVar1 + iVar3 * 4);
    do {
      if (*(int *)(iVar1 + iVar2 * 4) != -1) {
        FUN_00756070(*param_2,*(undefined4 *)(iVar1 + (iVar2 + iVar3 * 2) * 4));
      }
      param_2 = param_2 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(iVar1,iVar3 * 0xc,0x18);
  return;
}

