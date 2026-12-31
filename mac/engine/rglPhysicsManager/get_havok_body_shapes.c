// rglPhysicsManager::get_havok_body_shapes(std::vector<hkpShape*, std::allocator<hkpShape*>>*, rglBody_part const*)  macOS 0x100a6b0f0

void FUN_100a6b0f0(long param_1,long *param_2)

{
  float fVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  undefined4 uVar5;
  float fVar6;
  void *pvVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  long local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long *local_38;
  
  uVar5 = (**(code **)(*param_2 + 0x10))(param_2);
  local_38 = (long *)0x0;
  switch(uVar5) {
  case 0:
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    plVar8 = (long *)(**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                               (*(long **)((long)pvVar7 + 0x58),0x28);
    FUN_1008a3620((int)param_2[0xe],plVar8);
    fVar1 = *(float *)(param_2 + 10);
    if ((fVar1 != 0.0) || (NAN(fVar1))) {
      fVar6 = *(float *)((long)param_2 + 0x54);
LAB_100a6b446:
      local_48 = CONCAT44(fVar6,fVar1);
      uStack_40 = (undefined4)param_2[0xb];
      uStack_3c = 0;
      pvVar7 = _pthread_getspecific(DAT_103b88b88);
      plVar9 = (long *)(**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                                 (*(long **)((long)pvVar7 + 0x58),0x50);
      FUN_1008af560((int)plVar8[3],plVar9,10,plVar8,1);
      *plVar9 = (long)&PTR_FUN_100dcee50;
      plVar9[8] = local_48;
      *(undefined4 *)(plVar9 + 9) = uStack_40;
      *(undefined4 *)((long)plVar9 + 0x4c) = 0;
      *(undefined4 *)(plVar9 + 6) = 0;
      local_38 = plVar9;
      if (0xffff < *(uint *)(plVar8 + 1)) {
        do {
          uVar2 = *(uint *)(plVar8 + 1);
          uVar10 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar10,plVar8 + 1);
        } while (cVar4 == '\0');
        if (uVar10 == 0) {
          (**(code **)(*plVar8 + 0x20))(plVar8);
        }
      }
    }
    else {
      fVar6 = *(float *)((long)param_2 + 0x54);
      if ((((fVar6 != 0.0) || (NAN(fVar6))) || (*(float *)(param_2 + 0xb) != 0.0)) ||
         (NAN(*(float *)(param_2 + 0xb)))) goto LAB_100a6b446;
      plVar9 = plVar8;
      local_38 = plVar8;
    }
    if (*(undefined8 **)(param_1 + 8) == *(undefined8 **)(param_1 + 0x10)) {
LAB_100a6b525:
      FUN_100a6b608(param_1,&local_38);
      return;
    }
    **(undefined8 **)(param_1 + 8) = plVar9;
    break;
  case 1:
    local_48 = param_2[0xe];
    uStack_40 = (undefined4)param_2[0xf];
    uStack_3c = 0;
    local_58 = param_2[0x10];
    uStack_50 = (undefined4)param_2[0x11];
    uStack_4c = 0;
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    plVar8 = (long *)(**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                               (*(long **)((long)pvVar7 + 0x58),0x40);
    FUN_10089e3b0((int)param_2[0x12],plVar8,&local_48,&local_58);
    local_38 = plVar8;
    if (*(undefined8 **)(param_1 + 8) == *(undefined8 **)(param_1 + 0x10)) goto LAB_100a6b525;
    **(undefined8 **)(param_1 + 8) = plVar8;
    break;
  case 2:
    local_48 = param_2[0x12];
    uStack_40 = (undefined4)param_2[0x13];
    uStack_3c = 0;
    local_58 = param_2[0x14];
    uStack_50 = (undefined4)param_2[0x15];
    uStack_4c = 0;
    lVar11 = param_2[0x16];
    lVar3 = param_2[0x17];
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    local_38 = (long *)(**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                                 (*(long **)((long)pvVar7 + 0x58),0x60);
    uVar5 = DAT_1012c18d8;
    local_38[1] = 0x402ffff0001;
    local_38[2] = 0;
    *(undefined4 *)(local_38 + 3) = uVar5;
    *local_38 = (long)&PTR_FUN_100dcb530;
    local_38[4] = local_48;
    local_38[5] = CONCAT44(uStack_3c,uStack_40);
    local_38[6] = local_58;
    local_38[7] = CONCAT44(uStack_4c,uStack_50);
    local_38[8] = lVar11;
    *(int *)(local_38 + 9) = (int)lVar3;
    *(undefined4 *)((long)local_38 + 0x4c) = 0;
    *(undefined2 *)((long)local_38 + 0x1c) = 0;
    *(undefined1 *)((long)local_38 + 0x1e) = 6;
    local_38[10] = 0;
    local_38[0xb] = 0;
    *(undefined1 *)((long)local_38 + 0x1f) = 0;
    if (*(undefined8 **)(param_1 + 8) == *(undefined8 **)(param_1 + 0x10)) {
      FUN_100a6b608(param_1,&local_38);
    }
    else {
      **(undefined8 **)(param_1 + 8) = local_38;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
    }
    if ((int)param_2[0x24] != 4) {
      return;
    }
    local_48 = param_2[0x12];
    uStack_40 = (undefined4)param_2[0x13];
    uStack_3c = 0;
    local_58 = param_2[0x16];
    uStack_50 = (undefined4)param_2[0x17];
    uStack_4c = 0;
    lVar11 = param_2[0x18];
    lVar3 = param_2[0x19];
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    local_38 = (long *)(**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                                 (*(long **)((long)pvVar7 + 0x58),0x60);
    uVar5 = DAT_1012c18d8;
    local_38[1] = 0x402ffff0001;
    local_38[2] = 0;
    *(undefined4 *)(local_38 + 3) = uVar5;
    *local_38 = (long)&PTR_FUN_100dcb530;
    local_38[4] = local_48;
    local_38[5] = CONCAT44(uStack_3c,uStack_40);
    local_38[6] = local_58;
    local_38[7] = CONCAT44(uStack_4c,uStack_50);
    local_38[8] = lVar11;
    *(int *)(local_38 + 9) = (int)lVar3;
    *(undefined4 *)((long)local_38 + 0x4c) = 0;
    *(undefined2 *)((long)local_38 + 0x1c) = 0;
    *(undefined1 *)((long)local_38 + 0x1e) = 6;
    local_38[10] = 0;
    local_38[0xb] = 0;
    *(undefined1 *)((long)local_38 + 0x1f) = 0;
    if (*(undefined8 **)(param_1 + 8) == *(undefined8 **)(param_1 + 0x10)) goto LAB_100a6b525;
    **(undefined8 **)(param_1 + 8) = local_38;
    break;
  case 3:
    if (0 < (int)param_2[0xb]) {
      lVar11 = 0;
      do {
        FUN_100a6b0f0(param_1,*(undefined8 *)(param_2[10] + lVar11 * 8));
        lVar11 = lVar11 + 1;
      } while (lVar11 < (int)param_2[0xb]);
    }
  default:
    goto switchD_100a6b132_default;
  }
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
switchD_100a6b132_default:
  return;
}

