// Agent::set_weapon_mode(int, float, bool, bool)  Windows 0x4d3740

void __thiscall
FUN_004d3740(int param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  float local_38;
  undefined4 local_34;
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
  
  if (((*(int *)(param_1 + 0x5fa4) != param_2) || (*(int *)(param_1 + 0x830) < 0)) ||
     (param_5 != '\0')) {
    iVar4 = *(int *)(param_1 + 0x7bc);
    _param_5 = -1.0;
    iVar6 = 0;
    local_4c = -1;
    local_44 = 0;
    local_40 = -1;
    if (iVar4 < 0) {
      if (-1 < *(int *)(param_1 + 0x298)) {
        iVar6 = *(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2cc +
                        *(int *)(DAT_008b82a0 + 0x140f0));
      }
    }
    else {
      iVar6 = iVar4;
    }
    iVar3 = *(int *)(param_1 + 0x7b8);
    iVar2 = iVar3;
    if (DAT_00dd8048 == 0) {
      if ((iVar3 < 0) || (7 < iVar3)) {
        iVar2 = 7;
      }
    }
    else if ((iVar3 < 0) || (0xfa < iVar3)) {
      iVar2 = 0xfa;
    }
    local_48 = (uint)(*(int *)(*(int *)(DAT_008b829c + 0xa2b0 + iVar2 * 0x14) + 0xc + iVar6 * 0x10b8
                              ) == 2);
    if (DAT_00a6f26c == 0) {
      iVar6 = 0;
      if (iVar4 < 0) {
        if (-1 < *(int *)(param_1 + 0x298)) {
          iVar6 = *(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2cc +
                          *(int *)(DAT_008b82a0 + 0x140f0));
        }
      }
      else {
        iVar6 = iVar4;
      }
      if (DAT_00dd8048 == 0) {
        if ((iVar3 < 0) || (7 < iVar3)) {
          iVar3 = 7;
        }
      }
      else if ((iVar3 < 0) || (0xfa < iVar3)) {
        iVar3 = 0xfa;
      }
      local_3c = *(int *)(*(int *)(DAT_008b829c + 0xa2b0 + iVar3 * 0x14) + 0x58 + iVar6 * 0x10b8);
    }
    else {
      local_3c = 0;
    }
    local_50 = 3;
    piVar7 = (int *)(param_1 + 0x7ec);
    do {
      if (-1 < *piVar7) {
        iVar4 = *piVar7 * 0xc38 + DAT_008b8554;
        if ((((*(uint *)(iVar4 + 0xc1c) & 0x300) == 0x200) || (iVar6 = FUN_004e1270(0), iVar6 < 2))
           && (((*(uint *)(iVar4 + 0xc18) & 0x300) == 0x200 || (iVar6 = FUN_004e1270(1), iVar6 < 2))
              )) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if ((((local_48 == 0) || (bVar1)) &&
            ((local_3c == 0 ||
             ((((uVar5 = *(uint *)(iVar4 + 0xbd0) & 0xff, uVar5 != 8 && (uVar5 != 9)) &&
               (uVar5 != 10)) && ((uVar5 != 0x10 && (uVar5 != 0x11)))))))) &&
           ((*(int *)(param_1 + 0x114) < 0 || ((*(uint *)(iVar4 + 0xbd0) & 0x10000000) == 0)))) {
          if (param_2 == 1) {
            uVar5 = *(uint *)(iVar4 + 0xbd0) & 0xff;
            if (((uVar5 == 2) || ((uVar5 == 3 || (uVar5 == 4)))) &&
               ((*(uint *)(iVar4 + 0xbd0) & 0x400000) != 0)) goto LAB_004d39ac;
            local_34 = *(undefined4 *)(iVar4 + 0xbd4);
            if (((*(uint *)(iVar4 + 0xbd0) & 0x20000000) != 0) &&
               ((*(uint *)(iVar4 + 0xbd0) & 0x400000) != 0)) {
              local_14 = piVar7[1];
              local_18 = *piVar7 + 1;
              if (uVar5 == 10) {
                FUN_004a39d0(local_10,local_50,&local_30,local_24,local_28);
                if (0 < local_30) {
                  fVar8 = (float10)FUN_004a66d0(&local_18,param_3,param_4,local_48 != 0);
                  local_38 = (float)fVar8;
                  if (_param_5 < local_38) {
                    local_44 = 1;
                    local_4c = local_50;
                    _param_5 = local_38;
                  }
                }
              }
              else {
                fVar8 = (float10)FUN_004a66d0(&local_18,param_3,param_4,local_48 != 0);
                local_38 = (float)fVar8;
                if (_param_5 < local_38) {
                  local_44 = 1;
                  local_4c = local_50;
                  _param_5 = local_38;
                }
              }
            }
          }
          else if (param_2 == 2) {
            uVar5 = *(uint *)(iVar4 + 0xbd0) & 0xff;
            if ((((uVar5 == 8) || (((uVar5 == 9 || (uVar5 == 10)) || (uVar5 == 0x10)))) ||
                (uVar5 == 0x11)) &&
               ((FUN_004a39d0(local_8,local_50,&local_2c,local_1c,local_20), 0 < local_2c &&
                (((*(uint *)(iVar4 + 0xbd0) & 0x100000) == 0 || (*(int *)(param_1 + 0x114) == -1))))
               )) {
LAB_004d39ac:
              fVar8 = (float10)FUN_004a66d0(piVar7,param_3,param_4,local_48 != 0);
              local_38 = (float)fVar8;
              if (_param_5 < local_38) {
                _param_5 = local_38;
                local_4c = local_50;
              }
            }
          }
          else if ((param_2 == 3) && (*(char *)(iVar4 + 0xbd0) == '\x04')) goto LAB_004d39ac;
        }
        if ((*(char *)(iVar4 + 0xbd0) == '\a') && (1 < (piVar7[1] & 0xffffU))) {
          local_40 = local_50;
        }
      }
      iVar4 = local_4c;
      local_50 = local_50 + -1;
      piVar7 = piVar7 + -2;
    } while (-1 < local_50);
    if (local_4c == -1) {
      if ((param_2 == 1) && (*(int *)(param_1 + 0x830) != -1)) {
        FUN_00479b00();
        _param_5 = -NAN;
        param_4 = 0;
        FUN_004a5230(&param_4,&param_5);
      }
    }
    else {
      if (local_4c != *(int *)(param_1 + 0x830)) {
        FUN_00479b00();
      }
      _param_5 = 0.0;
      FUN_004a5230(&param_5,&local_4c);
      if (local_44 == *(int *)(param_1 + 0x844 + iVar4 * 4)) {
        DAT_008b7f94 = DAT_008b7f94 & 0xfffff7ff;
      }
      else {
        DAT_008b7f94 = DAT_008b7f94 | 0x800;
      }
    }
    if (local_40 != -1) {
      _param_5 = 1.4013e-45;
      FUN_004a5230(&param_5,&local_40);
    }
    *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x20000;
    *(int *)(param_1 + 0x5fa4) = param_2;
    *(undefined4 *)(param_1 + 0x59e8) = 0;
    FUN_004cec30();
  }
  return;
}

