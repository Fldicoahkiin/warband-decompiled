// FUN_0075a540  Windows 0x75a540

undefined4 __thiscall
FUN_0075a540(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  short *psVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  byte bVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int local_a0;
  int local_98;
  undefined4 local_90;
  
  pvVar3 = TlsGetValue(DAT_02db2140);
  if (pvVar3 == (LPVOID)0x0) {
    iVar7 = *(int *)(param_1 + 0x60);
  }
  else {
    pvVar3 = TlsGetValue(DAT_02db2140);
    iVar7 = (int)*(char *)((int)pvVar3 + param_1 + 0xe8);
  }
  local_98 = (int)*(char *)(iVar7 * 0x10 + 0x98 + param_1);
  pcVar6 = (char *)(iVar7 * 0x10 + 0x98 + param_1);
  if (-1 < local_98) {
LAB_0075a5d4:
    piVar8 = (int *)(param_3 + 0x38 + local_98 * 0x14);
    pcVar6 = pcVar6 + 1;
    if (piVar8[4] == 0) goto code_r0x0075a5e6;
    iVar7 = piVar8[2];
    puVar10 = (undefined4 *)(iVar7 * 0x80 + *piVar8);
    puVar11 = &local_90;
    for (iVar12 = 0x20; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    iVar7 = iVar7 + 1;
    piVar8[2] = iVar7;
    if (iVar7 == piVar8[1]) {
      piVar8[2] = 0;
    }
    piVar8[4] = piVar8[4] + -1;
    iVar7 = (**(code **)(param_1 + 0x28))(param_1,param_3,&local_90,param_5);
    if (iVar7 == 1) {
      FUN_0075a000(&local_90);
      FUN_00758e70(local_98,param_3);
    }
    piVar8 = (int *)(param_3 + (uint)local_90._1_1_ * 4);
    *piVar8 = *piVar8 + 1;
    goto LAB_0075a59d;
  }
LAB_0075a59a:
  local_98 = -1;
LAB_0075a59d:
  if ((param_2 != -1) && (param_2 != local_98)) {
    FUN_00758e70(param_2,param_3);
  }
  if (-1 < local_98) {
    FUN_00758c00(param_3);
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x58);
  local_98 = 0;
  iVar12 = 0;
  local_a0 = 0;
  if (1 < *(int *)(param_1 + 0x5c) - iVar7) {
    iVar4 = ((*(int *)(param_1 + 0x5c) - iVar7) - 2U >> 1) + 1;
    piVar8 = (int *)(param_3 + 0x5c + iVar7 * 0x14);
    iVar7 = iVar7 + iVar4 * 2;
    do {
      local_98 = local_98 + piVar8[-5];
      iVar12 = local_a0 + *piVar8;
      piVar8 = piVar8 + 10;
      iVar4 = iVar4 + -1;
      local_a0 = iVar12;
    } while (iVar4 != 0);
  }
  if (iVar7 < *(int *)(param_1 + 0x5c)) {
    iVar7 = *(int *)(param_3 + 0x48 + iVar7 * 0x14);
  }
  else {
    iVar7 = 0;
  }
  if (local_98 + iVar12 + iVar7 != 0) goto LAB_0075a78e;
  uVar9 = 0;
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      if ((*(int *)(param_3 + iVar7 * 4) < 1) &&
         (*(int *)(param_3 + 0x48 + (*(int *)(param_1 + 0x3c) + iVar7) * 0x14) == 0)) {
        iVar12 = 0;
      }
      else {
        iVar12 = 1;
      }
      bVar5 = (byte)iVar7;
      iVar7 = iVar7 + 1;
      uVar9 = uVar9 | iVar12 << (bVar5 & 0x1f);
    } while (iVar7 < *(int *)(param_1 + 0x30));
  }
  if ((*(uint *)(param_3 + 0x24) & uVar9) == 0) {
    pvVar3 = TlsGetValue(DAT_02db2140);
    if (pvVar3 != (LPVOID)0x0) {
      if (*(short *)(param_3 + 0x2c + *(char *)(param_1 + 0xe8) * 2) != 0) {
        psVar1 = (short *)(param_3 + 0x2c + *(char *)(param_1 + 0xe8) * 2);
        *psVar1 = *psVar1 + -1;
        FUN_0075b080(*(undefined4 *)(param_1 + 0x80 + *(char *)(param_1 + 0xe8) * 4),1);
      }
      goto LAB_0075a781;
    }
    if (uVar9 != 0) goto LAB_0075a730;
  }
  else {
LAB_0075a781:
    if ((uVar9 != 0) || (*(int *)(param_3 + 0x28) == 1)) {
LAB_0075a78e:
      if (param_4 == 1) {
        FUN_00758c00(param_3);
        return 1;
      }
      pvVar3 = TlsGetValue(DAT_02db2140);
      iVar7 = (int)*(char *)((int)pvVar3 + param_1 + 0xe8);
      psVar1 = (short *)(param_3 + 0x2c + iVar7 * 2);
      *psVar1 = *psVar1 + 1;
      FUN_00758c00(param_3);
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar10 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar10 = "TtNoJobAvailable";
        uVar2 = rdtsc();
        puVar10[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar10 + 3;
      }
      FUN_0075b070(*(undefined4 *)(param_1 + 0x80 + iVar7 * 4));
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar10 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar10 = &DAT_0083b1d0;
        uVar2 = rdtsc();
        puVar10[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar10 + 3;
      }
      return 0xffffffff;
    }
  }
  FUN_00758cd0(param_3);
LAB_0075a730:
  FUN_00758c00(param_3);
  return 2;
code_r0x0075a5e6:
  local_98 = (int)*pcVar6;
  if (local_98 < 0) goto LAB_0075a59a;
  goto LAB_0075a5d4;
}

