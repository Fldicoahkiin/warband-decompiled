// FUN_00646c40  Windows 0x646c40

int * FUN_00646c40(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 unaff_EBX;
  undefined4 local_c;
  uint local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x14,0x1b);
  *(undefined2 *)(iVar1 + 4) = 0x14;
  uVar2 = (*(code *)PTR_FUN_00865094)(param_1,&local_c);
  piVar3 = (int *)FUN_006528d0(uVar2);
  pcVar4 = (char *)(**(code **)(*piVar3 + 0x18))(&param_1);
  if (*pcVar4 == '\0') {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x24,0x1b);
    *(undefined2 *)(iVar1 + 4) = 0x24;
    piVar3 = (int *)FUN_006527a0(piVar3,0x1000);
    FUN_00644830();
    if (-1 < (int)local_8) {
      uVar5 = local_8 & 0x3fffffff;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(unaff_EBX,uVar5,0x18);
    }
    return piVar3;
  }
  if (-1 < (int)local_8) {
    uVar5 = local_8 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(unaff_EBX,uVar5,0x18);
  }
  return piVar3;
}

