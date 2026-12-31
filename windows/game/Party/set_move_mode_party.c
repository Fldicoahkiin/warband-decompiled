// Party::set_move_mode_party(int const&)  Windows 0x55af50

void __thiscall FUN_0055af50(int param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_11 [17];
  
  iVar6 = DAT_008b82a0;
  uVar5 = *param_2;
  local_11[0] = 1;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
    FUN_00455da0("Hash vector failed at index %d",uVar5);
  }
  uVar5 = FUN_004a1f70(uVar5);
  cVar4 = FUN_00541eb0(*(int *)(param_1 + 0x5330) + 4,
                       *(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x5330
                               + (uVar5 & 0xf) * 0x5d28) + 4,local_11);
  if (cVar4 != '\0') {
    *(undefined4 *)(param_1 + 0x5354) = 2;
    *(uint *)(param_1 + 0x5364) = *param_2;
    iVar6 = DAT_008b82a0;
    uVar5 = *param_2;
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
      FUN_00455da0("Hash vector failed at index %d",uVar5);
    }
    uVar5 = FUN_004a1f70(uVar5);
    if (*(int *)(param_1 + 0x5340) !=
        *(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x5330 +
                         (uVar5 & 0xf) * 0x5d28) + 4)) {
      iVar6 = FUN_004a6120(*(undefined4 *)(param_1 + 0x5364));
      fVar1 = *(float *)(iVar6 + 0x130) - *(float *)(param_1 + 0x130);
      fVar2 = *(float *)(iVar6 + 0x134) - *(float *)(param_1 + 0x134);
      fVar3 = *(float *)(iVar6 + 0x138) - *(float *)(param_1 + 0x138);
      *(undefined4 *)(param_1 + 0x533c) = 0;
      if (9.0 < fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) {
        *(undefined4 *)(param_1 + 0x5344) = 1;
      }
    }
  }
  return;
}

