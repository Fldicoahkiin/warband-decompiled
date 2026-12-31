// hkgpMesh::rebuildConvexHull()  Windows 0x764ac0

undefined4 * FUN_00764ac0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined1 local_10;
  undefined3 uStack_f;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (0 < param_3) {
    local_1c = 0;
    local_18 = 0;
    local_14 = -0x80000000;
    puVar1 = (undefined4 *)FUN_00761400();
    local_c = puVar1[1];
    local_4 = puVar1[3];
    local_8 = puVar1[2];
    uVar3 = 0;
    _local_10 = CONCAT31((int3)((uint)*puVar1 >> 8),1);
    if (0 < param_3) {
      do {
        uVar5 = FUN_00761690();
        uVar3 = uVar3 + (int)uVar5;
      } while ((int)((ulonglong)uVar5 >> 0x20) + 1 < param_3);
      if (0 < (int)uVar3) {
        FUN_00645390(&local_1c,((int)uVar3 < 0) - 1 & uVar3,0x10);
      }
    }
    iVar4 = 0;
    if (0 < param_3) {
      do {
        FUN_007626e0(param_1,&local_1c);
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_3);
    }
    TlsGetValue(DAT_02dad240);
    iVar4 = FUN_00645ab0(0x1c,7);
    *(undefined2 *)(iVar4 + 4) = 0x1c;
    puVar1 = (undefined4 *)FUN_007631b0();
    FUN_00763670(local_1c,local_18,&local_10);
    iVar2 = FUN_00761410();
    iVar4 = local_14;
    if (iVar2 != -1) {
      if (-1 < local_14) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_1c,iVar4 << 4,0x18);
      }
      return puVar1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    iVar4 = local_14;
    if (-1 < local_14) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_1c,iVar4 << 4,0x18);
    }
  }
  return (undefined4 *)0x0;
}

