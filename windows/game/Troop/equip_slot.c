// Troop::equip_slot(int, int, unsigned long long, unsigned long long, int, int, int, bool)  Windows 0x4fd5f0

/* WARNING: Removing unreachable block (ram,0x004fd76d) */

int __thiscall
FUN_004fd5f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,char param_11)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  
  local_18 = -1.0;
  local_14 = 1e+09;
  local_10 = -1;
  local_c = -1;
  iVar5 = FUN_0048b4c0();
  iVar6 = 0;
  iVar7 = 0;
  local_1c = (int *)0x0;
  if (0 < iVar5) {
    local_1c = (int *)(param_1 + 0x2d0);
    do {
      if ((-1 < *local_1c) &&
         (cVar4 = FUN_004fd550(iVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                               param_10), cVar4 != '\0')) {
        iVar6 = iVar6 + 1;
      }
      local_1c = local_1c + 2;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
    local_1c = (int *)iVar6;
    if ((iVar6 != 0) && (param_11 == '\0')) {
      local_1c = (int *)(iVar6 + 3);
    }
  }
  fVar2 = (float)(int)local_1c;
  iVar6 = 0;
  if (0 < iVar5) {
    local_1c = (int *)(param_1 + 0x2d0);
    do {
      if ((-1 < *local_1c) &&
         (cVar4 = FUN_004fd550(iVar6,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                               param_10), cVar4 != '\0')) {
        fVar3 = (float)*(int *)(*local_1c * 0xc38 + 0xbe0 + DAT_008b8554);
        uVar1 = *local_1c * 3 + 7 + param_2 * 0x9d;
        DAT_0086c2a4 = uVar1;
        cVar4 = FUN_0048b440();
        if (((cVar4 != '\0') ||
            (DAT_0086c2a4 = (uVar1 * 0x1c13 + -0xd098556) * 0x1105,
            (float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 < 1.7 / fVar2)) && (local_18 < fVar3)) {
          local_18 = fVar3;
          local_10 = iVar6;
        }
        if ((param_11 != '\0') && (fVar3 < local_14)) {
          local_14 = fVar3;
          local_c = iVar6;
        }
      }
      iVar6 = iVar6 + 1;
      local_1c = local_1c + 2;
    } while (iVar6 < iVar5);
    if (local_10 != -1) {
      return local_10;
    }
  }
  return local_c;
}

