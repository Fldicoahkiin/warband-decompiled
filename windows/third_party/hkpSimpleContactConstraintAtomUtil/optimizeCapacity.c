// hkpSimpleContactConstraintAtomUtil::optimizeCapacity(hkpSimpleContactConstraintAtom*, int, hkPadSpu<bool>&)  Windows 0x6df730

int FUN_006df730(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  
  if ((int)(uint)*(ushort *)(param_1 + 6) < (int)(((uint)*(ushort *)(param_1 + 4) + param_2) * 2)) {
    return param_1;
  }
  iVar1 = FUN_006df4d0(*(ushort *)(param_1 + 6) >> 1,*(undefined1 *)(param_1 + 8),
                       *(undefined1 *)(param_1 + 9),*(undefined2 *)(param_1 + 0xc));
  FUN_006df570(iVar1,param_1);
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(param_1,*(undefined2 *)(param_1 + 2),4);
  *param_3 = 1;
  return iVar1;
}

