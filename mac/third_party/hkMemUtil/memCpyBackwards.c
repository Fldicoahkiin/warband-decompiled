// hkMemUtil::memCpyBackwards(void*, void const*, int)  macOS 0x10080eff0

void FUN_10080eff0(ulong param_1,ulong param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if ((((param_3 < 8) || ((param_3 & 7) != 0)) || ((param_1 & 7) != 0)) || ((param_2 & 7) != 0)) {
    if (((param_3 < 4) || ((param_3 & 3) != 0)) || (((param_1 & 3) != 0 || ((param_2 & 3) != 0)))) {
      if (((param_3 < 2) || ((param_3 & 1) != 0)) || (((param_1 & 1) != 0 || ((param_2 & 1) != 0))))
      {
        if (param_3 != 0) {
          uVar6 = param_3 - 1;
          uVar9 = 0;
          uVar10 = param_3 & 0xfffffff0;
          uVar11 = param_3;
          if ((uVar10 != 0) && ((param_2 < param_1 + uVar6 || (param_1 < param_2 + uVar6)))) {
            iVar5 = 0;
            do {
              puVar1 = (undefined8 *)((param_2 - 0xf) + (ulong)(uVar6 + iVar5));
              uVar4 = puVar1[1];
              puVar2 = (undefined8 *)((param_1 - 0xf) + (ulong)(uVar6 + iVar5));
              *puVar2 = *puVar1;
              puVar2[1] = uVar4;
              iVar5 = iVar5 + -0x10;
            } while (uVar10 + iVar5 != 0);
            uVar9 = uVar10;
            uVar11 = param_3 - uVar10;
          }
          if (uVar9 != param_3) {
            puVar8 = (undefined1 *)(param_1 + (uVar11 - 1));
            puVar7 = (undefined1 *)(param_2 + (uVar11 - 1));
            do {
              uVar11 = uVar11 - 1;
              uVar3 = *puVar7;
              puVar7 = puVar7 + -1;
              *puVar8 = uVar3;
              puVar8 = puVar8 + -1;
            } while (uVar11 != 0);
          }
        }
      }
      else if (1 < param_3) {
        uVar6 = (uint)((ulong)(long)(int)param_3 >> 1);
        do {
          uVar6 = uVar6 - 1;
          *(undefined2 *)(param_1 + (ulong)uVar6 * 2) = *(undefined2 *)(param_2 + (ulong)uVar6 * 2);
          param_3 = param_3 - 2;
        } while (1 < param_3);
      }
    }
    else if (3 < param_3) {
      uVar6 = (uint)((ulong)(long)(int)param_3 >> 2);
      do {
        uVar6 = uVar6 - 1;
        *(undefined4 *)(param_1 + (ulong)uVar6 * 4) = *(undefined4 *)(param_2 + (ulong)uVar6 * 4);
        param_3 = param_3 - 4;
      } while (3 < param_3);
    }
  }
  else if (7 < param_3) {
    uVar6 = (uint)((ulong)(long)(int)param_3 >> 3);
    do {
      uVar6 = uVar6 - 1;
      *(undefined8 *)(param_1 + (ulong)uVar6 * 8) = *(undefined8 *)(param_2 + (ulong)uVar6 * 8);
      param_3 = param_3 - 8;
    } while (7 < param_3);
  }
  return;
}

