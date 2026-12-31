// hkpBroadPhaseBorder::hkpBroadPhaseBorder(hkpWorld*, hkpWorldCinfo::BroadPhaseBorderBehaviour, hkBool)  macOS 0x1007e1d90

void FUN_1007e1d90(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  char cVar20;
  void *pvVar21;
  long lVar22;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  puVar1 = param_1 + 3;
  *param_1 = &PTR_FUN_100db9370;
  param_1[2] = &PTR_FUN_100db93d8;
  param_1[3] = &PTR_FUN_100db9408;
  param_1[4] = &PTR_FUN_100db9438;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0x80000000;
  param_1[5] = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined1 *)((long)param_1 + 100) = param_4;
  do {
    uVar7 = *(uint *)(param_1 + 1);
    cVar20 = _OSAtomicCompareAndSwap32(uVar7,uVar7 + 1 & 0xffff | uVar7 & 0xffff0000,param_1 + 1);
  } while (cVar20 == '\0');
  FUN_1007bfbb0(param_1[5],param_1 + 2);
  FUN_1007bfb10(param_1[5],param_1 + 4);
  lVar22 = param_1[5];
  puVar2 = (undefined8 *)(lVar22 + 0x400);
  uVar8 = *(undefined4 *)puVar2;
  uVar9 = *(undefined4 *)(lVar22 + 0x404);
  uVar18 = *puVar2;
  uVar16 = *puVar2;
  uVar14 = *puVar2;
  uVar12 = *puVar2;
  puVar2 = (undefined8 *)(lVar22 + 0x408);
  uVar10 = *(undefined4 *)puVar2;
  uVar11 = *(undefined4 *)(lVar22 + 0x40c);
  uVar19 = *puVar2;
  uVar17 = *puVar2;
  uVar13 = *puVar2;
  uStack_50 = *puVar2;
  uVar3 = *(undefined4 *)(lVar22 + 0x410);
  uVar4 = *(undefined4 *)(lVar22 + 0x414);
  uVar5 = *(undefined4 *)(lVar22 + 0x418);
  uVar6 = *(undefined4 *)(lVar22 + 0x41c);
  uVar15 = *(undefined8 *)(lVar22 + 0x418);
  local_58 = CONCAT44(uVar9,uVar3);
  local_48 = uVar3;
  local_44 = uVar4;
  local_40 = uVar5;
  local_3c = uVar6;
  pvVar21 = _pthread_getspecific(DAT_103b88b88);
  lVar22 = (**(code **)(**(long **)((long)pvVar21 + 0x58) + 0x10))
                     (*(long **)((long)pvVar21 + 0x58),0x130);
  FUN_1007d1410(lVar22,&local_58,0);
  *(undefined1 *)(lVar22 + 0x48) = 3;
  FUN_1007e0ba0(lVar22,puVar1);
  param_1[6] = lVar22;
  FUN_1007bef00(param_2,lVar22);
  local_58 = uVar18;
  uStack_50 = uVar19;
  local_48 = uVar8;
  local_44 = uVar4;
  local_40 = uVar5;
  local_3c = uVar6;
  pvVar21 = _pthread_getspecific(DAT_103b88b88);
  lVar22 = (**(code **)(**(long **)((long)pvVar21 + 0x58) + 0x10))
                     (*(long **)((long)pvVar21 + 0x58),0x130);
  FUN_1007d1410(lVar22,&local_58,0);
  *(undefined1 *)(lVar22 + 0x48) = 3;
  FUN_1007e0ba0(lVar22,puVar1);
  param_1[7] = lVar22;
  FUN_1007bef00(param_2,lVar22);
  local_58 = CONCAT44(uVar4,uVar8);
  uStack_50 = CONCAT44(uVar6,uVar10);
  local_48 = uVar3;
  local_44 = uVar4;
  local_40 = uVar5;
  local_3c = uVar6;
  pvVar21 = _pthread_getspecific(DAT_103b88b88);
  lVar22 = (**(code **)(**(long **)((long)pvVar21 + 0x58) + 0x10))
                     (*(long **)((long)pvVar21 + 0x58),0x130);
  FUN_1007d1410(lVar22,&local_58,0);
  *(undefined1 *)(lVar22 + 0x48) = 3;
  FUN_1007e0ba0(lVar22,puVar1);
  param_1[8] = lVar22;
  FUN_1007bef00(param_2,lVar22);
  local_58 = uVar12;
  uStack_50 = uVar13;
  local_48 = uVar3;
  local_44 = uVar9;
  local_40 = uVar5;
  local_3c = uVar11;
  pvVar21 = _pthread_getspecific(DAT_103b88b88);
  lVar22 = (**(code **)(**(long **)((long)pvVar21 + 0x58) + 0x10))
                     (*(long **)((long)pvVar21 + 0x58),0x130);
  FUN_1007d1410(lVar22,&local_58,0);
  *(undefined1 *)(lVar22 + 0x48) = 3;
  FUN_1007e0ba0(lVar22,puVar1);
  param_1[9] = lVar22;
  FUN_1007bef00(param_2,lVar22);
  local_58 = uVar14;
  uStack_50 = uVar15;
  local_48 = uVar3;
  local_44 = uVar4;
  local_40 = uVar5;
  local_3c = uVar6;
  pvVar21 = _pthread_getspecific(DAT_103b88b88);
  lVar22 = (**(code **)(**(long **)((long)pvVar21 + 0x58) + 0x10))
                     (*(long **)((long)pvVar21 + 0x58),0x130);
  FUN_1007d1410(lVar22,&local_58,0);
  *(undefined1 *)(lVar22 + 0x48) = 3;
  FUN_1007e0ba0(lVar22,puVar1);
  param_1[10] = lVar22;
  FUN_1007bef00(param_2,lVar22);
  local_58 = uVar16;
  uStack_50 = uVar17;
  local_48 = uVar3;
  local_44 = uVar4;
  local_40 = uVar10;
  local_3c = uVar11;
  pvVar21 = _pthread_getspecific(DAT_103b88b88);
  lVar22 = (**(code **)(**(long **)((long)pvVar21 + 0x58) + 0x10))
                     (*(long **)((long)pvVar21 + 0x58),0x130);
  FUN_1007d1410(lVar22,&local_58,0);
  *(undefined1 *)(lVar22 + 0x48) = 3;
  FUN_1007e0ba0(lVar22,puVar1);
  param_1[0xb] = lVar22;
  FUN_1007bef00(param_2,lVar22);
  return;
}

