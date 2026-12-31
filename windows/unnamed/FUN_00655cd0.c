// FUN_00655cd0  Windows 0x655cd0

void __thiscall FUN_00655cd0(int *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  
  uVar1 = param_1[1];
  puVar2 = (uint *)*param_1;
  iVar6 = param_1[2] + 1;
  TlsGetValue(DAT_02dad240);
  iVar4 = FUN_00645ab0(param_2 << 4,0x18);
  *param_1 = iVar4;
  if (0 < param_2) {
    iVar5 = 0;
    iVar4 = param_2;
    do {
      iVar3 = *param_1;
      *(undefined4 *)(iVar5 + iVar3) = 0xffffffff;
      *(undefined4 *)(iVar5 + 4 + iVar3) = 0xffffffff;
      iVar5 = iVar5 + 0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  param_1[1] = 0;
  param_1[2] = param_2 + -1;
  if (0 < iVar6) {
    puVar7 = puVar2;
    param_2 = iVar6;
    do {
      if ((*puVar7 & puVar7[1]) != 0xffffffff) {
        FUN_00655800(*puVar7,puVar7[1],puVar7[2],puVar7[3]);
      }
      puVar7 = puVar7 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  if ((uVar1 & 0x80000000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puVar2,iVar6 * 0x10,0x18);
  }
  return;
}

