// hkBindingClassNameRegistry::ClassAllocationsTracker::allocateEnums(hkInternalClassEnum const*, int)  Windows 0x661210

void * FUN_00661210(void *param_1,int param_2)

{
  void *pvVar1;
  void *_Dst;
  int iVar2;
  void *_Dst_00;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  pvVar1 = param_1;
  if (param_1 == (void *)0x0) {
    return (void *)0x0;
  }
  TlsGetValue(DAT_02dad240);
  _Dst = (void *)FUN_00645cf0(param_2 * 0x14,6);
  _memcpy(_Dst,param_1,param_2 * 0x14);
  if (0 < param_2) {
    piVar4 = (int *)((int)_Dst + 8);
    param_1 = (void *)param_2;
    do {
      iVar2 = FUN_00650420(piVar4[-2]);
      iVar5 = *piVar4;
      piVar4[-2] = iVar2;
      piVar4[1] = 0;
      TlsGetValue(DAT_02dad240);
      _Dst_00 = (void *)FUN_00645cf0(iVar5 * 8,6);
      piVar4[-1] = (int)_Dst_00;
      _memcpy(_Dst_00,*(void **)((int)piVar4 + (int)pvVar1 + (-4 - (int)_Dst)),*piVar4 * 8);
      iVar5 = 0;
      if (0 < *piVar4) {
        do {
          uVar3 = FUN_00650420(*(undefined4 *)(piVar4[-1] + 4 + iVar5 * 8));
          *(undefined4 *)(piVar4[-1] + 4 + iVar5 * 8) = uVar3;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *piVar4);
      }
      piVar4 = piVar4 + 5;
      param_1 = (void *)((int)param_1 + -1);
    } while (param_1 != (void *)0x0);
  }
  return _Dst;
}

