// hkpMoppDefaultAssembler::preCalcScale(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  Windows 0x72b3b0

int __thiscall FUN_0072b3b0(int param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  float *local_88;
  float local_84;
  float *local_7c;
  int local_78 [2];
  float local_70;
  int local_6c;
  float local_68;
  undefined1 local_64 [20];
  int local_50;
  undefined1 local_4c;
  int local_48;
  
  local_78[1] = param_4[2];
  local_68 = (float)param_1;
  if (*(char *)(param_2 + 4) == '\0') {
    if (((*(char *)(param_2 + 0x39) == '\0') && (*param_4 < *(int *)(param_1 + 0x1c))) &&
       (iVar7 = FUN_0072b290(param_3,param_4), 2 < iVar7)) {
      *(undefined1 *)(param_2 + 0x3a) = 1;
    }
    if (*(char *)(param_2 + 0x3a) == '\x01') {
      FUN_0072b2c0(param_3,(int)param_4,local_64);
    }
    fVar6 = *(float *)(param_2 + 0x70);
    local_7c = (float *)0xffffffff;
    local_78[0] = -1;
    local_88 = (float *)0x7fffffff;
    local_6c = *(int *)(param_2 + 0x74);
    local_84 = 0.0;
    local_70 = fVar6;
    do {
      iVar7 = *(int *)((int)local_78 + (int)local_84 + 0xc);
      if (iVar7 != 0) {
        piVar8 = param_4;
        piVar9 = &local_50;
        for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        }
        FUN_0072a630(iVar7);
        FUN_0072d2c0(iVar7,(int)local_68 + 0x30);
        local_50 = *param_4 + 1;
        local_4c = 0;
        FUN_0072d360((int)&local_50);
        uVar4 = FUN_0072b3b0(iVar7,param_4,&local_50);
        *(undefined4 *)((int)local_78 + (int)local_84) = uVar4;
        fVar6 = local_70;
        if (local_48 <= (int)local_88) {
          local_88 = (float *)local_48;
        }
      }
      local_84 = (float)((int)local_84 + -4);
    } while (-5 < (int)local_84);
    pfVar5 = (float *)((int)local_88 + 2);
    if (local_78[1] + 2 < (int)local_88 + 2) {
      pfVar5 = (float *)(local_78[1] + 2);
    }
    if (fVar6 != 0.0) {
      iVar7 = local_78[1];
      if (((*(char *)(param_2 + 0x39) == '\0') ||
          (iVar7 = (int)pfVar5, *(char *)((int)fVar6 + 0x39) == '\0')) && (-1 < iVar7)) {
        *(undefined1 *)((int)fVar6 + 0x3a) = 1;
      }
      if ((*(char *)((int)fVar6 + 0x3a) == '\0') && (-2 < (int)pfVar5)) {
        pfVar5 = local_7c;
      }
    }
    if (local_6c != 0) {
      if (((*(char *)(param_2 + 0x39) == '\0') ||
          (local_78[1] = (int)pfVar5, *(char *)(local_6c + 0x39) == '\0')) &&
         (local_78[0] < local_78[1])) {
        *(undefined1 *)(local_6c + 0x3a) = 1;
      }
      if ((*(char *)(local_6c + 0x3a) == '\0') && (local_78[0] <= (int)pfVar5)) {
        pfVar5 = (float *)local_78[0];
      }
    }
  }
  else {
    local_84 = *(float *)(param_1 + 0x48);
    iVar7 = 0;
    bVar1 = (byte)local_78[1] & 0x1f;
    local_68 = (float)(1 << bVar1 | 1U >> 0x20 - bVar1);
    local_88 = (float *)(param_1 + 0x50);
    local_7c = (float *)(param_2 + 0xc);
    do {
      if (*(char *)(param_2 + 0x39) == '\0') {
        *(undefined1 *)(iVar7 + 0x3b + param_2) = 1;
      }
      fVar6 = *local_88;
      local_70 = local_7c[1] - *local_7c;
      if ((local_70 < fVar6) && (fVar6 < local_84)) {
        local_70 = fVar6 * *(float *)(param_1 + 0x3c);
        iVar2 = FUN_00756820(local_70);
        if (iVar2 * 0x80 < (int)local_68) {
          if (*(char *)(param_2 + 0x39) == '\0') {
            *(undefined1 *)(iVar7 + 0x3b + param_2) = 2;
          }
        }
        else {
          local_84 = fVar6;
        }
      }
      local_88 = local_88 + 1;
      iVar7 = iVar7 + 1;
      local_7c = local_7c + 2;
    } while (iVar7 < 3);
    local_68 = *(float *)(param_1 + 0x3c) * 0.9 * local_84;
    uVar3 = FUN_00756820(local_68);
    iVar7 = 0;
    for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
      iVar7 = iVar7 + 1;
    }
    pfVar5 = (float *)(iVar7 + 6);
    if (iVar7 + 6 <= local_78[1]) {
      return local_78[1];
    }
  }
  return (int)pfVar5;
}

