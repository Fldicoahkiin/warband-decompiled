// __ZNSt6vectorI9rglStringSaIS0_EE13_M_insert_auxIIRKS0_EEEvN9__gnu_cxx17__normal_iteratorIPS0_S2_EEDpOT_  macOS 0x100958bac

undefined4 * FUN_100958bac(long *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *local_88;
  undefined4 *local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined8 local_38;
  
  puVar5 = (undefined4 *)param_1[1];
  if (puVar5 < (undefined4 *)param_1[2]) {
    if (puVar5 == param_2) {
      FUN_100ab1754(param_2,(long)param_3);
      param_1[1] = param_1[1] + 0x98;
    }
    else {
      FUN_100958e40(param_1,param_2,puVar5,param_2 + 0x26);
      if (param_2 <= param_3) {
        if (param_3 < (undefined4 *)param_1[1]) {
          param_3 = param_3 + 0x26;
        }
      }
      FUN_100ab1816(param_2,param_3);
    }
  }
  else {
    uVar6 = 0x1af286bca1af286;
    lVar4 = *param_1;
    uVar3 = ((long)puVar5 - lVar4 >> 3) * -0x79435e50d79435e5 + 1;
    if (0x1af286bca1af286 < uVar3) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar2 = param_1[2] - lVar4 >> 3;
    if (((ulong)(lVar2 * -0x79435e50d79435e5) < 0xd79435e50d7943) &&
       (uVar6 = lVar2 * 0xd79435e50d79436, uVar6 < uVar3)) {
      uVar6 = uVar3;
    }
    local_60 = param_3;
    FUN_1008eae2e(&local_58,uVar6,((long)param_2 - lVar4 >> 3) * -0x79435e50d79435e5,param_1 + 2);
    if (local_48 == local_40) {
      if (local_50 < local_58 || (long)local_50 - (long)local_58 == 0) {
        uVar6 = 1;
        if (local_40 != local_58) {
          uVar6 = ((long)local_40 - (long)local_58 >> 3) * 0xd79435e50d79436;
        }
        FUN_1008eae2e(&local_88,uVar6,uVar6 >> 2,local_38);
        if (local_50 != local_48) {
          puVar5 = local_50;
          do {
            FUN_100ab1754(local_78,(long)puVar5);
            local_78 = local_78 + 0x26;
            puVar5 = puVar5 + 0x26;
          } while (local_48 != puVar5);
        }
        puVar1 = local_40;
        puVar5 = local_58;
        local_58 = local_88;
        local_88 = puVar5;
        local_50 = local_80;
        local_40 = local_70;
        local_70 = puVar1;
        local_48 = local_78;
        FUN_1008eaf84(&local_88);
      }
      else {
        lVar4 = ((long)local_50 - (long)local_58 >> 3) * -0x79435e50d79435e5;
        lVar4 = (lVar4 + 1) - (lVar4 + 1 >> 0x3f) >> 1;
        puVar5 = local_50;
        if (local_50 != local_48) {
          do {
            FUN_100ab1816(puVar5 + lVar4 * -0x26,puVar5);
            puVar5 = puVar5 + 0x26;
          } while (local_48 != puVar5);
          local_48 = local_50;
        }
        local_50 = local_48 + lVar4 * -0x26;
        local_48 = puVar5 + lVar4 * -0x26;
      }
    }
    FUN_100ab1754(local_48,(long)local_60);
    local_48 = local_48 + 0x26;
    param_2 = (undefined4 *)FUN_100958ef0(param_1,&local_58,param_2);
    FUN_1008eaf84(&local_58);
  }
  return param_2;
}

