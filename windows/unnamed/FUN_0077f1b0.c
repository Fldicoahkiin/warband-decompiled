// FUN_0077f1b0  Windows 0x77f1b0

void FUN_0077f1b0(int param_1,int *param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  LONG LVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_380;
  undefined **local_37c;
  undefined4 local_378;
  undefined4 *local_374;
  undefined4 *local_370;
  int local_36c;
  uint local_368;
  int iStack_364;
  int local_360;
  undefined4 local_35c;
  int local_358;
  undefined4 local_310;
  undefined4 auStack_30c [194];
  
  local_35c = *(undefined4 *)(param_1 + 0x20);
  local_358 = param_2[2];
  local_360 = *param_2;
  if (0 < param_4) {
    piVar6 = (int *)(param_3 + 0xc);
    local_380 = param_4;
    do {
      local_378 = 0x7f7fffee;
      local_374 = &local_310;
      local_36c = *piVar6;
      local_37c = hkpFixedBufferCdPointCollector::vftable;
      local_368 = 0;
      local_370 = local_374;
      (**(code **)(*param_2 + 0x9a8 +
                  (uint)*(byte *)((*(int *)(*(int *)piVar6[-3] + 0xc) + 0xd) * 0x20 +
                                  *(int *)(*(int *)piVar6[-2] + 0xc) + *param_2) * 0x14))
                ((int *)piVar6[-3],(int *)piVar6[-2],&local_360,&local_37c);
      uVar1 = local_368;
      if ((LONG *)piVar6[2] == (LONG *)0x0) {
        iVar7 = piVar6[-1];
LAB_0077f291:
        if (iVar7 != 0) {
          local_368 = local_368 & 0xffff;
          piVar6[1] = local_368;
          if (local_368 != 0) {
            puVar2 = (undefined4 *)(iVar7 + 8);
            iStack_364 = (int)auStack_30c + -iVar7;
            iVar5 = local_368 * 3;
            puVar4 = &local_310;
            do {
              puVar2[-2] = *puVar4;
              puVar2[-1] = puVar4[1];
              *puVar2 = *(undefined4 *)((int)auStack_30c + -iVar7 + -4 + (int)puVar2);
              puVar2[1] = *(undefined4 *)(iStack_364 + (int)puVar2);
              iVar5 = iVar5 + -1;
              puVar4 = puVar4 + 4;
              puVar2 = puVar2 + 4;
            } while (0 < iVar5);
          }
        }
      }
      else {
        LVar3 = InterlockedExchangeAdd((LONG *)piVar6[2],local_368);
        if ((int)(LVar3 + uVar1) <= *piVar6) {
          iVar7 = LVar3 * 0x30 + piVar6[-1];
          goto LAB_0077f291;
        }
        InterlockedExchangeAdd((LONG *)piVar6[2],-uVar1);
      }
      piVar6 = piVar6 + 8;
      local_380 = local_380 + -1;
    } while (local_380 != 0);
  }
  return;
}

