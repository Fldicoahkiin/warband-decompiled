// Game::add_merchandise_to_troop(int, int, int, int)  Windows 0x550740

void __thiscall FUN_00550740(int param_1,uint param_2,int param_3,float param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_24;
  float *local_1c;
  float *local_18;
  int local_14;
  int local_c;
  int *local_8;
  int local_4;
  
  iVar6 = (int)param_4;
  param_4 = 0.0;
  local_30 = iVar6 * 0xfc8 + *(int *)(param_1 + 0x140f0);
  iVar6 = 0;
  piVar7 = (int *)0x0;
  local_c = 0;
  local_8 = (int *)0x0;
  local_4 = 0;
  local_1c = (float *)0x0;
  local_18 = (float *)0x0;
  local_14 = 0;
  local_34 = 0;
  local_2c = param_1;
  if (0 < DAT_008b8558) {
    do {
      iVar8 = local_34 * 0xc38 + DAT_008b8554;
      if ((*(uint *)(iVar8 + 0xbd0) & 0xff) == param_2) {
        local_24 = *(undefined4 *)(iVar8 + 0xbd4);
        if ((((*(uint *)(iVar8 + 0xbd0) & 0x1000) == 0) &&
            ((*(uint *)(iVar8 + 0xbd0) & 0x11000) != 0)) &&
           ((param_5 < 0 || (cVar1 = FUN_0053f1e0(&param_5), cVar1 != '\0')))) {
          if (iVar6 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = local_4 - iVar6 >> 2;
          }
          if ((uint)((int)piVar7 - iVar6 >> 2) < uVar2) {
            *piVar7 = local_34;
            local_8 = piVar7 + 1;
          }
          else {
            FUN_00438900(piVar7,1,&local_34);
            iVar6 = local_c;
          }
          piVar7 = local_8;
          if (local_1c == (float *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = local_14 - (int)local_1c >> 2;
          }
          if ((uint)((int)local_18 - (int)local_1c >> 2) < uVar2) {
            *local_18 = param_4;
            local_18 = local_18 + 1;
          }
          else {
            FUN_004765b0(local_18,1,&param_4);
          }
          param_4 = (float)*(int *)(iVar8 + 0xc24) * *(float *)(iVar8 + 0xc28) * 0.01 + param_4;
        }
      }
      local_34 = local_34 + 1;
    } while (local_34 < DAT_008b8558);
  }
  iVar8 = (int)piVar7 - iVar6 >> 2;
  if ((iVar8 != 0) && (0 < param_3)) {
    param_5 = param_3;
    uVar2 = DAT_0085f3a0;
    do {
      uVar2 = uVar2 * 0x343fd + 0x269ec3;
      uVar4 = 0;
      uVar3 = *(undefined4 *)(iVar6 + -4 + iVar8 * 4);
      if (iVar8 != 1) {
        pfVar5 = local_1c;
        do {
          pfVar5 = pfVar5 + 1;
          if (((float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * param_4 < *pfVar5) {
            uVar3 = *(undefined4 *)(local_c + uVar4 * 4);
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < iVar8 - 1U);
      }
      DAT_0085f3a0 = uVar2;
      iVar6 = FUN_004fd7f0();
      if (-1 < iVar6) {
        FUN_004e17b0(uVar3);
        FUN_0053f370(*(undefined4 *)(local_2c + 0x14128));
        uVar2 = DAT_0085f3a0;
      }
      param_5 = param_5 + -1;
      iVar6 = local_c;
    } while (param_5 != 0);
    param_5 = 0;
  }
  uVar3 = FUN_0048b4c0();
  FUN_00542770(uVar3);
  if (local_1c != (float *)0x0) {
    FUN_00624159(local_1c);
  }
  if (iVar6 != 0) {
    FUN_00624159(iVar6);
  }
  return;
}

