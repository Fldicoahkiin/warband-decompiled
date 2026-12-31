// Server_network::process_start_stop_using_item_event(int const&, int const&, int const&)  Windows 0x48c4b0

void FUN_0048c4b0(uint *param_1,uint *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  int local_230 [2];
  undefined1 local_228 [552];
  
  iVar6 = DAT_008b829c;
  uVar5 = *param_2;
  if ((((((-1 < (int)uVar5) && ((int)uVar5 < *(int *)(DAT_008b829c + 0xc760))) &&
        (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar5 >> 4) * 4) + 4 +
                 (uVar5 & 0xf) * 0x298) != 0)) &&
       ((uVar2 = *param_1, -1 < (int)uVar2 && ((int)uVar2 < *(int *)(DAT_008b829c + 8))))) &&
      ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 4 +
                (uVar2 & 0xf) * 0x6200) != 0 &&
       ((cVar4 = FUN_00490cf0(0xffffffd4), cVar4 != '\0' &&
        (iVar6 = (uVar2 & 0xf) * 0x6200 + *(int *)(*(int *)(iVar6 + 0x20) + (uVar2 >> 4) * 4),
        *(int *)(iVar6 + 0x30) == 1)))))) && (*(int *)(iVar6 + 0x28) == 0)) {
    if (*param_3 == 0) {
      fVar7 = (float10)FUN_00448e90();
      if (((float10)0.0 <= fVar7) && (cVar4 = FUN_004b7ad0(uVar5), cVar4 != '\0')) {
        piVar1 = (int *)(DAT_008b829c + 4);
        bVar3 = false;
        local_230[0] = FUN_0040f7b0(piVar1);
        if (local_230[0] < *piVar1) {
          do {
            uVar5 = FUN_0049f2b0();
            if (uVar5 == *param_2) {
              bVar3 = true;
            }
            piVar1 = (int *)(DAT_008b829c + 4);
            FUN_0040f770(local_230);
          } while (local_230[0] < *piVar1);
          if (bVar3) {
            return;
          }
        }
        fVar7 = (float10)FUN_00490da0(*(undefined4 *)(iVar6 + 0x5f54));
        FUN_00448e50((float)-fVar7);
        FUN_004b5580(param_2);
        if (*(uint *)(DAT_008b829c + 0x94) == *param_1) {
          FUN_0048bb90(param_2);
          return;
        }
        if (DAT_00dd8048 != 0) {
          FUN_0047d160();
          FUN_00482190(local_228,param_2);
          FUN_0048afb0(local_228);
          return;
        }
      }
    }
    else {
      *(undefined4 *)(iVar6 + 400) = (&DAT_008b84c8)[*(int *)(iVar6 + 0x188) * 2];
      *(undefined4 *)(iVar6 + 0x194) = (&DAT_008b84cc)[*(int *)(iVar6 + 0x188) * 2];
      local_230[1] = 0xffffffff;
      FUN_004b5580(local_230 + 1);
    }
  }
  return;
}

