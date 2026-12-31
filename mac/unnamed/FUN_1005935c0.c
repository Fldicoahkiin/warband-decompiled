// FUN_1005935c0  macOS 0x1005935c0

void FUN_1005935c0(undefined8 param_1,undefined8 param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  int *piVar9;
  long lVar10;
  int iVar11;
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_2,"qFormat");
  FUN_1007f31a0(local_50,param_1,"qFormat");
  FUN_1007f31a0(local_60,param_2,"totalBlockSize");
  cVar4 = FUN_1007f3220(local_40);
  if (cVar4 != '\0') {
    cVar4 = FUN_1007f3220(local_50);
    if (cVar4 != '\0') {
      cVar4 = FUN_1007f3220(local_60);
      if (cVar4 != '\0') {
        uVar5 = FUN_1007f3370(local_50);
        uVar5 = FUN_1007fcca0(uVar5);
        uVar6 = FUN_1007f3230(local_50);
        FUN_1007f31e0(local_70,uVar6,uVar5,"bitWidth");
        uVar5 = FUN_1007f3370(local_40);
        uVar5 = FUN_1007fcca0(uVar5);
        uVar6 = FUN_1007f3230(local_40);
        FUN_1007f31e0(local_80,uVar6,uVar5,"maxBitWidth");
        cVar4 = FUN_1007f3220(local_70);
        if (cVar4 != '\0') {
          cVar4 = FUN_1007f3220(local_80);
          if (cVar4 != '\0') {
            puVar7 = (undefined1 *)FUN_1007f32e0(local_70,0);
            uVar1 = *puVar7;
            puVar7 = (undefined1 *)FUN_1007f32e0(local_80,0);
            *puVar7 = uVar1;
          }
        }
        FUN_1007f31a0(local_90,param_2,"blockSize");
        uVar6 = FUN_1007f3230(local_40);
        FUN_1007f31e0(local_a0,uVar6,uVar5,"preserved");
        pcVar8 = (char *)FUN_1007f32e0(local_a0,0);
        cVar4 = *pcVar8;
        pcVar8 = (char *)FUN_1007f32e0(local_80,0);
        cVar2 = *pcVar8;
        piVar9 = (int *)FUN_1007f3290(local_90,0);
        iVar3 = *piVar9;
        pcVar8 = (char *)FUN_1007f32e0(local_a0,0);
        iVar11 = (iVar3 - *pcVar8) * (int)cVar2;
        uVar6 = FUN_1007f3230(local_40);
        FUN_1007f31e0(local_b0,uVar6,uVar5,"offset");
        lVar10 = FUN_1007f3230(local_b0);
        iVar3 = *(int *)(lVar10 + 8);
        piVar9 = (int *)FUN_1007f3290(local_60,0);
        *piVar9 = (((int)(iVar11 + 7 + ((uint)(iVar11 + 7 >> 0x1f) >> 0x1d)) >> 3) + cVar4 * 4) *
                  iVar3;
      }
    }
  }
  return;
}

