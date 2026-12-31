// ___libm_error_support  Windows 0x63127b

/* Library Function - Single Match
    ___libm_error_support
   
   Library: Visual Studio 2008 Release */

void ___libm_error_support(double *param_1,undefined8 *param_2,double *param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_2c;
  undefined **local_28;
  double local_24;
  undefined8 local_1c;
  double local_14;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 0;
  uStack_7 = 0;
  uStack_6 = 0;
  uStack_5 = 0;
  if (DAT_02dac01c == 0) {
    pcVar1 = FUN_0063f0ae;
  }
  else {
    pcVar1 = (code *)__decode_pointer(DAT_02db22f4);
  }
  if (param_4 < 0xa7) {
    if (param_4 == 0xa6) {
      local_2c = 3;
      local_28 = (undefined **)0x822614;
LAB_0063132c:
      local_24 = *param_1;
      local_1c = *param_2;
      local_14 = *param_3;
      iVar2 = (*pcVar1)(&local_2c);
      if (iVar2 == 0) {
        piVar3 = __errno();
        *piVar3 = 0x22;
      }
    }
    else if (param_4 < 0x1a) {
      if (param_4 != 0x19) {
        if (param_4 == 2) {
          local_2c = 2;
          local_28 = &PTR_LAB_0082262c;
        }
        else {
          if (param_4 == 3) {
            local_28 = &PTR_LAB_0082262c;
            goto LAB_0063139a;
          }
          if (param_4 == 8) {
            local_2c = 2;
            local_28 = (undefined **)0x822630;
          }
          else {
            if (param_4 == 9) {
              local_28 = (undefined **)0x822630;
              goto LAB_0063139a;
            }
            if (param_4 != 0xe) {
              if (param_4 != 0xf) {
                if (param_4 != 0x18) {
                  return;
                }
                local_2c = 3;
                goto LAB_00631325;
              }
              local_28 = (undefined **)&DAT_00822638;
              goto LAB_00631361;
            }
            local_2c = 3;
            local_28 = (undefined **)&DAT_00822638;
          }
        }
        goto LAB_0063132c;
      }
      local_28 = (undefined **)&DAT_0082263c;
LAB_00631361:
      local_24 = *param_1;
      local_1c = *param_2;
      local_2c = 4;
      local_14 = *param_3;
      (*pcVar1)(&local_2c);
    }
    else {
      if (param_4 != 0x1a) {
        if (param_4 != 0x1b) {
          if (param_4 == 0x1c) goto switchD_00631457_caseD_3ee;
          if (param_4 != 0x1d) {
            if (param_4 != 0x3a) {
              if (param_4 != 0x3d) {
                return;
              }
              goto switchD_00631457_caseD_3f1;
            }
            goto switchD_00631457_caseD_3f0;
          }
          local_28 = (undefined **)&DAT_0082263c;
          goto LAB_00631410;
        }
        local_2c = 2;
LAB_00631325:
        local_28 = (undefined **)&DAT_0082263c;
        goto LAB_0063132c;
      }
      local_14 = 1.0;
    }
    goto LAB_006314f0;
  }
  switch(param_4) {
  case 1000:
    local_28 = &PTR_LAB_0082262c;
    break;
  case 0x3e9:
    local_28 = (undefined **)0x822630;
    break;
  case 0x3ea:
    local_28 = (undefined **)&DAT_00822638;
    break;
  case 0x3eb:
    local_28 = (undefined **)&DAT_0082260c;
    break;
  case 0x3ec:
    local_28 = (undefined **)&DAT_00822604;
    break;
  case 0x3ed:
    local_28 = (undefined **)0x8225fc;
    break;
  case 0x3ee:
switchD_00631457_caseD_3ee:
    local_28 = (undefined **)&DAT_0082263c;
    goto LAB_0063139a;
  case 0x3ef:
    local_28 = (undefined **)&DAT_008225f4;
    break;
  case 0x3f0:
switchD_00631457_caseD_3f0:
    local_28 = (undefined **)&DAT_0082261c;
    goto LAB_0063139a;
  case 0x3f1:
switchD_00631457_caseD_3f1:
    local_28 = (undefined **)&DAT_00822624;
    goto LAB_0063139a;
  case 0x3f2:
    local_28 = (undefined **)&DAT_008225f0;
    goto LAB_006314bc;
  case 0x3f3:
    local_28 = (undefined **)&DAT_008225ec;
    goto LAB_006314bc;
  case 0x3f4:
    local_28 = (undefined **)&DAT_008225e8;
LAB_006314bc:
    local_14 = *param_1 *
               (double)CONCAT17(uStack_5,CONCAT16(uStack_6,CONCAT15(uStack_7,CONCAT14(uStack_8,
                                                  CONCAT13(uStack_9,CONCAT12(uStack_a,CONCAT11(
                                                  uStack_b,local_c)))))));
    *param_3 = local_14;
    local_24 = *param_1;
    local_1c = *param_2;
    goto LAB_006314cd;
  default:
    goto switchD_00631457_default;
  }
LAB_00631410:
  *param_3 = *param_1;
LAB_0063139a:
  local_24 = *param_1;
  local_1c = *param_2;
  local_14 = *param_3;
LAB_006314cd:
  local_2c = 1;
  iVar2 = (*pcVar1)(&local_2c);
  if (iVar2 == 0) {
    piVar3 = __errno();
    *piVar3 = 0x21;
  }
LAB_006314f0:
  *param_3 = local_14;
switchD_00631457_default:
  return;
}

