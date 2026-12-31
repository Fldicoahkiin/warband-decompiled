// Server_network::process_pick_up_item_event(int const&, int const&)  Windows 0x48e220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048e220(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  uVar1 = *param_2;
  if (((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_008b829c + 0xc760))) &&
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar1 >> 4) * 4) + 4 +
              (uVar1 & 0xf) * 0x298) != 0)) {
    iVar4 = (uVar1 & 0xf) * 0x298 + *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar1 >> 4) * 4);
    cVar3 = FUN_004dcb40(iVar4 + 0x1ac);
    puVar2 = param_1;
    if ((((cVar3 != '\0') && (uVar1 = *param_1, -1 < (int)uVar1)) &&
        (((int)uVar1 < *(int *)(DAT_008b829c + 8) &&
         ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 4 +
                   (uVar1 & 0xf) * 0x6200) != 0 &&
          (iVar5 = (uVar1 & 0xf) * 0x6200 +
                   *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4),
          *(int *)(iVar5 + 0x30) == 1)))))) && (*(int *)(iVar5 + 0x28) == 0)) {
      pfVar6 = (float *)(*(int *)(iVar4 + 0x254) + 0x88);
      if (*(int *)(iVar4 + 0x254) == 0) {
        pfVar6 = (float *)(iVar4 + 0x48);
      }
      if ((-1 < *(int *)(iVar4 + 0x1b0)) && (*(int *)(iVar4 + 0x1b0) < DAT_008b8558)) {
        fVar7 = (float10)FUN_004aec60();
        local_20 = *(float *)(iVar5 + 0x40) + 0.0;
        local_1c = *(float *)(iVar5 + 0x44) + 0.0;
        local_18 = *(float *)(iVar5 + 0x48) + (float)fVar7;
        local_10 = local_20 - *pfVar6;
        local_c = local_1c - pfVar6[1];
        local_8 = local_18 - pfVar6[2];
        fVar7 = (float10)FUN_00410a80();
        if (fVar7 < (float10)12.25) {
          local_20 = *(float *)(iVar4 + 0x1b0);
          local_1c = *(float *)(iVar4 + 0x244);
          cVar3 = FUN_004e9e60(puVar2,&local_20);
          if (cVar3 != '\0') {
            if (DAT_00dd8048 != 1) {
              DAT_00dd1080 = *puVar2;
              _DAT_00dd1084 = (int)DAT_00dd1080 >> 0x1f;
              _DAT_00dd108c = (int)local_20 >> 0x1f;
              _DAT_00dd1088 = local_20;
              _DAT_00dd1090 = *param_2;
              _DAT_00dd1094 = (int)_DAT_00dd1090 >> 0x1f;
              FUN_00488620(0xffffffcb);
            }
            param_1 = (uint *)CONCAT31(param_1._1_3_,1);
            FUN_00477d80(*param_2,&param_1);
          }
        }
      }
    }
  }
  return;
}

