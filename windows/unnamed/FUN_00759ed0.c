// FUN_00759ed0  Windows 0x759ed0

void * __thiscall FUN_00759ed0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  LPVOID pvVar5;
  void *_Dst;
  void *pvVar6;
  size_t _Size;
  
  pvVar6 = *(void **)((int)this + 4);
  if ((int)pvVar6 < param_1) {
    if (param_1 <= (int)pvVar6 * 2) {
      param_1 = (int)pvVar6 * 2;
    }
    pvVar5 = TlsGetValue(DAT_02dad240);
    _Dst = (void *)FUN_00645ab0(pvVar5,param_1 << 7,0x18);
    iVar1 = *(int *)this;
    pvVar6 = _Dst;
    if (iVar1 != 0) {
      if (*(int *)((int)this + 0x10) != 0) {
        iVar2 = *(int *)((int)this + 0xc);
        iVar3 = *(int *)((int)this + 8);
        if (iVar3 < iVar2) {
          _memcpy(_Dst,(void *)(iVar3 * 0x80 + iVar1),*(int *)((int)this + 0x10) << 7);
        }
        else {
          _Size = (*(int *)((int)this + 4) - iVar3) * 0x80;
          _memcpy(_Dst,(void *)(iVar3 * 0x80 + iVar1),_Size);
          _memcpy((void *)(_Size + (int)_Dst),*(void **)this,iVar2 << 7);
        }
      }
      pvVar6 = *(void **)((int)this + 0x10);
      *(undefined4 *)((int)this + 8) = 0;
      *(void **)((int)this + 0xc) = pvVar6;
    }
    iVar1 = *(int *)((int)this + 4);
    if (iVar1 != 0) {
      puVar4 = *(undefined4 **)this;
      pvVar5 = TlsGetValue(DAT_02dad240);
      pvVar6 = (void *)FUN_00645b20(pvVar5,puVar4,iVar1 << 7,0x18);
    }
    *(void **)this = _Dst;
    *(int *)((int)this + 4) = param_1;
  }
  return pvVar6;
}

