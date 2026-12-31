// _mbnet_protocol_send_keep_alives_and_ping  Windows 0x497ef0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00497ef0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  int local_c1c;
  double local_c18;
  int local_c10;
  undefined4 local_c0c;
  undefined1 local_c08 [1512];
  undefined4 local_620;
  uint local_61c;
  undefined1 local_608 [1540];
  
  fVar4 = (float10)FUN_0040e890(5);
  local_c18 = (double)fVar4;
  local_c1c = 0;
  do {
    iVar1 = local_c1c;
    iVar3 = local_c1c * 0x10210;
    if (((&DAT_00dd9df0)[local_c1c * 0x4084] != 0) && ((local_c1c != 0 || (DAT_00dd8048 == 1)))) {
      if ((&DAT_00de9158)[iVar3] != '\0') {
        (&DAT_00de9158)[iVar3] = 0;
        fVar4 = (float10)FUN_0040e890(5);
        if ((float10)0 < fVar4 - (float10)(double)(&DAT_00de9160)[iVar1 * 0x2042]) {
          iVar2 = FUN_00624870();
          (&DAT_00de9150)[iVar1 * 0x4084] = (&DAT_00de9150)[iVar1 * 0x4084] + iVar2;
          (&DAT_00de9154)[iVar1 * 0x4084] = (&DAT_00de9154)[iVar1 * 0x4084] + 1;
        }
      }
      if (((DAT_00dd8048 != 3) && (DAT_00dd8048 != 2)) ||
         (local_c18 - 1.0 <= (double)(&DAT_00de9160)[iVar1 * 0x2042])) {
        if ((&DAT_00de1650)[iVar1 * 0x4084] == 0) {
          if (DAT_00dd8048 == 1) {
            if (((DAT_00dd9cf8 == '\0') && ((DAT_0087c339 != '\0' && (0 < DAT_00dd9d8c)))) &&
               (iVar1 == 0)) {
LAB_00498018:
              if (*(double *)(&DAT_00de9110 + iVar3) < local_c18 - 0.5) {
                FUN_00474f10();
                local_c1c = 0;
                FUN_004747a0(&local_c1c);
                FUN_0047d310(local_608,&DAT_00dd9e44 + iVar1 * 0x4084,&DAT_00dd9e40 + iVar3);
                local_c0c = local_620;
                local_c10 = (uint)((local_61c & 7) != 0) + ((int)local_61c >> 3);
                iVar2 = FUN_00498ac0(*param_1,&DAT_00dd9e48 + iVar1 * 0x4084,&local_c10);
                if (iVar2 < 0) {
                  FUN_0046d390((int)local_c08);
                  FUN_0046d390((int)local_608);
                  return 0xffffffff;
                }
                *(int *)(&DAT_00de9194 + iVar3) = *(int *)(&DAT_00de9194 + iVar3) + local_c10;
                *(double *)(&DAT_00de9110 + iVar3) = local_c18;
                _DAT_0087c554 = _DAT_0087c554 + local_c10;
                FUN_0046d390((int)local_c08);
                FUN_0046d390((int)local_608);
              }
            }
          }
          else if ((iVar1 != 0) && ((&DAT_00dd9df0)[iVar1 * 0x4084] == 2)) goto LAB_00498018;
        }
      }
      else {
        FUN_00497d80(param_1,&local_c1c,&local_c18);
      }
    }
    local_c1c = iVar1 + 1;
    if (0xf9 < local_c1c) {
      return 0;
    }
  } while( true );
}

