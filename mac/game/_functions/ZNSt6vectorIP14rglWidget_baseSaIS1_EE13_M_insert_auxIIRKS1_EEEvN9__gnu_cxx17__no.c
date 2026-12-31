// __ZNSt6vectorIP14rglWidget_baseSaIS1_EE13_M_insert_auxIIRKS1_EEEvN9__gnu_cxx17__normal_iteratorIPS1_S3_EEDpOT_  macOS 0x100936f5c

undefined8 * FUN_100936f5c(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 < (undefined8 *)param_1[2]) {
    if (puVar8 == param_2) {
      *param_2 = *param_3;
      param_1[1] = param_1[1] + 8;
    }
    else {
      lVar7 = (long)puVar8 - (long)(param_2 + 1) >> 3;
      puVar1 = puVar8 + -1;
      if (puVar1 < puVar8) {
        puVar3 = puVar8;
        do {
          *puVar3 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar3 = (undefined8 *)(param_1[1] + 8);
          param_1[1] = (long)puVar3;
        } while (puVar1 < puVar8);
      }
      if (lVar7 != 0) {
        _memmove(puVar8 + -lVar7,param_2,(long)puVar8 - (long)(param_2 + 1));
      }
      if (param_2 <= param_3) {
        if (param_3 < (undefined8 *)param_1[1]) {
          param_3 = param_3 + 1;
        }
      }
      *param_2 = *param_3;
    }
  }
  else {
    lVar7 = *param_1;
    uVar6 = ((long)puVar8 - lVar7 >> 3) + 1;
    if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar4 = param_1[2] - lVar7;
    if ((ulong)(lVar4 >> 3) < 0xfffffffffffffff) {
      uVar5 = lVar4 >> 2;
      if (uVar5 < uVar6) {
        uVar5 = uVar6;
      }
    }
    else {
      uVar5 = 0x1fffffffffffffff;
    }
    FUN_100937248(&local_58,uVar5,(long)param_2 - lVar7 >> 3,param_1 + 2);
    if (local_48 == local_40) {
      if (local_50 < local_58 || (long)local_50 - (long)local_58 == 0) {
        uVar5 = (long)local_40 - (long)local_58 >> 2;
        uVar6 = 1;
        if (uVar5 != 0) {
          uVar6 = uVar5;
        }
        FUN_100937248(&local_80,uVar6,uVar6 >> 2,local_38);
        puVar3 = local_40;
        puVar1 = local_50;
        puVar8 = local_58;
        if (local_50 == local_48) {
          local_48 = local_50;
          puVar2 = local_70;
        }
        else {
          do {
            *local_70 = *local_50;
            local_70 = local_70 + 1;
            local_50 = local_50 + 1;
          } while (local_48 != local_50);
          puVar2 = local_70;
        }
        local_58 = local_80;
        local_80 = puVar8;
        local_50 = local_78;
        local_78 = puVar1;
        local_40 = local_68;
        local_68 = puVar3;
        local_70 = local_48;
        if (local_48 != puVar1) {
          local_70 = (undefined8 *)
                     ((~((long)local_48 + (-8 - (long)puVar1)) & 0xfffffffffffffff8U) +
                     (long)local_48);
        }
        local_48 = puVar2;
        if (puVar8 != (undefined8 *)0x0) {
          operator_delete(puVar8);
        }
      }
      else {
        lVar7 = (long)local_50 - (long)local_58 >> 3;
        lVar7 = (lVar7 + 1) - (lVar7 + 1 >> 0x3f) >> 1;
        puVar8 = local_50 + -lVar7;
        lVar4 = (long)local_48 - (long)local_50 >> 3;
        if (lVar4 != 0) {
          _memmove(puVar8,local_50,(long)local_48 - (long)local_50);
        }
        local_50 = local_50 + -lVar7;
        local_48 = puVar8 + lVar4;
      }
    }
    *local_48 = *param_3;
    local_48 = local_48 + 1;
    param_2 = (undefined8 *)FUN_1009372f6(param_1,&local_58,param_2);
    if (local_48 != local_50) {
      local_48 = (undefined8 *)
                 ((~((long)local_48 + (-8 - (long)local_50)) & 0xfffffffffffffff8U) + (long)local_48
                 );
    }
    if (local_58 != (undefined8 *)0x0) {
      operator_delete(local_58);
    }
  }
  return param_2;
}

