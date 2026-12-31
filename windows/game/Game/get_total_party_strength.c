// Game::get_total_party_strength(int)  Windows 0x55cd50

float10 __thiscall FUN_0055cd50(int param_1,uint param_2)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  int unaff_retaddr;
  int iStack0000000c;
  char cVar9;
  float fStack_4;
  
  if (((param_2 < *(uint *)(param_1 + 0x140c4)) && (uVar3 = FUN_004a1f70(param_2), -1 < (int)uVar3))
     && (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar3 >> 4) * 4) + 4 +
                 (uVar3 & 0xf) * 0x5d28) == 1)) {
    cVar9 = (char)param_2;
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",cVar9);
    }
    uVar3 = FUN_004a1f70(param_2);
    iVar4 = (uVar3 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4);
    iStack0000000c = *(int *)(iVar4 + 0x250);
    if (0 < iStack0000000c) {
      piVar7 = *(int **)(iVar4 + 0x244);
      iVar4 = param_1;
      do {
        if ((*(byte *)(piVar7 + 2) & 1) == 0) {
          iVar4 = piVar7[1] * 0xfc8 + *(int *)(iVar4 + 0x140f0);
          if ((*(uint *)(iVar4 + 0x248) & 0x10) == 0) {
            fVar1 = (float)*(int *)(iVar4 + 0x2c8) + 12.0;
            fVar1 = (float)(*piVar7 - piVar7[4]) * fVar1 * 0.01 * fVar1;
          }
          else {
            cVar2 = FUN_004fe2f0(piVar7[1]);
            if (cVar2 != '\0') goto LAB_0055ce90;
            fVar1 = (float)*(int *)(iVar4 + 0x2c8) + 12.0;
            fVar1 = fVar1 * 0.01 * fVar1;
          }
          fStack_4 = fVar1 + fStack_4;
        }
LAB_0055ce90:
        piVar7 = piVar7 + 8;
        iStack0000000c = iStack0000000c + -1;
        iVar4 = unaff_retaddr;
      } while (iStack0000000c != 0);
    }
    uVar3 = 0;
    while( true ) {
      if (*(uint *)(param_1 + 0x140c4) <= param_2) {
        FUN_00455da0("Hash vector failed at index %d",cVar9);
      }
      uVar5 = FUN_004a1f70(param_2);
      iVar6 = (uVar5 & 0xf) * 0x5d28;
      iVar4 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar5 >> 4) * 4);
      if ((uint)(*(int *)(iVar4 + 0x26c + iVar6) - *(int *)(iVar4 + 0x268 + iVar6) >> 2) <= uVar3)
      break;
      if (*(uint *)(param_1 + 0x140c4) <= param_2) {
        FUN_00455da0("Hash vector failed at index %d",cVar9);
      }
      uVar5 = FUN_004a1f70(param_2);
      fVar8 = (float10)FUN_0055cd50(*(undefined4 *)
                                     (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) +
                                                       ((int)uVar5 >> 4) * 4) + 0x268 +
                                              (uVar5 & 0xf) * 0x5d28) + uVar3 * 4));
      uVar3 = uVar3 + 1;
      fStack_4 = (float)(fVar8 + (float10)fStack_4);
    }
  }
  return (float10)fStack_4;
}

