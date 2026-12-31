// hkpMoppCodeGenerator::compileCode()  Windows 0x72a520

undefined4 * __fastcall FUN_0072a520(int param_1)

{
  undefined4 *puVar1;
  size_t _Size;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t sVar4;
  
  _Size = *(size_t *)(param_1 + 0xc);
  TlsGetValue(DAT_02dad240);
  puVar3 = (undefined4 *)FUN_00645ab0(0x30,0x29);
  *puVar3 = hkpMoppCode::vftable;
  puVar1 = puVar3 + 8;
  *(undefined2 *)(puVar3 + 1) = 0x30;
  *(undefined2 *)((int)puVar3 + 6) = 1;
  *puVar1 = 0;
  puVar3[9] = 0;
  puVar3[10] = 0x80000000;
  puVar3[7] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  if ((int)(puVar3[10] & 0x3fffffff) < (int)_Size) {
    FUN_00645390(puVar1,_Size,1);
  }
  if ((int)(puVar3[10] & 0x3fffffff) < (int)_Size) {
    sVar4 = (puVar3[10] & 0x3fffffff) * 2;
    if ((int)sVar4 <= (int)_Size) {
      sVar4 = _Size;
    }
    FUN_00645390(puVar1,sVar4,1);
  }
  puVar3[9] = _Size;
  _memcpy((void *)*puVar1,
          (void *)((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) + *(int *)(param_1 + 8)),
          _Size);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  TlsGetValue(DAT_02dad240);
  FUN_00645d20(uVar2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(size_t *)(param_1 + 8) = _Size;
  return puVar3;
}

