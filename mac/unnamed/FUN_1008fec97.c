// FUN_1008fec97  macOS 0x1008fec97

void FUN_1008fec97(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  long param_5,long param_6,undefined8 *param_7,long param_8)

{
  undefined8 uVar1;
  code *pcVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  size_t sVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long local_70;
  undefined8 *local_50;
  undefined8 *local_40;
  undefined8 *local_38;
  
  if (param_6 != 0) {
    local_40 = param_7;
    local_70 = param_6;
    local_50 = param_3;
    local_38 = param_2;
    while ((param_8 < local_70 && (param_8 < param_5))) {
      if (param_5 == 0) {
        return;
      }
      lVar16 = -param_5;
      while (cVar3 = (*(code *)*param_4)(*local_38,*param_1), cVar3 == '\0') {
        param_1 = param_1 + 1;
        lVar16 = lVar16 + 1;
        if (lVar16 == 0) {
          return;
        }
      }
      if (-lVar16 < local_70) {
        lVar4 = local_70 / 2;
        puVar10 = local_38 + lVar4;
        lVar18 = (long)local_38 - (long)param_1 >> 3;
        puVar6 = param_1;
        if (lVar18 != 0) {
          do {
            lVar13 = lVar18 / 2;
            cVar3 = (*(code *)*param_4)(*puVar10,puVar6[lVar13]);
            if (cVar3 == '\0') {
              puVar6 = puVar6 + lVar13 + 1;
              lVar13 = (lVar18 + -1) - lVar13;
            }
            lVar18 = lVar13;
          } while (lVar13 != 0);
        }
        param_5 = (long)puVar6 - (long)param_1 >> 3;
      }
      else {
        if (lVar16 == -1) {
          uVar1 = *param_1;
          *param_1 = *local_38;
          *local_38 = uVar1;
          return;
        }
        param_5 = -lVar16 / 2;
        puVar6 = param_1 + param_5;
        lVar4 = (long)local_50 - (long)local_38 >> 3;
        puVar10 = local_38;
        if (lVar4 != 0) {
          do {
            lVar18 = lVar4 / 2;
            cVar3 = (*(code *)*param_4)(puVar10[lVar18],*puVar6);
            if (cVar3 != '\0') {
              puVar10 = puVar10 + lVar18 + 1;
              lVar18 = (lVar4 + -1) - lVar18;
            }
            lVar4 = lVar18;
          } while (lVar18 != 0);
        }
        lVar4 = (long)puVar10 - (long)local_38 >> 3;
      }
      if (puVar6 == local_38) {
        local_38 = puVar10;
      }
      else if (local_38 == puVar10) {
        local_38 = puVar6;
      }
      else if (puVar6 + 1 == local_38) {
        uVar1 = *puVar6;
        lVar18 = (long)puVar10 - (long)local_38 >> 3;
        if (lVar18 != 0) {
          _memmove(puVar6,local_38,(long)puVar10 - (long)local_38);
        }
        puVar6[lVar18] = uVar1;
        local_38 = puVar6 + lVar18;
      }
      else if (local_38 + 1 == puVar10) {
        uVar1 = puVar10[-1];
        sVar12 = (long)puVar10 + (-8 - (long)puVar6);
        lVar18 = (long)sVar12 >> 3;
        if (lVar18 == 0) {
          local_38 = puVar10;
        }
        else {
          _memmove(puVar10 + -lVar18,puVar6,sVar12);
          local_38 = puVar10 + -lVar18;
        }
        *puVar6 = uVar1;
      }
      else {
        lVar7 = (long)local_38 - (long)puVar6 >> 3;
        lVar17 = (long)puVar10 - (long)local_38 >> 3;
        lVar18 = lVar17;
        lVar13 = lVar7;
        if (lVar7 == lVar17) {
          puVar5 = local_38;
          puVar8 = puVar6;
          do {
            uVar1 = *puVar8;
            *puVar8 = *puVar5;
            *puVar5 = uVar1;
            puVar8 = puVar8 + 1;
            puVar5 = puVar5 + 1;
          } while (local_38 != puVar8);
        }
        else {
          do {
            lVar11 = lVar18;
            lVar18 = lVar13 % lVar11;
            lVar13 = lVar11;
          } while (lVar18 != 0);
          if (lVar11 != 0) {
            puVar5 = puVar6 + lVar11;
            do {
              uVar1 = puVar5[-1];
              puVar8 = puVar5 + lVar7 + -1;
              puVar5 = puVar5 + -1;
              puVar14 = puVar5;
              do {
                puVar15 = puVar8;
                *puVar14 = *puVar15;
                lVar18 = (long)puVar10 - (long)puVar15 >> 3;
                puVar8 = puVar15 + lVar7;
                if (lVar18 <= lVar7) {
                  puVar8 = puVar6 + (lVar7 - lVar18);
                }
                puVar14 = puVar15;
              } while (puVar8 != puVar5);
              *puVar15 = uVar1;
            } while (puVar5 != puVar6);
          }
          local_38 = puVar6 + lVar17;
        }
      }
      if (param_5 + lVar4 < ((local_70 - param_5) - lVar4) - lVar16) {
        FUN_1008fec97(param_1,puVar6,local_38,param_4,param_5,lVar4,param_7,param_8);
        puVar6 = puVar10;
        lVar4 = local_70 - lVar4;
        param_5 = -lVar16 - param_5;
        param_1 = local_38;
      }
      else {
        FUN_1008fec97(local_38,puVar10,local_50,param_4,-lVar16 - param_5,local_70 - lVar4,param_7,
                      param_8);
        local_50 = local_38;
      }
      local_70 = lVar4;
      local_38 = puVar6;
      if (lVar4 == 0) {
        return;
      }
    }
    if (local_70 < param_5) {
      lVar16 = (long)local_50 - (long)local_38;
      if (local_50 == local_38) {
        return;
      }
      local_50 = local_50 + -1;
      uVar9 = (ulong)((long)local_50 - (long)local_38) >> 3;
      lVar4 = 0;
      do {
        *(undefined8 *)((long)param_7 + lVar4) = *(undefined8 *)((long)local_38 + lVar4);
        lVar4 = lVar4 + 8;
      } while (lVar16 != lVar4);
      if (uVar9 == 0x1fffffffffffffff) {
        return;
      }
      puVar10 = param_7 + uVar9 + 1;
      do {
        if (local_38 == param_1) {
          lVar16 = 0;
          do {
            *(undefined8 *)((long)local_50 + lVar16) = *(undefined8 *)((long)puVar10 + lVar16 + -8);
            lVar16 = lVar16 + -8;
          } while ((long)param_7 - (long)puVar10 != lVar16);
          return;
        }
        puVar6 = local_38 + -1;
        puVar5 = puVar10 + -1;
        cVar3 = (*(code *)*param_4)(local_38[-1],puVar10[-1]);
        if (cVar3 == '\0') {
          puVar5 = puVar10;
          local_38 = puVar6;
        }
        else {
          puVar6 = puVar5;
        }
        *local_50 = *puVar6;
        local_50 = local_50 + -1;
        puVar10 = puVar5;
      } while (puVar5 != param_7);
    }
    else {
      if (param_1 == local_38) {
        return;
      }
      uVar9 = (ulong)((long)local_38 + (-8 - (long)param_1)) >> 3;
      puVar10 = param_7;
      puVar6 = param_1;
      do {
        *puVar10 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar10 = puVar10 + 1;
      } while (local_38 != puVar6);
      if (uVar9 != 0x1fffffffffffffff) {
        pcVar2 = (code *)*param_4;
        do {
          if (local_38 == local_50) {
            sVar12 = (long)(param_7 + uVar9 + 1) - (long)local_40;
            if (sVar12 == 0) {
              return;
            }
            _memmove(param_1,local_40,sVar12);
            return;
          }
          cVar3 = (*pcVar2)(*local_38,*local_40);
          if (cVar3 == '\0') {
            *param_1 = *local_40;
            local_40 = local_40 + 1;
          }
          else {
            *param_1 = *local_38;
            local_38 = local_38 + 1;
          }
          param_1 = param_1 + 1;
        } while (local_40 != param_7 + uVar9 + 1);
      }
    }
  }
  return;
}

