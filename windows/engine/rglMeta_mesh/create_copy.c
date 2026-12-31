// rglMeta_mesh::create_copy(bool) const  Windows 0x4d93f0

/* WARNING: Removing unreachable block (ram,0x004d950e) */

undefined4 * __fastcall FUN_004d93f0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *local_14;
  int local_c;
  undefined4 local_8;
  undefined4 *local_4;
  
  local_4 = param_1;
  iVar3 = FUN_00624936(0x174);
  if (iVar3 == 0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    local_14 = (undefined4 *)FUN_004418c0();
  }
  FUN_00452fb0(local_14 + 0x39,param_1 + 0x39);
  local_14[0x26] = param_1[0x26];
  puVar8 = param_1 + 5;
  puVar10 = local_14 + 5;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  local_14[0x27] = param_1[0x27];
  local_14[3] = param_1[3];
  *local_14 = *param_1;
  local_c = 0;
  local_14[1] = param_1[1];
  local_14[2] = param_1[2];
  local_14[4] = param_1[4];
  local_14[0x38] = param_1[0x38];
  puVar8 = param_1 + 0x28;
  puVar10 = local_14 + 0x28;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  if ((int)param_1[0x26] < 1) {
    return local_14;
  }
  local_8 = 0;
  iVar3 = (int)param_1 - (int)local_14;
  piVar7 = param_1 + 0x13;
  piVar9 = local_14 + 0x14;
  do {
    iVar2 = *piVar9;
    uVar4 = *(int *)(iVar3 + (int)piVar9) - *piVar7 >> 2;
    uVar6 = iVar2 - piVar9[-1] >> 2;
    if (uVar6 < uVar4) {
      FUN_00438900(iVar2,uVar4 - uVar6,&local_8);
    }
    else if ((uVar4 < uVar6) && (iVar1 = piVar9[-1] + uVar4 * 4, iVar1 != iVar2)) {
      *piVar9 = iVar1;
    }
    uVar4 = 0;
    if (*(int *)(iVar3 + (int)piVar9) - *piVar7 >> 2 != 0) {
      do {
        iVar2 = piVar9[-1];
        uVar5 = FUN_0041c2b0();
        *(undefined4 *)(iVar2 + uVar4 * 4) = uVar5;
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(iVar3 + (int)piVar9) - *piVar7 >> 2));
    }
    local_c = local_c + 1;
    piVar9 = piVar9 + 4;
    piVar7 = piVar7 + 4;
  } while (local_c < (int)local_4[0x26]);
  return local_14;
}

