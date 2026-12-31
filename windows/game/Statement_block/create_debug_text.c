// Statement_block::create_debug_text(long long const*, int, bool, int&, int&)  Windows 0x51b9c0

undefined4 __thiscall
FUN_0051b9c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int *param_6,int *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 local_3e1;
  int local_3e0;
  int local_3dc;
  int local_3d8;
  int local_3d4;
  int local_3d0;
  int local_3cc;
  undefined1 local_3c8 [4];
  undefined1 local_3c4 [12];
  int local_3b8;
  undefined1 local_334 [12];
  int local_328;
  undefined1 local_2a4 [12];
  int local_298;
  undefined1 local_214 [144];
  undefined1 local_184 [144];
  undefined1 local_f4 [100];
  undefined1 local_90 [144];
  
  FUN_00452e40();
  local_3e0 = -1;
  FUN_00452e60(&DAT_007c5be0);
  local_3d0 = *(int *)(param_1 + 0x18);
  local_3e1 = 0x20;
  local_3dc = FUN_004535f0(&local_3e1,0);
  local_3dc = local_3dc + 1;
  uVar1 = FUN_00453c40(local_2a4,&local_3dc,&local_3d0);
  FUN_00453740(uVar1);
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c5be0);
  FUN_00453740(local_3c4);
  FUN_00452ed0();
  local_3e0 = FUN_00453bc0(local_184,0);
  FUN_00452e40();
  if (0 < local_3e0) {
    iVar2 = local_3e0;
    if (0 < param_4) {
      do {
        if (1 < iVar2) {
          FUN_00452e60(&DAT_00813100);
          local_3e0 = FUN_00453bc0(local_3c4,local_3e0);
          local_3e0 = local_3e0 + 2;
          FUN_00452ed0();
          iVar2 = local_3e0;
        }
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    if (1 < iVar2) {
      local_3e1 = 0x28;
      iVar2 = FUN_004535f0(&local_3e1,iVar2);
      iVar2 = iVar2 + 1;
      local_3e0 = iVar2;
    }
    if (0 < iVar2) {
      FUN_00452e60(&DAT_00813100);
      local_3d0 = FUN_00453bc0(local_3c4,local_3e0);
      FUN_00452ed0();
      if (-1 < local_3d0) {
        *param_6 = local_3e0;
        *param_7 = local_3d0;
        FUN_00453c40(local_334,&local_3e0,&local_3d0);
        FUN_00452e60(&DAT_008130fc);
        iVar2 = FUN_00453bc0(local_3c4,0);
        FUN_00452ed0();
        if (-1 < iVar2) {
          do {
            local_3e1 = 0x2c;
            iVar3 = FUN_004535f0(&local_3e1,iVar2);
            if (iVar3 < 0) {
              iVar3 = local_328;
            }
            FUN_00453250(iVar2,iVar3 - iVar2);
            FUN_00452e60(&DAT_008130fc);
            iVar2 = FUN_00453bc0(local_3c4,0);
            FUN_00452ed0();
          } while (-1 < iVar2);
        }
        FUN_00452fb0(local_334);
        local_3e1 = 0x2c;
        local_3d8 = FUN_004535f0(&local_3e1,0);
        if (-1 < local_3d8) {
          local_3d4 = local_3d8 + 1;
          local_3dc = local_328;
          uVar1 = FUN_00453c40(local_2a4,&local_3d4,&local_3dc);
          FUN_00452fb0(uVar1);
          FUN_00452ed0();
          iVar2 = local_3d8 + 1;
          local_3dc = 0;
          while( true ) {
            iVar3 = 0;
            local_3e1 = 0x2c;
            local_3d8 = FUN_004535f0(&local_3e1,0);
            if ((local_3d8 < 1) && (local_3d8 = local_328, local_328 < 1)) break;
            local_3d4 = 0;
            FUN_00453c40(local_3c4,&local_3d4,&local_3d8);
            if (local_3d8 + 1 < local_328) {
              local_3d4 = local_328;
              local_3cc = local_3d8 + 1;
              uVar1 = FUN_00453c40(local_2a4,&local_3cc,&local_3d4);
              FUN_00452fb0(uVar1);
              FUN_00452ed0();
            }
            else {
              FUN_00453000(&DAT_007c0dd8);
            }
            FUN_00454150();
            if (0 < local_3b8) {
              do {
                pcVar4 = (char *)FUN_00452f50(iVar3);
                if ((*pcVar4 != '-') &&
                   ((pcVar4 = (char *)FUN_00452f50(iVar3), *pcVar4 < '0' ||
                    (pcVar4 = (char *)FUN_00452f50(iVar3), '9' < *pcVar4)))) {
                  uVar5 = FUN_0051b8f0(param_3,&local_3dc,local_3c8);
                  FUN_00404380(local_f4,100," = %d",uVar5);
                  FUN_00452e60(local_f4);
                  FUN_00452e60(local_f4);
                  FUN_004545b0(iVar2 + local_3d8,local_90);
                  FUN_00452ed0();
                  iVar2 = iVar2 + local_298;
                  FUN_00452ed0();
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < local_3b8);
            }
            local_3dc = local_3dc + 1;
            iVar2 = iVar2 + 1 + local_3d8;
            FUN_00452ed0();
          }
        }
        FUN_00452ed0();
      }
    }
  }
  FUN_00453740(local_214);
  FUN_00452ed0();
  FUN_00452ed0();
  return param_2;
}

