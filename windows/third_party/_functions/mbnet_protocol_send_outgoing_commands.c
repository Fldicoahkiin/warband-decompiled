// _mbnet_protocol_send_outgoing_commands  Windows 0x497b20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00497b20(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  int local_c34;
  undefined4 local_c30;
  int local_c28;
  undefined4 local_c24;
  double local_c20;
  int local_c18;
  undefined4 local_c14;
  int local_c10;
  undefined4 local_c0c;
  undefined1 local_c08 [1508];
  int local_624;
  undefined4 local_620;
  uint local_61c;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  
  fVar4 = (float10)FUN_0040e890(5);
  local_c20 = (double)fVar4;
  local_c30 = 0;
  local_c28 = 0;
  local_c34 = 0;
  do {
    iVar2 = 0;
    if (*(int *)((int)&DAT_00dd9df0 + local_c34) == 0) {
      *(undefined4 *)((int)&DAT_00de1650 + local_c34) = 0;
    }
    else {
      if (*(int *)((int)&DAT_00de1650 + local_c34) == 0) {
        if (DAT_00dd8048 != 1) {
          if ((local_c28 != 0) && (*(int *)((int)&DAT_00dd9df0 + local_c34) == 2))
          goto LAB_00497c18;
          goto LAB_00497ba5;
        }
        if ((DAT_00dd9cf8 != '\0') ||
           (((DAT_0087c339 == '\0' || (DAT_00dd9d8c < 1)) || (local_c28 != 0)))) goto LAB_00497ba5;
LAB_00497c18:
        if (local_c20 - 0.5 <= *(double *)(&DAT_00de9110 + local_c34)) goto LAB_00497ba5;
        FUN_00474f10();
        local_c24 = 0;
        FUN_004747a0(&local_c24);
        FUN_0047d310(local_c08,(int)&DAT_00dd9e44 + local_c34,&DAT_00dd9e40 + local_c34);
        local_c14 = local_20;
        local_c18 = (uint)((local_1c & 7) != 0) + ((int)local_1c >> 3);
        iVar2 = FUN_00498ac0(*param_1,(int)&DAT_00dd9e48 + local_c34,&local_c18);
        if (iVar2 < 0) {
          local_c30 = 0xffffffff;
        }
        else {
          _DAT_0087c554 = _DAT_0087c554 + local_c18;
          *(double *)(&DAT_00de9110 + local_c34) = local_c20;
          *(int *)(&DAT_00de9194 + local_c34) = *(int *)(&DAT_00de9194 + local_c34) + local_c18;
        }
        if (local_24 != 0) {
          FUN_00624159(local_24);
          local_24 = 0;
        }
        if (local_624 != 0) {
          FUN_00624159(local_624);
        }
      }
      else {
LAB_00497ba5:
        if (0 < *(int *)((int)&DAT_00de1650 + local_c34)) {
          iVar3 = local_c34 + 0xdd9e50;
          do {
            FUN_0047d310(iVar3,(int)&DAT_00dd9e44 + local_c34,&DAT_00dd9e40 + local_c34);
            local_c0c = local_620;
            local_c10 = (uint)((local_61c & 7) != 0) + ((int)local_61c >> 3);
            iVar1 = FUN_00498ac0(*param_1,(int)&DAT_00dd9e48 + local_c34,&local_c10);
            if (iVar1 < 0) {
              local_c30 = 0xffffffff;
            }
            else {
              _DAT_0087c554 = _DAT_0087c554 + local_c10;
              *(double *)(&DAT_00de9110 + local_c34) = local_c20;
              *(int *)(&DAT_00de9194 + local_c34) = *(int *)(&DAT_00de9194 + local_c34) + local_c10;
            }
            if (local_624 != 0) {
              FUN_00624159(local_624);
            }
            iVar2 = iVar2 + 1;
            iVar3 = iVar3 + 0x600;
          } while (iVar2 < *(int *)((int)&DAT_00de1650 + local_c34));
        }
      }
      *(undefined4 *)((int)&DAT_00de1650 + local_c34) = 0;
    }
    local_c34 = local_c34 + 0x10210;
    local_c28 = local_c28 + 1;
    if (0xfc039f < local_c34) {
      return local_c30;
    }
  } while( true );
}

