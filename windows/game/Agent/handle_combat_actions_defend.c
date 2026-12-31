// Agent::handle_combat_actions_defend()  Windows 0x4b96c0

void __fastcall FUN_004b96c0(void *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  ushort uVar9;
  float10 fVar10;
  float local_c;
  undefined8 local_8;
  
  bVar2 = false;
  if ((*(uint *)((int)param_1 + 0x61d4) & 0x3e000) == 0) {
    *(undefined4 *)((int)param_1 + 0x260) = (&DAT_008b84c8)[*(int *)((int)param_1 + 600) * 2];
    *(undefined4 *)((int)param_1 + 0x264) = (&DAT_008b84cc)[*(int *)((int)param_1 + 600) * 2];
    goto LAB_004b979b;
  }
  iVar6 = *(int *)((int)param_1 + 0x834);
  piVar8 = (int *)0x0;
  if (((-1 < iVar6) && (-1 < *(int *)((int)param_1 + iVar6 * 8 + 0x7d4))) &&
     (*(int *)((int)param_1 + 0x840) == 0)) {
    piVar8 = (int *)((int)param_1 + iVar6 * 8 + 0x7d4);
  }
  if (piVar8 == (int *)0x0) {
    iVar6 = *(int *)((int)param_1 + 0x830);
    if ((-1 < iVar6) && (-1 < *(int *)((int)param_1 + iVar6 * 8 + 0x7d4))) {
      piVar8 = (int *)((int)param_1 + iVar6 * 8 + 0x7d4);
    }
    if (piVar8 != (int *)0x0) goto LAB_004b9749;
  }
  else {
LAB_004b9749:
    if ((*(uint *)(*piVar8 * 0xc38 + 0xbd4 + DAT_008b8554) & 8) != 0) {
      fVar10 = (float10)FUN_00448e90();
      local_8 = (double)fVar10;
      local_c = (float)FUN_004e1330();
      if (local_8 <= 8.0 / (double)(int)local_c) goto LAB_004b979b;
    }
  }
  bVar2 = true;
LAB_004b979b:
  iVar6 = *(int *)((int)param_1 + 0x5e00);
  if (iVar6 == 0) {
    iVar6 = *(int *)((int)param_1 + 0x6e4);
    local_c = 0.0;
    fVar4 = 0.0;
    if (-1 < iVar6) {
      FUN_0046ce50((undefined4 *)((int)param_1 + 0x6e4),&local_c,&local_8);
      fVar4 = local_c;
    }
    if ((((*(uint *)((int)param_1 + 0x61d4) & 0x3e000) != 0) && (fVar4 != 1.4013e-45)) || (bVar2)) {
      local_c = 0.5;
      if (DAT_00dd8048 == 1) {
        local_c = -0.5;
      }
      if (fVar4 == 1.4013e-45) {
        if (local_c < *(float *)((int)param_1 + 0x700)) {
          return;
        }
        if (*(int *)((int)param_1 + 0x1a4) != 0) {
          return;
        }
        if (*(int *)((int)param_1 + 0x19c) != 0) {
          return;
        }
        if (*(int *)((int)param_1 + 0x1a0) != 0) {
          return;
        }
      }
      if ((*(int *)((int)param_1 + 0x270) == 1) ||
         (((*(uint *)((int)param_1 + 0x61d4) & 0x20000) != 0 &&
          ((DAT_00dd8048 == 0 || (DAT_0087c2f4 == 0)))))) {
        local_c = 0.0;
        uVar5 = FUN_004b5170(&local_c);
        local_c = (float)(uVar5 & 0x3e000);
        FUN_004a8890(&local_c,(int)param_1 + 0x5e1c,(int)param_1 + 0x5e20);
      }
      else {
        *(undefined4 *)((int)param_1 + 0x5e1c) = *(undefined4 *)((int)param_1 + 0x5e24);
        *(undefined4 *)((int)param_1 + 0x5e20) = *(undefined4 *)((int)param_1 + 0x5e28);
      }
      if ((*(int *)((int)param_1 + 0x5e1c) != -1) &&
         ((*(uint *)((int)param_1 + 0x6f8) & 0xfff) < 0x10)) {
        *(undefined4 *)((int)param_1 + 0x5e00) = 2;
        *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
        local_c = 1.4013e-45;
        FUN_004abb90(&local_c,(undefined4 *)((int)param_1 + 0x5e20));
        *(undefined4 *)((int)param_1 + 800) = (&DAT_008b84c8)[*(int *)((int)param_1 + 0x318) * 2];
        *(undefined4 *)((int)param_1 + 0x324) = (&DAT_008b84cc)[*(int *)((int)param_1 + 0x318) * 2];
        *(undefined4 *)((int)param_1 + 0x330) = 0;
        iVar6 = FUN_004e5770(*(undefined4 *)((int)param_1 + 0x6e4));
        iVar7 = FUN_004e5770(*(undefined4 *)((int)param_1 + 0x5e20));
        if (iVar7 == iVar6) {
          return;
        }
        *(undefined4 *)((int)param_1 + 0x310) = (&DAT_008b84c8)[*(int *)((int)param_1 + 0x308) * 2];
        *(undefined4 *)((int)param_1 + 0x314) = (&DAT_008b84cc)[*(int *)((int)param_1 + 0x308) * 2];
        return;
      }
      piVar8 = (int *)FUN_004a38d0(param_1,(int *)&local_8,0);
      if (*piVar8 < 0) {
        return;
      }
      FUN_004a38d0(param_1,(int *)&local_8,0);
      cVar3 = FUN_004a0050();
      if (cVar3 == '\0') {
        return;
      }
      if ((*(int *)((int)param_1 + 0x5dfc) != 1) && (*(int *)((int)param_1 + 0x5dfc) != 2)) {
        return;
      }
      if ((*(uint *)((int)param_1 + 0x6f8) & 0xfff) < 0x10) {
        *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
        local_c = -3.6893455e+19;
        local_8 = (double)CONCAT44(local_8._4_4_,1);
        FUN_004abb90(&local_8,&local_c);
        return;
      }
      return;
    }
    iVar7 = ((&DAT_008b84cc)[*(int *)((int)param_1 + 0x318) * 2] - *(int *)((int)param_1 + 0x324)) -
            (uint)((uint)(&DAT_008b84c8)[*(int *)((int)param_1 + 0x318) * 2] <
                  *(uint *)((int)param_1 + 800));
    local_8 = (double)CONCAT44(iVar7,(&DAT_008b84c8)[*(int *)((int)param_1 + 0x318) * 2] -
                                     *(uint *)((int)param_1 + 800));
    fVar4 = (float)((float10)(longlong)local_8 / (float10)100000.0);
    local_8 = (double)CONCAT44(iVar7,fVar4);
    uVar9 = (ushort)(fVar4 < 0.5) << 8 | (ushort)(fVar4 == 0.5) << 0xe;
  }
  else {
    if (iVar6 != 1) {
      if (iVar6 != 2) {
        return;
      }
      if (!bVar2) {
        local_8 = (double)CONCAT44(local_8._4_4_,1);
        FUN_004abb90(&local_8,(int)param_1 + 0x5e20);
        *(undefined4 *)((int)param_1 + 0x5e00) = 0;
        *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
        *(undefined4 *)((int)param_1 + 800) = (&DAT_008b84c8)[*(int *)((int)param_1 + 0x318) * 2];
        *(undefined4 *)((int)param_1 + 0x324) = (&DAT_008b84cc)[*(int *)((int)param_1 + 0x318) * 2];
        return;
      }
      puVar1 = (undefined4 *)((int)param_1 + 0x5e20);
      if ((*(int *)((int)param_1 + 0x6e4) != *(int *)((int)param_1 + 0x5e20)) ||
         (0.99 <= *(float *)((int)param_1 + 0x700))) {
        local_8 = (double)CONCAT44(local_8._4_4_,1);
        FUN_004abb90(&local_8,puVar1);
        return;
      }
      if ((*(uint *)((int)param_1 + 0x61d4) & 0x20000) != 0) {
        return;
      }
      if (*(int *)((int)param_1 + 0x5e24) == *(int *)((int)param_1 + 0x5e1c)) {
        return;
      }
      local_c = *(float *)((int)param_1 + 0x700);
      *(int *)((int)param_1 + 0x5e1c) = *(int *)((int)param_1 + 0x5e24);
      *puVar1 = *(undefined4 *)((int)param_1 + 0x5e28);
      local_8 = (double)CONCAT44(local_8._4_4_,1);
      FUN_004abb90(&local_8,puVar1);
      *(float *)((int)param_1 + 0x70c) = local_c * 0.85;
      return;
    }
    iVar6 = *(int *)((int)param_1 + 0x6e4);
    piVar8 = (int *)((int)param_1 + 0x5e1c);
    if (iVar6 != *(int *)((int)param_1 + 0x5e1c)) {
      *(undefined4 *)((int)param_1 + 0x5e00) = 2;
      return;
    }
    uVar5 = *(uint *)((int)param_1 + 0x61d4);
    if ((uVar5 & 0x3e000) == 0) {
      *(undefined4 *)((int)param_1 + 0x5e04) = 1;
    }
    else if (*(int *)((int)param_1 + 0x5e04) != 0) {
      *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
      local_8 = (double)CONCAT44(local_8._4_4_,0xfffffff1);
      local_c = 1.4013e-45;
      FUN_004abb90(&local_c,&local_8);
      FUN_004b9560(*piVar8);
      return;
    }
    if (*(float *)((int)param_1 + 0x700) <= 0.4) {
      if ((uVar5 & 0x20000) != 0) {
        return;
      }
      if (*(int *)((int)param_1 + 0x5e24) == *(int *)((int)param_1 + 0x5e1c)) {
        return;
      }
      local_c = *(float *)((int)param_1 + 0x700);
      *piVar8 = *(int *)((int)param_1 + 0x5e24);
      *(undefined4 *)((int)param_1 + 0x5e20) = *(undefined4 *)((int)param_1 + 0x5e28);
      local_8 = (double)CONCAT44(local_8._4_4_,1);
      FUN_004abb90(&local_8,piVar8);
      *(float *)((int)param_1 + 0x70c) = local_c * 0.5;
      return;
    }
    if ((uVar5 & 0x3e000) != 0) {
      if (((DAT_00dd8048 != 1) && (*(int *)((int)param_1 + 0x270) == 0)) && ((uVar5 & 0x80000) == 0)
         ) {
        return;
      }
      *(undefined4 *)((int)param_1 + 0x5e00) = 2;
      if (DAT_00dd8048 == 1) {
        *(uint *)((int)param_1 + 0x61d4) = uVar5 | 0x80000;
      }
      *(undefined4 *)((int)param_1 + 0x700) = 0x3ecccccd;
      return;
    }
    uVar9 = (ushort)(*(float *)((int)param_1 + 0x700) < 0.99) << 8 |
            (ushort)(*(float *)((int)param_1 + 0x700) == 0.99) << 0xe;
  }
  if (uVar9 == 0) {
    *(undefined4 *)((int)param_1 + 0x5e00) = 0;
    local_c = -NAN;
    if ((-1 < iVar6) && (FUN_0046cfd0((int)param_1 + 0x6e4,&local_c,&local_8), -1 < (int)local_c)) {
      local_8 = (double)CONCAT44(local_8._4_4_,0xfffffff1);
      local_c = 1.4013e-45;
      FUN_004abb90(&local_c,&local_8);
    }
  }
  return;
}

