// Game::change_hour()  Windows 0x591d10

void __fastcall FUN_00591d10(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  float local_c;
  int local_8;
  int iStack_4;
  
  local_c = (float)FUN_004e05b0();
  if ((uint)local_c < (uint)*(float *)(param_1 + 0x140c4)) {
    do {
      fVar1 = local_c;
      cVar5 = SUB41(local_c,0);
      if (local_c == *(float *)(param_1 + 0x6cc)) {
LAB_00591d86:
        if ((uint)*(float *)(param_1 + 0x140c4) <= (uint)fVar1) {
          FUN_00455da0("Hash vector failed at index %d",cVar5);
        }
        FUN_004a1f70(fVar1);
        FUN_0055b5a0();
      }
      else {
        if ((uint)*(float *)(param_1 + 0x140c4) <= (uint)local_c) {
          FUN_00455da0("Hash vector failed at index %d",cVar5);
        }
        uVar3 = FUN_004a1f70(fVar1);
        if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x238 +
                      (uVar3 & 0xf) * 0x5d28) & 0x80100) == 0) goto LAB_00591d86;
      }
      FUN_004e0530(&local_c);
    } while ((uint)local_c < (uint)*(float *)(param_1 + 0x140c4));
  }
  local_8 = (&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] - *(uint *)(param_1 + 0x14398);
  iStack_4 = ((&DAT_008b84cc)[*(int *)(param_1 + 0x14390) * 2] - *(int *)(param_1 + 0x1439c)) -
             (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] <
                   *(uint *)(param_1 + 0x14398));
  local_c = (float)((float10)CONCAT44(iStack_4,local_8) / (float10)100000.0);
  iVar4 = FUN_00624870();
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  fVar1 = *(float *)(param_1 + 0x143b4) +
          ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.1;
  *(float *)(param_1 + 0x143b4) = fVar1;
  uVar2 = 0x3f800000;
  if ((6 < iVar4 % 0x18 - 1U) || (0.9 <= *(float *)(param_1 + 0x143b8))) {
    if ((iVar4 % 0x18 - 0xbU < 7) && (0.1 < *(float *)(param_1 + 0x143b8))) {
      local_c = 1.0;
      if (fVar1 < 0.6) {
        local_c = 1.5;
      }
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      *(float *)(param_1 + 0x143b8) =
           *(float *)(param_1 + 0x143b8) -
           ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.1) * 0.05 * local_c;
    }
  }
  else {
    local_c = 1.0;
    if (0.4 < fVar1) {
      local_c = 1.5;
    }
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    *(float *)(param_1 + 0x143b8) =
         ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.1) * 0.05 * local_c +
         *(float *)(param_1 + 0x143b8);
  }
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  *(float *)(param_1 + 0x143b8) =
       (*(float *)(param_1 + 0x143b4) - 0.55) * 0.01 *
       ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) + *(float *)(param_1 + 0x143b8)
  ;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  fVar1 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.1 +
          *(float *)(param_1 + 0x143b8);
  *(float *)(param_1 + 0x143b8) = fVar1;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      *(undefined4 *)(param_1 + 0x143b8) = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x143b8) = 0;
  }
  if (0.0 <= *(float *)(param_1 + 0x143b4)) {
    if (*(float *)(param_1 + 0x143b4) <= 1.0) {
      return;
    }
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)(param_1 + 0x143b4) = uVar2;
  return;
}

