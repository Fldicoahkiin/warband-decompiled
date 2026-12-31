// hkpMoppCodeGenerator::resize()  Windows 0x72a3f0

void __fastcall FUN_0072a3f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *_Dst;
  
  iVar1 = *(int *)(param_1 + 8);
  TlsGetValue(DAT_02dad240);
  _Dst = (void *)FUN_00645cf0(iVar1 * 2,0x29);
  _memset(_Dst,0xcd,*(size_t *)(param_1 + 8));
  _memcpy((void *)(*(size_t *)(param_1 + 8) + (int)_Dst),*(void **)(param_1 + 0x10),
          *(size_t *)(param_1 + 8));
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) * 2;
  TlsGetValue(DAT_02dad240);
  FUN_00645d20(uVar2);
  *(void **)(param_1 + 0x10) = _Dst;
  return;
}

