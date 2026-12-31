// Agent::get_weapon_mode_rating(int, float, bool, bool, bool&) const  Windows 0x4ad8f0

float10 __thiscall
FUN_004ad8f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            char *param_6)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  float10 fVar6;
  int *piVar7;
  bool local_45;
  float local_44;
  int local_40;
  int *local_3c;
  int local_30;
  int local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  local_44 = 0.0;
  local_3c = (int *)(param_1 + 0x844);
  *param_6 = '\x01';
  local_40 = 0;
  piVar3 = (int *)(param_1 + 0x7d4);
  do {
    local_45 = false;
    if (*piVar3 < 0) goto LAB_004adae7;
    iVar2 = *piVar3 * 0xc38 + DAT_008b8554;
    uVar4 = *(uint *)(iVar2 + 0xbd0) & 0xff;
    if (param_2 == 1) {
      if ((((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 4)) &&
         ((*(uint *)(iVar2 + 0xbd0) & 0x400000) != 0)) {
LAB_004ada73:
        piVar7 = piVar3;
      }
      else {
        if ((((*(uint *)(iVar2 + 0xbd0) & 0x20000000) == 0) ||
            ((*(uint *)(iVar2 + 0xbd0) & 0x400000) == 0)) ||
           ((local_45 = true, uVar4 == 10 &&
            (FUN_004a39d0(local_10,local_40,&local_30,local_24,local_28), local_30 < 1))))
        goto LAB_004adae7;
        local_14 = piVar3[1];
        local_18 = *piVar3 + 1;
        piVar7 = &local_18;
      }
      fVar6 = (float10)FUN_004a66d0(piVar7,param_3,param_4,param_5);
      fVar1 = (float)fVar6;
      if (local_44 < fVar1) {
        local_44 = fVar1;
        if ((*(int *)(param_1 + 0x830) == local_40) && ((*local_3c != 0) == local_45)) {
          *param_6 = '\x01';
        }
        else {
          *param_6 = '\0';
        }
      }
    }
    else if (param_2 == 2) {
      if (((((uVar4 == 8) || (uVar4 == 9)) || (uVar4 == 10)) || ((uVar4 == 0x10 || (uVar4 == 0x11)))
          ) && (FUN_004a39d0(local_8,local_40,&local_2c,local_1c,local_20), 0 < local_2c)) {
        if ((uVar4 != 9) || ((*(uint *)(iVar2 + 0xbd0) & 0x100000) == 0)) goto LAB_004ada73;
        bVar5 = *(int *)(param_1 + 0x114) == -1;
LAB_004ada71:
        if (bVar5) goto LAB_004ada73;
      }
    }
    else if (param_2 == 3) {
      bVar5 = uVar4 == 4;
      goto LAB_004ada71;
    }
LAB_004adae7:
    local_3c = local_3c + 1;
    local_40 = local_40 + 1;
    piVar3 = piVar3 + 2;
    if (3 < local_40) {
      if (((*param_6 == '\0') && (*(int *)(param_1 + 0x830) == *(int *)(param_1 + 0x5db4))) &&
         (*(int *)(param_1 + 0x5db4) != -1)) {
        *param_6 = '\x01';
      }
      return (float10)local_44;
    }
  } while( true );
}

