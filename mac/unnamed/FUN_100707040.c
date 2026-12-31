// FUN_100707040  macOS 0x100707040

void FUN_100707040(undefined8 param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  FUN_1007f31a0(local_20,param_1,"anglesAreNotStoredInHavok30Format");
  cVar1 = FUN_1007f3220(local_20);
  if (cVar1 != '\0') {
    pcVar2 = (char *)FUN_1007f3270(local_20,0);
    if (*pcVar2 == '\0') {
      FUN_1007f31a0(local_30,param_1,"coneMinAngle");
      FUN_1007f31a0(local_40,param_1,"planeMaxAngle");
      FUN_1007f31a0(local_50,param_1,"planeMinAngle");
      cVar1 = FUN_1007f3220(local_30);
      if (cVar1 != '\0') {
        cVar1 = FUN_1007f3220(local_40);
        if (cVar1 != '\0') {
          cVar1 = FUN_1007f3220(local_50);
          if (cVar1 != '\0') {
            puVar3 = (undefined1 *)FUN_1007f3270(local_20,0);
            *puVar3 = 1;
            pfVar4 = (float *)FUN_1007f3280(local_30,0);
            if (1.0 <= ABS(*pfVar4)) {
              uVar6 = *(undefined4 *)(&DAT_100b47728 + (ulong)(0.0 < *pfVar4) * 4);
            }
            else {
              uVar6 = _acosf();
            }
            puVar5 = (undefined4 *)FUN_1007f3280(local_30,0);
            *puVar5 = uVar6;
            pfVar4 = (float *)FUN_1007f3280(local_40,0);
            if (1.0 <= ABS(*pfVar4)) {
              uVar6 = *(undefined4 *)(&DAT_100b41960 + (ulong)(0.0 < *pfVar4) * 4);
            }
            else {
              uVar6 = _asinf();
            }
            puVar5 = (undefined4 *)FUN_1007f3280(local_40,0);
            *puVar5 = uVar6;
            pfVar4 = (float *)FUN_1007f3280(local_50,0);
            if (1.0 <= ABS(*pfVar4)) {
              uVar6 = *(undefined4 *)(&DAT_100b41960 + (ulong)(0.0 < *pfVar4) * 4);
            }
            else {
              uVar6 = _asinf();
            }
            puVar5 = (undefined4 *)FUN_1007f3280(local_50,0);
            *puVar5 = uVar6;
          }
        }
      }
    }
  }
  return;
}

