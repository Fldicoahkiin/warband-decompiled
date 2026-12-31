// hkStringPtr::set(char const*, int)  Windows 0x772c50

undefined4 FUN_00772c50(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = param_2[1];
  TlsGetValue(DAT_02dad240);
  iVar3 = FUN_00645cf0(iVar2 << 4,7);
  iVar2 = param_2[2];
  iVar6 = 0;
  if (0 < param_2[1]) {
    iVar5 = 0;
    puVar4 = (undefined4 *)(iVar3 + 8);
    do {
      iVar6 = iVar6 + 1;
      puVar4[-2] = *(undefined4 *)(iVar5 + *param_2);
      puVar4[-1] = *(undefined4 *)(iVar5 + 4 + *param_2);
      iVar1 = iVar5 + 8;
      iVar5 = iVar5 + ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) * 4;
      *puVar4 = *(undefined4 *)(iVar1 + *param_2);
      puVar4 = puVar4 + 4;
    } while (iVar6 < param_2[1]);
  }
  FUN_007720d0(param_1,iVar3,param_2[1],0,param_3);
  TlsGetValue(DAT_02dad240);
  FUN_00645d20(iVar3);
  return param_1;
}

