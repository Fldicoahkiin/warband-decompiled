// Server_network::update_server_game_state(rglStable_vector<Agent> const&, Network_player const*)  Windows 0x491da0

void FUN_00491da0(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  uint local_8;
  uint local_4;
  
  piVar5 = param_1;
  DAT_01d9a468 = DAT_01d9a468 + 1;
  param_1 = (int *)(*param_1 * DAT_00dd842c);
  iVar8 = 0;
  local_8 = 0;
  FUN_00485330(&local_8,&param_1);
  param_1 = (int *)0x0;
  if (0 < *piVar5) {
    do {
      uVar1 = DAT_01d9a468;
      if ((-1 < (int)param_1) && ((int)param_1 < piVar5[1])) {
        iVar9 = ((uint)param_1 & 0xf) * 0x6200;
        iVar7 = ((uint)param_1 >> 4) * 4;
        if (*(int *)(*(int *)(iVar7 + piVar5[7]) + 4 + iVar9) != 0) {
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + iVar9 + 0x2d0);
          piVar2 = (int *)((iVar8 + 3) * 0x34 + DAT_01d9a1ec);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          local_8 = 0;
          local_4 = DAT_01d9a468;
          iVar3 = FUN_0049f2c0(&local_8);
          piVar2 = (int *)((iVar8 + 8) * 0x34 + DAT_01d9a1ec);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = local_4;
          }
          local_8 = DAT_01d9a468;
          local_4 = 1;
          iVar3 = FUN_0049f2c0(&local_4);
          piVar2 = (int *)((iVar8 + 9) * 0x34 + DAT_01d9a1ec);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = local_8;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 10) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x5fb8 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0xb) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x5fbc + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0xc) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x5fb4 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0xd) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x6004 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0xe) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x7d8 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0xf) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x7e0 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0x10) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x7e8 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0x11) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x7f0 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0x12) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x7d4 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0x13) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x7dc + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0x14) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x7e4 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0x15) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x7ec + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0x16) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x844 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0x17) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x848 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0x18) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x84c + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0x19) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x850 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0x1a) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x330 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          piVar2 = (int *)((iVar8 + 0x1b) * 0x34 + DAT_01d9a1ec);
          iVar3 = *(int *)(*(int *)(iVar7 + piVar5[7]) + 0x7b8 + iVar9);
          if (*piVar2 != iVar3) {
            *piVar2 = iVar3;
            piVar2[0xc] = uVar1;
          }
          uVar1 = DAT_01d9a468;
          if (0x1c < DAT_00dd842c) {
            uVar6 = (uint)*(byte *)(*(int *)(iVar7 + piVar5[7]) + 300 + iVar9);
            puVar4 = (uint *)((iVar8 + 0x1c) * 0x34 + DAT_01d9a1ec);
            if (*puVar4 != uVar6) {
              *puVar4 = uVar6;
              puVar4[0xc] = uVar1;
            }
          }
        }
      }
      iVar8 = iVar8 + DAT_00dd842c;
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < *piVar5);
  }
  param_1 = (int *)0x1f4;
  local_4 = 1;
  FUN_00485330(&local_4,&param_1);
  iVar8 = 0;
  puVar10 = (ushort *)(param_2 + 0xf35e);
  iVar7 = 0xfa;
  do {
    uVar1 = DAT_01d9a468;
    piVar5 = (int *)(DAT_01d9a1fc + iVar8);
    if (*piVar5 != (int)(short)puVar10[-3]) {
      *piVar5 = (int)(short)puVar10[-3];
      piVar5[0xc] = uVar1;
    }
    uVar1 = DAT_01d9a468;
    iVar9 = iVar8 + 0x34 + DAT_01d9a1fc;
    if (*(uint *)(iVar8 + 0x40 + DAT_01d9a1fc) != (uint)*puVar10) {
      *(uint *)(iVar9 + 0xc) = (uint)*puVar10;
      *(uint *)(iVar9 + 0x30) = uVar1;
    }
    iVar8 = iVar8 + 0x68;
    puVar10 = puVar10 + 0x8108;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}

