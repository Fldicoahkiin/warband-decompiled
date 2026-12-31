// Game::inflict_casualties_to_party_group(int, int, Party*)  Windows 0x54ff80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0054ff80(int param_1,uint param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iStack_220;
  int local_21c;
  float fStack_218;
  int iStack_214;
  int local_210;
  int local_20c [3];
  undefined1 local_200 [8];
  uint auStack_1f8 [126];
  
  if (((param_2 < *(uint *)(param_1 + 0x140c4)) && (uVar3 = FUN_004a1f70(param_2), -1 < (int)uVar3))
     && (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar3 >> 4) * 4) + 4 +
                 (uVar3 & 0xf) * 0x5d28) == 1)) {
    local_21c = 0;
    FUN_00548a20(param_2,local_200,&local_21c);
    local_20c[0] = 0;
    local_210 = 0;
    local_20c[2] = 0;
    local_20c[1] = 0;
    FUN_005486a0(param_2,local_20c,&local_210,local_20c + 2,local_20c + 1);
    if (param_4 != 0) {
      FUN_0054dd20(0x20);
      *(undefined4 *)(param_4 + 0x250) = 0;
    }
    iVar8 = local_20c[0] - local_210;
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",(char)param_2);
    }
    uVar3 = FUN_004a1f70(param_2);
    if ((*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                          (uVar3 & 0xf) * 0x5d28) + 4) == *(int *)(param_1 + 0x6e0)) &&
       (cVar2 = FUN_004fe2f0(*(int *)(param_1 + 0x6e0)), cVar2 == '\0')) {
      iVar8 = iVar8 + -1;
      iStack_220 = iVar8;
    }
    if (0 < param_5) {
      local_20c[0] = param_5;
      do {
        iVar7 = 0;
        if (0 < iVar8) {
          if (iVar8 < 2) {
            local_210 = 0;
            bVar1 = false;
            local_21c = 0;
          }
          else {
            DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
            local_210 = (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar8
                             );
            bVar1 = false;
            local_21c = 0;
          }
          while (local_21c < iStack_214) {
            uVar3 = auStack_1f8[local_21c];
            if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar3);
            }
            uVar3 = FUN_004a1f70(uVar3);
            iVar8 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4);
            iVar4 = FUN_00559ec0(0x134);
            if (local_210 < iVar7 + iVar4) {
              bVar1 = true;
              iVar5 = FUN_00559f00(local_210 - iVar7,0x134);
              piVar6 = (int *)(iVar5 * 0x20 + *(int *)((uVar3 & 0xf) * 0x5d28 + iVar8 + 0x244));
              cVar2 = FUN_00540d30(piVar6[1],0);
              if (cVar2 != '\0') {
                iVar8 = piVar6[1] * 0xfc8 + *(int *)(param_1 + 0x140f0);
                if ((*(uint *)(piVar6[1] * 0xfc8 + 0x248 + *(int *)(param_1 + 0x140f0)) & 0x10) == 0
                   ) {
                  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
                  fStack_218 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                  if ((0.65 <= fStack_218) &&
                     ((*(uint *)(piVar6[1] * 0xfc8 + 0x248 + *(int *)(param_1 + 0x140f0)) & 0x80) ==
                      0)) {
                    piVar6[4] = piVar6[4] + 1;
                    if (param_6 != 0) {
                      FUN_0054eaa0(piVar6[1],1,0,1,0);
                    }
                    iStack_220 = iStack_220 + -1;
                    goto LAB_00550315;
                  }
                  *piVar6 = *piVar6 + -1;
                  if (param_6 != 0) {
                    uVar9 = 0;
                    goto LAB_00550304;
                  }
                }
                else {
                  if (_DAT_00a6f1b8 < *(float *)(iVar8 + 0x2b8)) {
                    *(float *)(iVar8 + 0x2b8) = _DAT_00a6f1b8;
                  }
                  *(float *)(piVar6[1] * 0xfc8 + 0x2b8 + *(int *)(param_1 + 0x140f0)) =
                       *(float *)(piVar6[1] * 0xfc8 + 0x2b8 + *(int *)(param_1 + 0x140f0)) - 15.0;
                  if (*(float *)(piVar6[1] * 0xfc8 + 0x2b8 + *(int *)(param_1 + 0x140f0)) < 0.0) {
                    *(undefined4 *)(piVar6[1] * 0xfc8 + 0x2b8 + *(int *)(param_1 + 0x140f0)) = 0;
                  }
                  if (param_6 != 0) {
                    uVar9 = 1;
LAB_00550304:
                    FUN_0054eaa0(piVar6[1],1,0,uVar9,0);
                  }
                }
                iStack_220 = iStack_220 + -1;
              }
            }
LAB_00550315:
            local_21c = local_21c + 1;
            iVar8 = iStack_220;
            if (bVar1) break;
            iVar7 = iVar7 + iVar4;
          }
        }
        local_20c[0] = local_20c[0] + -1;
      } while (local_20c[0] != 0);
    }
  }
  return;
}

