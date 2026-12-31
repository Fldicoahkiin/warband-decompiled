// FUN_1009ec5a2  macOS 0x1009ec5a2

void FUN_1009ec5a2(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined1 local_60 [16];
  long local_50;
  ulong local_38;
  
  lVar6 = *param_1;
  puVar7 = (undefined4 *)param_1[1];
  lVar10 = (long)puVar7 - lVar6 >> 3;
  uVar11 = lVar10 * -0x79435e50d79435e5;
  lVar3 = uVar11 - param_2;
  if (uVar11 < param_2) {
    local_38 = param_2 + lVar10 * 0x79435e50d79435e5;
    if ((ulong)((param_1[2] - (long)puVar7 >> 3) * -0x79435e50d79435e5) < local_38) {
      uVar8 = 0x1af286bca1af286;
      if (0x1af286bca1af286 < param_2) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar6 = param_1[2] - lVar6 >> 3;
      if (((ulong)(lVar6 * -0x79435e50d79435e5) < 0xd79435e50d7943) &&
         (uVar8 = lVar6 * 0xd79435e50d79436, uVar8 < param_2)) {
        uVar8 = param_2;
      }
      FUN_1008eae2e(local_60,uVar8,uVar11,param_1 + 2);
      puVar5 = (undefined1 *)(local_50 + 0x18);
      lVar6 = uVar11 - param_2;
      do {
        *(undefined1 **)(puVar5 + -0x10) = puVar5;
        *(undefined8 *)(puVar5 + -8) = 0x80;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + -0x18) = 0;
        puVar5 = puVar5 + 0x98;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0);
      local_50 = local_50 + local_38 * 0x98;
      FUN_1008eaeec(param_1);
      FUN_1008eaf84(local_60);
    }
    else {
      do {
        *(undefined4 **)(puVar7 + 2) = puVar7 + 6;
        *(undefined8 *)(puVar7 + 4) = 0x80;
        *(undefined1 *)(puVar7 + 6) = 0;
        *puVar7 = 0;
        puVar7 = (undefined4 *)(param_1[1] + 0x98);
        param_1[1] = (long)puVar7;
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0);
    }
  }
  else if (lVar3 != 0) {
    puVar9 = (undefined4 *)(lVar6 + param_2 * 0x98);
    while (puVar9 != puVar7) {
      puVar1 = (undefined8 *)(puVar7 + -0x24);
      puVar2 = puVar7 + -0x26;
      puVar4 = puVar7 + -0x20;
      puVar7 = puVar2;
      if (puVar4 != (undefined4 *)*puVar1) {
        _free((undefined4 *)*puVar1);
      }
    }
    param_1[1] = (long)puVar9;
  }
  return;
}

