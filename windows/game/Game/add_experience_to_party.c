// Game::add_experience_to_party(int, float)  Windows 0x5490f0

void __thiscall FUN_005490f0(int param_1,uint param_2,undefined4 param_3,int param_4,float param_5)

{
  int iVar1;
  float10 fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float10 extraout_ST0;
  float10 fVar10;
  undefined1 auStack_288 [144];
  undefined1 auStack_1f8 [504];
  
  if (((param_2 < *(uint *)(param_1 + 0x140c4)) && (uVar3 = FUN_004a1f70(param_2), -1 < (int)uVar3))
     && (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar3 >> 4) * 4) + 4 +
                 (uVar3 & 0xf) * 0x5d28) == 1)) {
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",(char)param_2);
    }
    uVar3 = FUN_004a1f70();
    iVar4 = (uVar3 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4);
    iVar8 = 0;
    iVar9 = *(int *)(iVar4 + 0x250);
    iVar5 = 0;
    if (0 < iVar9) {
      iVar1 = *(int *)(iVar4 + 0x244);
      do {
        piVar7 = (int *)(iVar1 + iVar8 * 0x20);
        if ((*(byte *)(piVar7 + 2) & 1) != 0) break;
        if ((*(uint *)(piVar7[1] * 0xfc8 + 0x248 + *(int *)(param_1 + 0x140f0)) & 0x10) == 0) {
          iVar5 = iVar5 + *piVar7;
        }
        else if (iVar8 == 0) {
          iVar5 = FUN_00624870();
        }
        else {
          iVar5 = FUN_00624870();
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar9);
      if (0 < iVar5) {
        iVar9 = 0;
        do {
          if ((*(byte *)(iVar9 * 0x20 + 8 + *(int *)(iVar4 + 0x244)) & 1) != 0) break;
          iVar5 = *(int *)(iVar9 * 0x20 + *(int *)(iVar4 + 0x244) + 4);
          if ((*(uint *)(*(int *)(param_1 + 0x140f0) + 0x248 + iVar5 * 0xfc8) & 0x10) == 0) {
            uVar6 = FUN_00624870();
            FUN_00559f50(iVar9,uVar6);
          }
          else if (iVar9 == 0) {
            uVar6 = FUN_00624870();
            FUN_004acd60(iVar5,uVar6);
          }
          else {
            uVar6 = FUN_00624870();
            FUN_004acd60(iVar5,uVar6);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(iVar4 + 0x250));
        FUN_00626f90((double)param_5);
        iVar9 = FUN_00624870();
        fVar10 = (float10)param_5 - extraout_ST0;
        fVar2 = (float10)0.5;
        if ((NAN(fVar10) || NAN(fVar2)) || fVar10 < fVar2 == (fVar10 == fVar2)) {
          iVar9 = iVar9 + 1;
        }
        if ((iVar9 != 0) && (param_4 == *(int *)(param_1 + 0x6cc))) {
          FUN_00452e60();
          FUN_0045b0b0(auStack_288);
          uVar6 = FUN_00452f30();
          FUN_00404380(auStack_1f8,0x200,uVar6);
          FUN_00452ed0();
          FUN_00452e60();
          FUN_004591a0(auStack_288,0xffffffff);
          FUN_00452ed0();
        }
      }
    }
  }
  return;
}

