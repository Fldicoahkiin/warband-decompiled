// FUN_00734830  Windows 0x734830

undefined4 FUN_00734830(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int extraout_ECX;
  uint uVar7;
  
  pcVar4 = (char *)FUN_007347c0((undefined1 *)&param_1);
  puVar3 = param_3;
  if (*pcVar4 == '\0') {
    return 1;
  }
  iVar2 = *(int *)(extraout_ECX + 8);
  param_3[7] = iVar2;
  piVar5 = TlsGetValue(DAT_02dad240);
  iVar6 = piVar5[8];
  uVar7 = iVar2 + 0x10U & 0xfffffff0;
  uVar1 = iVar6 + uVar7;
  if ((uint)piVar5[0xb] < uVar1) {
    iVar6 = (**(code **)(*piVar5 + 0x14))(uVar7);
  }
  else {
    piVar5[8] = uVar1;
  }
  puVar3[6] = iVar6;
  puVar3[2] = 1000;
  puVar3[3] = 1000;
  puVar3[1] = 1000;
  puVar3[4] = 3;
  puVar3[5] = 4;
  *puVar3 = 3;
  return 0;
}

