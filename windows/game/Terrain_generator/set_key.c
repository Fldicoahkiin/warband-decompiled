// Terrain_generator::set_key(rglString const&)  Windows 0x500270

void __thiscall FUN_00500270(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_12c;
  int local_128;
  int local_124;
  undefined4 local_120 [3];
  int local_114;
  undefined1 local_90 [144];
  
  iVar6 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_12c = *(int *)(param_2 + 0xc);
  iVar5 = 0;
  FUN_00452e40(local_120);
  local_128 = 0;
  pcVar1 = (char *)FUN_00452f80(0);
  if ((*pcVar1 == '0') &&
     ((pcVar1 = (char *)FUN_00452f80(1), *pcVar1 == 'x' ||
      (pcVar1 = (char *)FUN_00452f80(1), *pcVar1 == 'X')))) {
    local_128 = 2;
    iVar6 = 2;
  }
  if (iVar6 < local_12c) {
    while (iVar5 < 6) {
      local_124 = local_12c + -8;
      if (local_12c + -8 < iVar6) {
        local_124 = iVar6;
      }
      puVar2 = (undefined4 *)FUN_00453c40(local_90,&local_124,&local_12c);
      FUN_00452fb0(local_120,puVar2);
      FUN_00452ed0();
      iVar7 = 0;
      iVar6 = 0;
      if (0 < local_114) {
        do {
          pcVar1 = (char *)FUN_00452f50(iVar7);
          iVar3 = (int)*pcVar1;
          uVar4 = 0;
          if (iVar3 - 0x30U < 10) {
            uVar4 = iVar3 - 0x30U;
          }
          else if (iVar3 - 0x61U < 6) {
            uVar4 = iVar3 - 0x57;
          }
          else if (iVar3 - 0x41U < 6) {
            uVar4 = iVar3 - 0x37;
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 * 0x10 + uVar4;
        } while (iVar7 < local_114);
      }
      local_12c = local_12c + -8;
      param_1[iVar5] = iVar6;
      iVar5 = iVar5 + 1;
      if (local_12c <= local_128) break;
      iVar6 = local_128;
    }
  }
  FUN_00452ed0();
  return;
}

