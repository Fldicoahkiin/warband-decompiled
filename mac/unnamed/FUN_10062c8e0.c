// FUN_10062c8e0  macOS 0x10062c8e0

void FUN_10062c8e0(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  FUN_1007f31a0(local_20,param_2,"particleDatas");
  puVar1 = (undefined8 *)FUN_1007f3340(local_20,0);
  iVar3 = *(int *)(puVar1 + 1);
  fVar4 = 0.0;
  if (0 < iVar3) {
    pfVar2 = (float *)*puVar1;
    do {
      fVar4 = fVar4 + *pfVar2;
      pfVar2 = pfVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_1007f31a0(local_30,param_2,"totalMass");
  pfVar2 = (float *)FUN_1007f3280(local_30,0);
  *pfVar2 = fVar4;
  return;
}

