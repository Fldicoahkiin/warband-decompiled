// FUN_0072cb20  Windows 0x72cb20

int FUN_0072cb20(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  size_t _Size;
  int *piVar4;
  void *_Src;
  uint uVar5;
  int unaff_EBX;
  int unaff_ESI;
  
  iVar2 = *(int *)(param_2 + 0xc);
  if (*(int *)(param_1 + 0x1c) == 0) {
    param_3[1] = 0;
  }
  if (param_3[1] != 0) {
    _Size = (**(code **)(**(int **)(param_1 + 0x1c) + 4))(*param_3,param_3[1]);
    FUN_0072a9a0(_Size);
    piVar4 = TlsGetValue(DAT_02dad240);
    _Src = (void *)piVar4[8];
    uVar5 = _Size + 0x10 & 0xfffffff0;
    uVar1 = (int)_Src + uVar5;
    if ((uint)piVar4[0xb] < uVar1) {
      _Src = (void *)(**(code **)(*piVar4 + 0x14))(uVar5);
    }
    else {
      piVar4[8] = uVar1;
    }
    (**(code **)(**(int **)(unaff_EBX + 0x1c) + 8))(*param_3,param_3[1],_Src);
    _memcpy((void *)((*(int *)(unaff_ESI + 0x10) - *(int *)(unaff_ESI + 0xc)) +
                    *(int *)(unaff_ESI + 8)),_Src,_Size);
    piVar4 = TlsGetValue(DAT_02dad240);
    piVar4[8] = (int)_Src;
    if (_Src == (void *)piVar4[10]) {
      (**(code **)(*piVar4 + 0x18))(_Src);
    }
  }
  iVar3 = *(int *)(unaff_ESI + 0xc);
  FUN_0072a9a0(*(int *)(param_2 + 0xc) + (-iVar2 & 3U));
  _memcpy((void *)((*(int *)(unaff_ESI + 0x10) + *(int *)(unaff_ESI + 8)) -
                  *(int *)(unaff_ESI + 0xc)),
          (void *)((*(int *)(param_2 + 0x10) + *(int *)(param_2 + 8)) - *(size_t *)(param_2 + 0xc)),
          *(size_t *)(param_2 + 0xc));
  FUN_0072a3e0();
  FUN_0072c530(param_2 + 0x14,*(int *)(unaff_ESI + 0xc) - *(int *)(param_2 + 0xc));
  FUN_0072a3e0();
  return *(int *)(unaff_ESI + 0xc) - iVar3;
}

