// Game_sounds::play_sound_no(int, rglSound_properties*, int const&)  Windows 0x4e0dc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004e0dc0(int *param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_8;
  int *local_4;
  
  puVar1 = param_4;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    *(undefined4 *)*param_3 = 0xffffffff;
  }
  if ((((DAT_008619c8 == 0) && (0.02 < _DAT_008618f4)) && (-1 < param_2)) && (param_2 < *param_1)) {
    iVar6 = param_2 * 0x198;
    iVar2 = param_1[1] + iVar6;
    if (0 < *(int *)(param_1[1] + 0x194 + iVar6)) {
      iVar4 = *(int *)(iVar2 + 0x194);
      iVar5 = 0;
      local_8 = 0;
      if ((int)*param_4 < 1) {
        local_8 = iVar4;
      }
      else if (0 < iVar4) {
        pbVar3 = (byte *)(iVar2 + 0x114);
        do {
          if ((*pbVar3 == 0) || ((uint)*pbVar3 == *param_4)) {
            iVar5 = iVar5 + 1;
          }
          pbVar3 = pbVar3 + 4;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        local_8 = iVar5;
      }
      local_4 = param_1;
      iVar2 = FUN_00452460(&local_8);
      if (0 < (int)*puVar1) {
        iVar4 = *(int *)(local_4[1] + 0x194 + iVar6);
        iVar5 = 0;
        if (0 < iVar4) {
          pbVar3 = (byte *)(local_4[1] + iVar6 + 0x114);
          do {
            if (((*pbVar3 == 0) || ((uint)*pbVar3 == *puVar1)) && (iVar2 = iVar2 + -1, iVar2 < 0)) {
              iVar2 = iVar5;
              break;
            }
            iVar5 = iVar5 + 1;
            pbVar3 = pbVar3 + 4;
          } while (iVar5 < iVar4);
        }
      }
      param_2 = *(undefined4 *)(local_4[1] + 0x94 + (param_2 * 0x66 + iVar2) * 4);
      param_3[1] = param_2;
      puVar7 = param_3;
      FUN_00451110(&param_2);
      FUN_004505c0(puVar7);
    }
  }
  return;
}

