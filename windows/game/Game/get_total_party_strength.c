// Game::get_total_party_strength(int)  Windows 0x55cd50

float10 __thiscall FUN_0055cd50(int param_1,uint param_2)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  float local_c;
  
  uVar2 = param_2;
  local_c = 0.0;
  if (((param_2 < *(uint *)(param_1 + 0x140c4)) && (uVar4 = FUN_004a1f70(param_2), -1 < (int)uVar4))
     && (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar4 >> 4) * 4) + 4 +
                 (uVar4 & 0xf) * 0x5d28) == 1)) {
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",param_2);
    }
    uVar4 = FUN_004a1f70(param_2);
    iVar5 = (uVar4 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4);
    param_2 = *(int *)(iVar5 + 0x250);
    if (0 < (int)param_2) {
      piVar8 = *(int **)(iVar5 + 0x244);
      do {
        if ((*(byte *)(piVar8 + 2) & 1) == 0) {
          iVar5 = piVar8[1] * 0xfc8 + *(int *)(param_1 + 0x140f0);
          if ((*(uint *)(iVar5 + 0x248) & 0x10) == 0) {
            fVar1 = (float)*(int *)(iVar5 + 0x2c8) + 12.0;
            fVar1 = (float)(*piVar8 - piVar8[4]) * fVar1 * 0.01 * fVar1;
          }
          else {
            cVar3 = FUN_004fe2f0(piVar8[1]);
            if (cVar3 != '\0') goto LAB_0055ce90;
            fVar1 = (float)*(int *)(iVar5 + 0x2c8) + 12.0;
            fVar1 = fVar1 * 0.01 * fVar1;
          }
          local_c = fVar1 + local_c;
        }
LAB_0055ce90:
        piVar8 = piVar8 + 8;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    uVar4 = 0;
    while( true ) {
      if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
        FUN_00455da0("Hash vector failed at index %d",uVar2);
      }
      uVar6 = FUN_004a1f70(uVar2);
      iVar7 = (uVar6 & 0xf) * 0x5d28;
      iVar5 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar6 >> 4) * 4);
      if ((uint)(*(int *)(iVar5 + 0x26c + iVar7) - *(int *)(iVar5 + 0x268 + iVar7) >> 2) <= uVar4)
      break;
      if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
        FUN_00455da0("Hash vector failed at index %d",uVar2);
      }
      uVar6 = FUN_004a1f70(uVar2);
      fVar9 = (float10)FUN_0055cd50(*(undefined4 *)
                                     (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) +
                                                       ((int)uVar6 >> 4) * 4) + 0x268 +
                                              (uVar6 & 0xf) * 0x5d28) + uVar4 * 4));
      uVar4 = uVar4 + 1;
      local_c = (float)(fVar9 + (float10)local_c);
    }
  }
  return (float10)local_c;
}

