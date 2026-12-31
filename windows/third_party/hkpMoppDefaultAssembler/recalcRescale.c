// hkpMoppDefaultAssembler::recalcRescale(hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, hkpMoppAssemblerRescaleCommand&)  Windows 0x72b2c0

void FUN_0072b2c0(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_c;
  int local_8;
  
  local_c = FUN_0072b290(param_1,param_2);
  *param_3 = 0;
  if (local_c < 1) {
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
    return;
  }
  if (3 < local_c) {
    local_c = 4;
  }
  do {
    *(int *)(param_2 + 0x24) = *(int *)(param_1 + 0x24) - local_c;
    local_8 = 0;
    piVar6 = (int *)(param_2 + 0x10);
    piVar5 = (int *)(param_2 + 0x28);
    piVar2 = (int *)(param_3 + 8);
    while( true ) {
      if (2 < local_8) {
        *(int *)(param_3 + 4) = local_c;
        *param_3 = 1;
        return;
      }
      iVar1 = *(int *)((param_1 - param_2) + (int)piVar5);
      bVar3 = (byte)*(undefined4 *)(param_1 + 0x24);
      iVar4 = piVar6[-1] - iVar1 >> (bVar3 & 0x1f);
      *piVar5 = (iVar4 << (bVar3 & 0x1f)) + iVar1;
      *piVar2 = iVar4;
      if (0xfe < *piVar6 - *piVar5 >> ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f)) break;
      local_8 = local_8 + 1;
      piVar2 = piVar2 + 1;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 2;
    }
    local_c = local_c + -1;
  } while( true );
}

