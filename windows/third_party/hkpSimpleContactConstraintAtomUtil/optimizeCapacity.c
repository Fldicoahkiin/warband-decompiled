// hkpSimpleContactConstraintAtomUtil::optimizeCapacity(hkpSimpleContactConstraintAtom*, int, hkPadSpu<bool>&)  Windows 0x6df730

undefined4 * FUN_006df730(undefined4 *param_1,int param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  LPVOID this;
  
  if ((int)(uint)*(ushort *)((int)param_1 + 6) <
      (int)(((uint)*(ushort *)(param_1 + 1) + param_2) * 2)) {
    return param_1;
  }
  puVar1 = (undefined4 *)
           FUN_006df4d0((uint)(*(ushort *)((int)param_1 + 6) >> 1),(uint)*(byte *)(param_1 + 2),
                        (uint)*(byte *)((int)param_1 + 9),*(undefined2 *)(param_1 + 3));
  FUN_006df570(puVar1,param_1);
  this = TlsGetValue(DAT_02dad240);
  FUN_00645b20(this,param_1,(uint)*(ushort *)((int)param_1 + 2),4);
  *param_3 = 1;
  return puVar1;
}

