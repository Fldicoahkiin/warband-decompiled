// Party::get_visible_parties(int*, int const&, int&)  Windows 0x55c0f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0055c0f0(int param_1,int param_2,int *param_3,int *param_4)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  uint local_24;
  float local_20;
  int local_1c;
  undefined8 uStack_18;
  float afStack_10 [4];
  
  *param_4 = 0;
  local_1c = param_1;
  iVar4 = FUN_0055b430(0xd);
  iVar6 = DAT_008b82a0;
  local_20 = ((float)iVar4 * 0.1 + 1.0) * _DAT_00a6f190;
  cVar2 = FUN_004a1d20();
  if (cVar2 == '\0') {
    local_20 = local_20 * 0.5;
  }
  local_24 = FUN_004e05b0();
  if (local_24 < *(uint *)(iVar6 + 0x140c4)) {
    while (uVar8 = local_24, *param_4 < *param_3) {
      if (*(uint *)(iVar6 + 0x140c4) <= local_24) {
        FUN_00455da0("Hash vector failed at index %d",(char)local_24);
      }
      uVar5 = FUN_004a1f70(uVar8);
      iVar6 = (uVar5 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar5 >> 4) * 4);
      if (*(int *)(iVar6 + 0x274) < 0) {
        uStack_18 = (double)CONCAT44(*(undefined4 *)(iVar6 + 0x23c),(undefined4)uStack_18);
        if (((*(uint *)(iVar6 + 0x238) & 0x1080100) == 0) && (uVar8 != *(uint *)(param_1 + 8))) {
          uVar5 = *(uint *)(iVar6 + 0x5334) & 7;
          if (((uVar5 < 2) || (6 < uVar5)) && (*(uint *)(iVar6 + 0x5334) != 7)) {
            cVar2 = '\0';
          }
          else {
            cVar2 = '\x01';
          }
          uVar5 = *(uint *)(local_1c + 0x5334) & 7;
          if (((uVar5 < 2) || (6 < uVar5)) && (*(uint *)(local_1c + 0x5334) != 7)) {
            cVar3 = '\0';
          }
          else {
            cVar3 = '\x01';
          }
          if (((cVar2 == cVar3) &&
              (((*(int *)(iVar6 + 8) != *(int *)(DAT_008b82a0 + 0x6cc) ||
                (*(float *)(DAT_008b82a0 + 0x14350) <= 0.0)) ||
               (*(int *)(DAT_008b82a0 + 0x14354) == 0)))) &&
             ((*(uint *)(iVar6 + 0x238) & 0x400) == 0)) {
            uVar5 = *(uint *)(iVar6 + 0x20c);
            if (-1 < (int)uVar5) {
              iVar4 = *(int *)(DAT_008b82a0 + 2000);
              iVar7 = FUN_00548280(*(undefined4 *)
                                    (*(int *)(iVar4 + (uVar5 >> 4) * 4) + 0xd8 +
                                    (uVar5 & 0xf) * 0x118));
              if ((iVar7 != 0) &&
                 (iVar4 = FUN_004a6120(*(undefined4 *)
                                        ((uVar5 & 0xf) * 0x118 + *(int *)(iVar4 + (uVar5 >> 4) * 4)
                                        + 0xd8)), (*(uint *)(iVar4 + 0x238) & 0x400) != 0))
              goto LAB_0055c3af;
              uVar8 = local_24;
            }
            if (*(int *)(iVar6 + 0x2d0) != 8) {
              FUN_00410ae0((void *)(iVar6 + 0x130),afStack_10,(float *)(local_1c + 0x130));
              fVar9 = (float10)FUN_0040f310();
              fVar1 = (float)fVar9;
              uStack_18 = (double)CONCAT44(uStack_18._4_4_,fVar1);
              if (fVar1 < local_20) {
                uStack_18 = (double)fVar1;
                fVar9 = (float10)FUN_0055a0f0();
                if ((float10)uStack_18 < fVar9 * (float10)local_20) {
                  DAT_00dd10c0 = 1;
                  DAT_00dd10c4 = 0;
                  FUN_00488650(0x1d,*(undefined4 *)(local_1c + 8),uVar8);
                  if (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0) {
                    *(uint *)(param_2 + *param_4 * 4) = uVar8;
                    *param_4 = *param_4 + 1;
                  }
                }
              }
            }
          }
        }
      }
LAB_0055c3af:
      iVar6 = DAT_008b82a0;
      FUN_004e0530(&local_24);
      if (*(uint *)(iVar6 + 0x140c4) <= local_24) {
        return;
      }
      param_1 = local_1c;
    }
  }
  return;
}

