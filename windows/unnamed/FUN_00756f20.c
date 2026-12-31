// FUN_00756f20  Windows 0x756f20

undefined4 * FUN_00756f20(undefined4 *param_1,float *param_2,char param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined1 *)FUN_00645ab0(1,0x18);
  *param_1 = puVar1;
  param_1[1] = 1;
  param_1[2] = 1;
  *puVar1 = 0;
  iVar2 = (int)param_3;
  FUN_006504b0(param_1,&UNK_0084a764,(double)*param_2,iVar2,(double)param_2[1],iVar2,
               (double)param_2[2],iVar2,(double)param_2[3]);
  return param_1;
}

