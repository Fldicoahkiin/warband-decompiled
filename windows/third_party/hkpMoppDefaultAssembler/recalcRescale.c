// hkpMoppDefaultAssembler::recalcRescale(hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, hkpMoppAssemblerRescaleCommand&)  Windows 0x72b2c0

undefined1 * FUN_0072b2c0(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_c;
  int local_8;
  
  local_c = FUN_0072b290(param_1,param_2);
  *param_3 = 0;
  if (local_c < 1) {
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_2 + 0x28) = uVar2;
    *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
    return (undefined1 *)uVar2;
  }
  if (3 < local_c) {
    local_c = 4;
  }
  do {
    *(int *)(param_2 + 0x24) = *(int *)(param_1 + 0x24) - local_c;
    local_8 = 0;
    piVar7 = (int *)(param_2 + 0x10);
    piVar6 = (int *)(param_2 + 0x28);
    piVar3 = (int *)(param_3 + 8);
    while( true ) {
      if (2 < local_8) {
        *(int *)(param_3 + 4) = local_c;
        *param_3 = 1;
        return param_3;
      }
      iVar1 = *(int *)((param_1 - param_2) + (int)piVar6);
      bVar4 = (byte)*(undefined4 *)(param_1 + 0x24);
      iVar5 = piVar7[-1] - iVar1 >> (bVar4 & 0x1f);
      *piVar6 = (iVar5 << (bVar4 & 0x1f)) + iVar1;
      *piVar3 = iVar5;
      if (0xfe < *piVar7 - *piVar6 >> ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f)) break;
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 1;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 2;
    }
    local_c = local_c + -1;
  } while( true );
}

