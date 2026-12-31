// __ZNSt6vectorI9rglStringSaIS0_EE13_M_insert_auxIIRKS0_EEEvN9__gnu_cxx17__normal_iteratorIPS0_S2_EEDpOT_  macOS 0x100958bac

ulong FUN_100958bac(long *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  undefined8 local_38;
  
  uVar2 = param_1[1];
  if (uVar2 < (ulong)param_1[2]) {
    if (uVar2 == param_2) {
      FUN_100ab1754(param_2,param_3);
      param_1[1] = param_1[1] + 0x98;
    }
    else {
      FUN_100958e40(param_1,param_2,uVar2,param_2 + 0x98);
      if (param_2 <= param_3) {
        if (param_3 < (ulong)param_1[1]) {
          param_3 = param_3 + 0x98;
        }
      }
      FUN_100ab1816(param_2,param_3);
    }
  }
  else {
    uVar4 = 0x1af286bca1af286;
    lVar3 = *param_1;
    uVar2 = ((long)(uVar2 - lVar3) >> 3) * -0x79435e50d79435e5 + 1;
    if (0x1af286bca1af286 < uVar2) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar1 = param_1[2] - lVar3 >> 3;
    if (((ulong)(lVar1 * -0x79435e50d79435e5) < 0xd79435e50d7943) &&
       (uVar4 = lVar1 * 0xd79435e50d79436, uVar4 < uVar2)) {
      uVar4 = uVar2;
    }
    local_60 = param_3;
    FUN_1008eae2e(&local_58,uVar4,((long)(param_2 - lVar3) >> 3) * -0x79435e50d79435e5,param_1 + 2);
    if (local_48 == local_40) {
      if (local_50 < local_58 || local_50 - local_58 == 0) {
        uVar2 = 1;
        if (local_40 != local_58) {
          uVar2 = ((long)(local_40 - local_58) >> 3) * 0xd79435e50d79436;
        }
        FUN_1008eae2e(&local_88,uVar2,uVar2 >> 2,local_38);
        if (local_50 != local_48) {
          uVar2 = local_50;
          do {
            FUN_100ab1754(local_78,uVar2);
            local_78 = local_78 + 0x98;
            uVar2 = uVar2 + 0x98;
          } while (local_48 != uVar2);
        }
        uVar4 = local_40;
        uVar2 = local_58;
        local_58 = local_88;
        local_88 = uVar2;
        local_50 = local_80;
        local_40 = local_70;
        local_70 = uVar4;
        local_48 = local_78;
        FUN_1008eaf84(&local_88);
      }
      else {
        lVar3 = ((long)(local_50 - local_58) >> 3) * -0x79435e50d79435e5;
        lVar3 = ((lVar3 + 1) - (lVar3 + 1 >> 0x3f) >> 1) * -0x98;
        uVar2 = local_50;
        if (local_50 != local_48) {
          do {
            FUN_100ab1816(uVar2 + lVar3,uVar2);
            uVar2 = uVar2 + 0x98;
          } while (local_48 != uVar2);
          local_48 = local_50;
        }
        local_50 = local_48 + lVar3;
        local_48 = uVar2 + lVar3;
      }
    }
    FUN_100ab1754(local_48,local_60);
    local_48 = local_48 + 0x98;
    param_2 = FUN_100958ef0(param_1,&local_58,param_2);
    FUN_1008eaf84(&local_58);
  }
  return param_2;
}

