// hkgpConvexHull::build(hkStridedVertices const&, hkgpConvexHull::BuildConfig const&)  macOS 0x100001930

undefined4 FUN_100001930(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 *puVar6;
  long local_38;
  int local_30;
  int local_2c;
  
  puVar6 = (undefined4 *)*param_2;
  if ((*(int *)((long)param_2 + 0xc) == 0x10) && (((ulong)puVar6 & 0xf) == 0)) {
    uVar4 = *(undefined4 *)(param_2 + 1);
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    *(undefined1 *)((long)puVar2 + 0xe) = *(undefined1 *)((long)param_3 + 0xe);
    *(undefined2 *)((long)puVar2 + 0xc) = *(undefined2 *)((long)param_3 + 0xc);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_3 + 1);
    *puVar2 = *param_3;
    uVar4 = FUN_100007540(*(undefined8 *)(param_1 + 0x10),puVar6,uVar4,0,0);
    return uVar4;
  }
  local_38 = 0;
  local_30 = 0;
  local_2c = -0x80000000;
  iVar1 = *(int *)(param_2 + 1);
  if (iVar1 < 1) {
LAB_1000019fe:
    lVar5 = 0;
    iVar3 = 0;
    if (iVar1 == 0) goto LAB_100001a0f;
  }
  else {
    FUN_1007fb270(&DAT_103b87f60,&local_38,iVar1);
    iVar3 = 0;
    if (0 < *(int *)(param_2 + 1)) {
      lVar5 = 0;
      do {
        *(undefined4 *)(local_38 + lVar5) = *puVar6;
        *(undefined4 *)(local_38 + 4 + lVar5) = puVar6[1];
        *(undefined4 *)(local_38 + 8 + lVar5) = puVar6[2];
        *(undefined4 *)(local_38 + 0xc + lVar5) = 0;
        puVar6 = (undefined4 *)((long)puVar6 + (long)*(int *)((long)param_2 + 0xc));
        lVar5 = lVar5 + 0x10;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_2 + 1));
      goto LAB_1000019fe;
    }
  }
  lVar5 = local_38;
  iVar3 = iVar1;
LAB_100001a0f:
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  *(undefined1 *)((long)puVar2 + 0xe) = *(undefined1 *)((long)param_3 + 0xe);
  *(undefined2 *)((long)puVar2 + 0xc) = *(undefined2 *)((long)param_3 + 0xc);
  *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_3 + 1);
  *puVar2 = *param_3;
  local_30 = iVar1;
  uVar4 = FUN_100007540(*(undefined8 *)(param_1 + 0x10),lVar5,iVar3,0,0);
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_38,local_2c << 4);
  }
  return uVar4;
}

