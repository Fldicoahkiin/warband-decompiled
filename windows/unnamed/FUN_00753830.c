// FUN_00753830  Windows 0x753830

void __thiscall FUN_00753830(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int local_10;
  uint local_c;
  undefined1 *local_8;
  int local_4;
  
  pcVar7 = TlsGetValue_exref;
  iVar5 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = (undefined1 *)0x80000000;
  piVar3 = TlsGetValue(DAT_02dad240);
  local_4 = piVar3[8];
  if ((uint)piVar3[0xb] < local_4 + 0x610U) {
    local_4 = (**(code **)(*piVar3 + 0x14))(0x610);
  }
  else {
    piVar3[8] = local_4 + 0x610U;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  local_8 = &DAT_80000010;
  local_10 = local_4;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar5 * 4);
      uVar6 = (uint)*(byte *)(*(int *)(iVar2 + 0x1c) + 0x20);
      if (((uint)local_8 & 0x3fffffff) < uVar6) {
        uVar4 = ((uint)local_8 & 0x3fffffff) * 2;
        if (uVar4 <= uVar6) {
          uVar4 = uVar6;
        }
        FUN_00645390(&local_10,uVar4,0x60);
      }
      local_c = uVar6;
      FUN_0074f550();
      (**(code **)(**(int **)(iVar2 + 0x3c) + 0x10))(*(undefined4 *)(param_2 + 8),iVar2,local_10);
      FUN_007512a0(param_2,local_10);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
    pcVar7 = TlsGetValue_exref;
  }
  iVar5 = local_4;
  piVar3 = (int *)(*pcVar7)(DAT_02dad240);
  piVar3[8] = iVar5;
  if (iVar5 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(iVar5);
  }
  if (-1 < (int)local_c) {
    uVar6 = local_c & 0x3fffffff;
    (*pcVar7)(DAT_02dad240);
    FUN_00645b20(unaff_EBX,uVar6 * 0x60,0x18);
  }
  return;
}

