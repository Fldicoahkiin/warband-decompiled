// Tactical_window::find_next_camera_attachable_agent(int const&)  macOS 0x1009b97f0

uint FUN_1009b97f0(long param_1,int *param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_34;
  
  lVar4 = DAT_1018450c8;
  iVar6 = *(int *)(DAT_1018450c8 + 8);
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  piVar1 = (int *)(DAT_1018450c8 + 8);
  local_34 = *(uint *)(param_1 + 0x4bc);
  if (*param_2 < 1) {
    FUN_1009b9b9c(piVar1,&local_34);
    iVar6 = *(int *)(lVar4 + 8);
  }
  else {
    local_34 = local_34 + 1;
    if ((int)local_34 < iVar6) {
      do {
        if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(local_34 >> 4) * 8) + 8 +
                    (ulong)(local_34 & 0xf) * 0x94a0) != 0) break;
        local_34 = local_34 + 1;
      } while ((int)local_34 < iVar6);
    }
  }
  if (iVar6 < 1) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(lVar4 + 0x28) + (ulong)(uVar8 >> 4) * 8) + 8 +
                  (ulong)(uVar8 & 0xf) * 0x94a0) != 0) break;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < iVar6);
  }
  do {
    uVar13 = local_34;
    iVar6 = *param_2;
    if (iVar6 < 1) {
      if ((int)local_34 < (int)uVar8) {
        uVar13 = 0xffffffff;
        goto LAB_1009b9a08;
      }
    }
    else {
      iVar7 = *(int *)(lVar4 + 8);
      if (iVar7 <= (int)local_34) {
        uVar13 = 0xffffffff;
        goto LAB_1009b99c9;
      }
    }
    lVar3 = *(long *)(lVar4 + 0x28);
    lVar2 = *(long *)(lVar3 + (ulong)(local_34 >> 4) * 8);
    lVar10 = (ulong)(local_34 & 0xf) * 0x94a0;
    cVar5 = FUN_100aaa05a(lVar2 + lVar10);
    if ((cVar5 != '\0') &&
       ((DAT_10145c0e8 < 2 ||
        (*(int *)(lVar2 + 0x980 + lVar10) == (&DAT_1018562b4)[(long)DAT_101846ec0 * 0x40f2]))))
    break;
    if (iVar6 < 1) {
      FUN_1009b9b9c(piVar1,&local_34);
    }
    else {
      local_34 = uVar13;
      do {
        local_34 = local_34 + 1;
        if (*piVar1 <= (int)local_34) break;
      } while (*(int *)(*(long *)(lVar3 + (ulong)(local_34 >> 4) * 8) + 8 +
                       (ulong)(local_34 & 0xf) * 0x94a0) == 0);
    }
  } while( true );
  if (-1 < (int)uVar13) {
LAB_1009b9b00:
    return uVar13;
  }
  if (iVar6 < 1) {
LAB_1009b9a08:
    local_34 = *(int *)(lVar4 + 8) - 1;
    uVar12 = uVar13;
  }
  else {
    iVar7 = *(int *)(lVar4 + 8);
LAB_1009b99c9:
    uVar12 = uVar13;
    if (iVar7 < 1) {
      local_34 = 0;
    }
    else {
      local_34 = 0;
      do {
        if (*(int *)(*(long *)(*(long *)(lVar4 + 0x28) + (ulong)(local_34 >> 4) * 8) + 8 +
                    (ulong)(local_34 & 0xf) * 0x94a0) != 0) break;
        local_34 = local_34 + 1;
      } while ((int)local_34 < iVar7);
    }
  }
  do {
    uVar13 = local_34;
    if (iVar6 < 1) {
      if ((int)local_34 < (int)uVar8) {
        return uVar12;
      }
    }
    else if (*(int *)(lVar4 + 8) <= (int)local_34) {
      return uVar12;
    }
    uVar11 = local_34 >> 4;
    lVar3 = *(long *)(lVar4 + 0x28);
    uVar9 = local_34 & 0xf;
    cVar5 = FUN_100aaa05a((ulong)uVar9 * 0x94a0 + *(long *)(lVar3 + (ulong)uVar11 * 8));
    if ((cVar5 != '\0') &&
       ((DAT_10145c0e8 < 2 ||
        (*(int *)(*(long *)(lVar3 + (ulong)uVar11 * 8) + 0x980 + (ulong)uVar9 * 0x94a0) ==
         (&DAT_1018562b4)[(long)DAT_101846ec0 * 0x40f2])))) goto LAB_1009b9b00;
    if (iVar6 < 1) {
      FUN_1009b9b9c(piVar1,&local_34);
      iVar6 = *param_2;
    }
    else {
      local_34 = uVar13 + 1;
      if ((int)local_34 < *piVar1) {
        do {
          if (*(int *)(*(long *)(lVar3 + (ulong)(local_34 >> 4) * 8) + 8 +
                      (ulong)(local_34 & 0xf) * 0x94a0) != 0) break;
          local_34 = local_34 + 1;
        } while ((int)local_34 < *piVar1);
      }
    }
  } while( true );
}

